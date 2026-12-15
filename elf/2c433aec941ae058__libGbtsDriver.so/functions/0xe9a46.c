// 功能：QCA6125 补丁 0x243c6，根据第四参数的标志选择数值偏移，重排位段并填入输出记录，再发出 0x20000 通知。
// 名称：FUN_000e9a46
// 地址：0xe9a46
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x243c6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e9a46(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  if ((int)(param_4 << 0x1b) < 0) {
    param_2 = param_2 + -0x61;
  }
  else {
    param_2 = param_2 + -0x71;
  }
  param_1[1] = param_3;
  *param_1 = param_2;
  uVar2 = (param_4 & 0x3fffffff) >> 0x16;
  param_1[2] = param_4 << 0x1c | ((param_4 & 0x1f) >> 4) << 0x1b | ((param_4 & 0x1fff) >> 5) << 0x13
               | ((param_4 & 0x1fffff) >> 0xd) << 0xb | uVar2 << 3;
  iVar1 = (*(code *)*_DAT_0002443c)();
  param_1[3] = iVar1;
  if ((*_DAT_00024440 <= uVar2) && (uVar2 < *_DAT_00024440 + 8)) {
    param_1[2] = param_1[2] | (uint)*(byte *)(_DAT_00024444 + 4);
  }
  (*(code *)*_DAT_0002444c)(*_DAT_00024448,0x20000);
  return;
}
