// 功能：QCA6125 补丁 0x42818，把对象 +0x180 起的六字节内容分别与缓存比较，匹配时置 +0x300 中相应的 0x4000000 或 0x8000000 位。
// 名称：FUN_00107e98
// 地址：0x107e98
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x42818 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107e98(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = func_0x000555d8(_DAT_000428c8,iVar2 + 0x180,6,param_4,param_4);
  if (iVar1 == 0) {
    *(uint *)(iVar2 + 0x300) = *(uint *)(iVar2 + 0x300) | 0x4000000;
  }
  else {
    iVar1 = func_0x000555d8(_DAT_000428cc,iVar2 + 0x180,6);
    if (iVar1 == 0) {
      *(uint *)(iVar2 + 0x300) = *(uint *)(iVar2 + 0x300) | 0x8000000;
    }
  }
  func_0x0005601c(param_1);
  return;
}
