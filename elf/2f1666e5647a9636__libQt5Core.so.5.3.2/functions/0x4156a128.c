// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d552c、FUN_4156a112、operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_4156a128
// 地址：0x4156a128
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4156a128(int *param_1)

{
  int iVar1;
  void *pvVar2;

  if (((*param_1 != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = (void *)*param_1, pvVar2 != (void *)0x0)) {
    FUN_4156a112((int)pvVar2 + 4);
    operator_delete(pvVar2);
  }
  return param_1;
}
