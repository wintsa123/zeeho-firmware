// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b11578、FUN_41b11bbc、FUN_41adc2cc。
// 名称：FUN_41b11dc0
// 地址：0x41b11dc0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b11dc0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [20];
  undefined1 auStack_14 [4];

  uVar2 = *(undefined4 *)*param_1;
  uVar1 = *(undefined4 *)*param_2;
  FUN_41b11578(auStack_28,uVar2);
  FUN_41b11bbc(uVar2,uVar1);
  FUN_41b11bbc(uVar1,auStack_28);
  FUN_41adc2cc(auStack_14);
  return;
}
