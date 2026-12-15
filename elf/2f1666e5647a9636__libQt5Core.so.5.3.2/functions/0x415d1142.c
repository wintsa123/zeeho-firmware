// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_415d1142
// 地址：0x415d1142
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d1142(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(param_4 + -4);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    pvVar1 = operator_new(0xc);
    piVar3 = piVar3 + 1;
    iVar4 = *piVar3;
    FUN_415cc254(pvVar1,iVar4);
    uVar2 = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)((int)pvVar1 + 4) = *(undefined4 *)(iVar4 + 4);
    *(undefined4 *)((int)pvVar1 + 8) = uVar2;
    FUN_414d5462();
    *param_2 = pvVar1;
  }
  return;
}
