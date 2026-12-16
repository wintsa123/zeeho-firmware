// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cd85a、FUN_419353d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41932030
// 地址：0x41932030
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41932030(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = FUN_418cd85a(param_3);
  if ((iVar1 == 0) || (iVar1 = FUN_419353d4(param_2,*param_3), iVar1 != 0)) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
    param_1[2] = 0;
    param_1[3] = 0xffffffff;
    param_1[4] = 0xffff;
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x29c) + 0xc))(param_1,*(int **)(param_2 + 0x29c),param_3);
  }
  return param_1;
}
