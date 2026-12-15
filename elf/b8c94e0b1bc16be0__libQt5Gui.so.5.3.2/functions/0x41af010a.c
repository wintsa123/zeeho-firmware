// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41ad6a76、FUN_41aefe48、FUN_41ad7834、FUN_41aefecc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41af010a
// 地址：0x41af010a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af010a(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;

  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 1)) {
    return;
  }
  puVar1 = operator_new(0x1c);
  iVar3 = *param_1;
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)(iVar3 + 4);
  FUN_41ad6a76();
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  puVar1[2] = *(undefined4 *)(iVar3 + 8);
  puVar1[3] = uVar2;
  FUN_41ad6a76();
  puVar1[4] = *(undefined4 *)(iVar3 + 0x10);
  FUN_41ad6a76();
  puVar1[5] = *(undefined4 *)(iVar3 + 0x14);
  FUN_41ad6a76();
  puVar1[6] = *(undefined4 *)(iVar3 + 0x18);
  FUN_41aefe48(puVar1);
  iVar3 = FUN_41ad7834(*param_1);
  if ((iVar3 == 0) && (pvVar4 = (void *)*param_1, pvVar4 != (void *)0x0)) {
    FUN_41aefecc(pvVar4);
    operator_delete(pvVar4);
  }
  *param_1 = (int)puVar1;
  return;
}
