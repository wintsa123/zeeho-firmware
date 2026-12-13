// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_00072104
// 地址：0x72104
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00072104(int *param_1,int *param_2)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *param_2;
  if (iVar4 < 1) {
    pvVar1 = (void *)*param_1;
  }
  else {
    pvVar1 = (void *)*param_1;
    iVar3 = 0;
    do {
      piVar2 = *(int **)((int)pvVar1 + iVar3 * 4);
      iVar3 = iVar3 + 1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
        pvVar1 = (void *)*param_1;
        iVar4 = *param_2;
      }
    } while (iVar3 < iVar4);
  }
  if (pvVar1 == (void *)0x0) {
    return;
  }
  operator_delete__(pvVar1);
  return;
}
