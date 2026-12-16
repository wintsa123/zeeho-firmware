// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7cc78，根据条件分支处理，返回处理结果。
// 名称：FUN_41b7dec2
// 地址：0x41b7dec2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_41b7dec2(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  int extraout_r3;
  undefined8 uVar2;

  uVar2 = FUN_41b7cc78(*param_1,*param_2);
  if ((int)uVar2 == 0) {
    bVar1 = 1;
  }
  else {
    bVar1 = FUN_41b7cc78(*(undefined4 *)(extraout_r3 + 4),
                         *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) + 4));
    bVar1 = bVar1 ^ 1;
  }
  return bVar1;
}
