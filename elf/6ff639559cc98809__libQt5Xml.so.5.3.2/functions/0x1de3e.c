// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_0001de3e
// 地址：0x1de3e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_0001de3e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  pvVar1 = operator_new(0x44);
  FUN_0001cb24(pvVar1,*(undefined4 *)(param_1 + 0x28),0,param_2,param_3,param_4,param_5,uVar3);
  thunk_FUN_00021d8c((int)pvVar1 + 4);
  piVar2 = *(int **)(*(int *)(param_1 + 0x28) + 0x3c);
  (**(code **)(*piVar2 + 0x1c))(piVar2,pvVar1);
  return 1;
}
