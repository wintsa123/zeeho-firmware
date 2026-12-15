// 功能：实现 thunk_FUN_00072048：处理相关业务逻辑；调用 operator_new、FUN_00071fd8、FUN_0007202c、FUN_00071f68、operator_delete，操作全局量 LAB_00071f9c，根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_00072048
// 地址：0x71f64
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int * thunk_FUN_00072048(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = operator_new(0x24);
  FUN_00071fd8();
  iVar2 = FUN_0007202c(piVar1);
  if (iVar2 != 0) {
    return piVar1;
  }
  if (*(code **)(*piVar1 + 4) == (code *)&LAB_00071f9c) {
    FUN_00071f68();
    operator_delete(piVar1);
    return (int *)0x0;
  }
  (**(code **)(*piVar1 + 4))(piVar1);
  return (int *)0x0;
}
