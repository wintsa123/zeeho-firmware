// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ade9bc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ae36d4
// 地址：0x41ae36d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41ae36d4(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_41ade9bc();
  }
  return param_1;
}
