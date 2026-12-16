// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000224f4、FUN_000224a8、operator_delete__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021ee8
// 地址：0x21ee8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00021ee8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = *param_1;
  *(undefined1 *)(iVar5 + 0x59) = 1;
  for (iVar3 = 0; iVar3 < *(int *)(iVar5 + 0x54); iVar3 = iVar3 + 1) {
    FUN_000224f4(iVar5 + 0x28);
  }
  iVar3 = 0;
  while( true ) {
    iVar2 = *(int *)(iVar5 + 0x50);
    if (*(int *)(iVar5 + 0x54) <= iVar3) break;
    iVar1 = iVar3 * 0x10;
    iVar3 = iVar3 + 1;
    FUN_000224a8(iVar2 + iVar1);
  }
  if (iVar2 != 0) {
    puVar4 = (undefined4 *)(iVar2 + *(int *)(iVar2 + -4) * 0x10);
    while (*(undefined4 **)(iVar5 + 0x50) != puVar4) {
      puVar4 = puVar4 + -4;
      (**(code **)*puVar4)(puVar4);
    }
    operator_delete__(puVar4 + -2);
  }
  *(undefined4 *)(iVar5 + 0x50) = 0;
  return;
}
