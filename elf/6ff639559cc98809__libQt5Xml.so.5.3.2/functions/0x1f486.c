// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021d8c、operator_delete、FUN_0001ee06，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f486
// 地址：0x1f486
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0001f486(int param_1)

{
  int iVar1;

  if (((*(int *)(param_1 + 0x38) != 0) && (iVar1 = FUN_00021d8c(), iVar1 == 0)) &&
     (*(void **)(param_1 + 0x38) != (void *)0x0)) {
    operator_delete(*(void **)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (((*(int *)(param_1 + 0x3c) != 0) &&
      (iVar1 = FUN_00021d8c(*(int *)(param_1 + 0x3c) + 4), iVar1 == 0)) &&
     (*(int **)(param_1 + 0x3c) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 4))();
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_0001ee06(param_1);
  return;
}
