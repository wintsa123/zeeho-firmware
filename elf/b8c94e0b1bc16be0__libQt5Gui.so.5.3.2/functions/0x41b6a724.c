// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b6a724
// 地址：0x41b6a724
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6a724(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;

  iVar1 = *param_3;
  if (iVar1 < param_1) {
    *param_3 = param_1;
    *param_4 = param_1;
  }
  else if (iVar1 < param_2) {
    *param_4 = iVar1 + 1;
  }
  else {
    *param_3 = param_2;
    *param_4 = param_2;
  }
  return;
}
