// 功能：QCA6125 补丁 0x33a08，把 13 字节输入填入工作区并经 0x142a0 槽转换，用结果前四字节异或更新输出。
// 名称：FUN_000f9088
// 地址：0xf9088
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33a08 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f9088(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;

  iVar1 = *_DAT_00033b60;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_28 = 1;
  iStack_18 = iVar1;
  (*(code *)*_DAT_00033b6c)((int)&uStack_28 + 1,0xd,param_2);
  (*(code *)*_DAT_00033b68)(&uStack_28,&uStack_28,param_3);
  *param_1 = *param_1 ^ (byte)uStack_28;
  param_1[1] = param_1[1] ^ uStack_28._1_1_;
  param_1[2] = param_1[2] ^ uStack_28._2_1_;
  param_1[3] = param_1[3] ^ uStack_28._3_1_;
  if (iStack_18 != iVar1) {
    func_0x00055410();
  }
  return;
}
