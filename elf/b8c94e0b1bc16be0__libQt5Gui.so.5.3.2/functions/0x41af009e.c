// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41ad6a76、FUN_41aefe7e、FUN_41ada9fe、QUrl::QUrl，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af009e
// 地址：0x41af009e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af009e(int *param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  if (((int *)*param_1 == (int *)0x0) || (iVar3 = *(int *)*param_1, iVar3 == 1)) {
    return;
  }
  puVar1 = operator_new(0x50);
  iVar4 = *param_1;
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)(iVar4 + 4);
  puVar1[2] = *(undefined4 *)(iVar4 + 8);
  FUN_41ad6a76();
  puVar1[3] = *(undefined4 *)(iVar4 + 0xc);
  puVar1[4] = *(undefined4 *)(iVar4 + 0x10);
  puVar1[5] = *(undefined4 *)(iVar4 + 0x14);
  puVar6 = puVar1 + 6;
  puVar8 = (undefined4 *)(iVar4 + 0x18);
  do {
    puVar7 = puVar6 + 1;
    *puVar6 = *puVar8;
    FUN_41ad6a76();
    puVar6 = puVar7;
    puVar8 = puVar8 + 1;
  } while (puVar7 != puVar1 + 0xb);
  uVar2 = *(undefined4 *)(iVar4 + 0x2c);
  puVar1[0xb] = uVar2;
  FUN_41aefe7e(puVar1 + 0xc,iVar4 + 0x30,extraout_r2,uVar2,iVar3);
  FUN_41ada9fe(puVar1 + 0xd,iVar4 + 0x34);
  FUN_41ada9fe(puVar1 + 0xe,iVar4 + 0x38);
  puVar1[0xf] = *(undefined4 *)(iVar4 + 0x3c);
  FUN_41ad6a76();
  FUN_41ada9fe(puVar1 + 0x10,iVar4 + 0x40);
  QUrl::QUrl((QUrl *)(puVar1 + 0x11),(QUrl *)(iVar4 + 0x44));
  puVar1[0x12] = *(undefined4 *)(iVar4 + 0x48);
  FUN_41ad6a76();
  FUN_41aefe7e(puVar1 + 0x13,iVar4 + 0x4c);
  FUN_41aefe48(puVar1);
  iVar3 = FUN_41ad7834(*param_1);
  if ((iVar3 == 0) && (pvVar5 = (void *)*param_1, pvVar5 != (void *)0x0)) {
    FUN_41aeff26(pvVar5);
    operator_delete(pvVar5);
  }
  *param_1 = (int)puVar1;
  return;
}
