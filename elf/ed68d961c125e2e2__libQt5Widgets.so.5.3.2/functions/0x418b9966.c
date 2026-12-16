// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e09c、FUN_418b98e6、operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_418b9966
// 地址：0x418b9966
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418b9966(int *param_1)

{
  int iVar1;
  void *pvVar2;

  if (((*param_1 != 0) && (iVar1 = FUN_4186e09c(), iVar1 == 0)) &&
     (pvVar2 = (void *)*param_1, pvVar2 != (void *)0x0)) {
    FUN_418b98e6(pvVar2);
    operator_delete(pvVar2);
  }
  return param_1;
}
