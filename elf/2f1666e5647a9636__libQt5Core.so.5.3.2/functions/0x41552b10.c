// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_4155188e、FUN_414f55b6、FUN_414d552c、FUN_41552aaa，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41552b10
// 地址：0x41552b10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41552b10(int *param_1)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;

  if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 1)) {
    pvVar1 = operator_new(0x68);
    FUN_4155188e(pvVar1,*param_1);
    FUN_414f55b6(pvVar1);
    iVar2 = FUN_414d552c(*param_1);
    if ((iVar2 == 0) && (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
      FUN_41552aaa(pvVar3);
      operator_delete(pvVar3);
    }
    *param_1 = (int)pvVar1;
  }
  return;
}
