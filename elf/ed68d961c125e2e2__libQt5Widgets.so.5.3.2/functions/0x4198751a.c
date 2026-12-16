// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4198751a
// 地址：0x4198751a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198751a(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;

  FUN_419874fe();
  piVar1 = operator_new(0xc);
  piVar1[2] = *param_2;
  iVar3 = *param_1;
  puVar2 = *(undefined4 **)(iVar3 + 4);
  *piVar1 = iVar3;
  piVar1[1] = (int)puVar2;
  *puVar2 = piVar1;
  *(int **)(iVar3 + 4) = piVar1;
  *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  return;
}
