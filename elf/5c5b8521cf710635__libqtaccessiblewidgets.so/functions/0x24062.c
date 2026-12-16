// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_00024062
// 地址：0x24062
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024062(undefined4 *param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 0xc);
  if (piVar1 == (int *)0x0) {
    param_1[2] = 0;
    param_1[3] = 0;
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    (**(code **)(*piVar1 + 0x34))(param_1,piVar1,param_2);
  }
  return param_1;
}
