// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dfd8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41873a42
// 地址：0x41873a42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41873a42(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_4186dfd8();
  }
  return param_1;
}
