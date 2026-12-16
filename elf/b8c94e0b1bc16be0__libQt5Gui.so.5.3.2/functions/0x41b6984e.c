// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idivmod，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b6984e
// 地址：0x41b6984e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6984e(int param_1,int *param_2,int *param_3)

{
  int extraout_r1;
  int iVar1;

  __aeabi_idivmod(*param_2,param_1);
  iVar1 = extraout_r1;
  if (extraout_r1 < 0) {
    iVar1 = extraout_r1 + param_1;
  }
  *param_2 = iVar1;
  iVar1 = *param_2 + 1;
  if (param_1 == iVar1) {
    iVar1 = 0;
  }
  *param_3 = iVar1;
  return;
}
