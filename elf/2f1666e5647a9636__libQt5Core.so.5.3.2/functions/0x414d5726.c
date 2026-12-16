// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d552c、operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_414d5726
// 地址：0x414d5726
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414d5726(int *param_1)

{
  int iVar1;

  if (((*param_1 != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) && ((void *)*param_1 != (void *)0x0)
     ) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}
