// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b97ee8
// 地址：0x41b97ee8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b97ee8(int param_1,int param_2)

{
  int iVar1;

  if (param_2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 * 0x38 + *(int *)(param_1 + 8);
  }
  return iVar1;
}
