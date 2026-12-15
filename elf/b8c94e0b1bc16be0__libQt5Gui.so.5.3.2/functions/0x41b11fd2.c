// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b11578、FUN_41b11bbc、FUN_41b11f04、FUN_41adc2cc。
// 名称：FUN_41b11fd2
// 地址：0x41b11fd2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b11fd2(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_4c;
  undefined1 auStack_48 [20];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [20];
  undefined1 auStack_1c [8];

  FUN_41b11578(auStack_48,*(undefined4 *)*param_3);
  FUN_41b11bbc(*(undefined4 *)*param_3,*(undefined4 *)*param_1);
  local_4c = *param_1;
  iVar1 = *param_2 - local_4c;
  FUN_41b11578(auStack_30,auStack_48);
  FUN_41b11f04(&local_4c,0,iVar1 >> 2,auStack_30,0);
  FUN_41adc2cc(auStack_1c);
  FUN_41adc2cc(auStack_34);
  return;
}
