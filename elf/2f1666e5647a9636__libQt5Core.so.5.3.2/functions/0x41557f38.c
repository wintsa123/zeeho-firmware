// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_414d5462、FUN_41573e04、FUN_414d7b82、FUN_414d552c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41557f38
// 地址：0x41557f38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41557f38(int *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  void *pvVar8;
  int iVar9;

  if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 1)) {
    return;
  }
  puVar2 = operator_new(0x88);
  iVar9 = *param_1;
  uVar3 = *(undefined4 *)(iVar9 + 4);
  *puVar2 = 0;
  puVar2[1] = uVar3;
  FUN_414d5462();
  puVar2[2] = *(undefined4 *)(iVar9 + 8);
  FUN_414d5462();
  uVar3 = *(undefined4 *)(iVar9 + 0xc);
  *(undefined2 *)(puVar2 + 4) = *(undefined2 *)(iVar9 + 0x10);
  puVar2[3] = uVar3;
  uVar3 = *(undefined4 *)(iVar9 + 0x1c);
  uVar4 = *(undefined4 *)(iVar9 + 0x20);
  uVar5 = *(undefined4 *)(iVar9 + 0x24);
  puVar2[6] = *(undefined4 *)(iVar9 + 0x18);
  puVar2[7] = uVar3;
  puVar2[8] = uVar4;
  puVar2[9] = uVar5;
  uVar3 = *(undefined4 *)(iVar9 + 0x2c);
  uVar4 = *(undefined4 *)(iVar9 + 0x30);
  uVar5 = *(undefined4 *)(iVar9 + 0x34);
  puVar2[10] = *(undefined4 *)(iVar9 + 0x28);
  puVar2[0xb] = uVar3;
  puVar2[0xc] = uVar4;
  puVar2[0xd] = uVar5;
  uVar3 = *(undefined4 *)(iVar9 + 0x3c);
  puVar2[0xe] = *(undefined4 *)(iVar9 + 0x38);
  puVar2[0xf] = uVar3;
  uVar3 = FUN_41573e04(puVar2 + 1,puVar2 + 6);
  puVar2[0x10] = uVar3;
  puVar6 = puVar2 + 0x11;
  do {
    puVar7 = puVar6 + 1;
    *puVar6 = QArrayData::shared_null;
    puVar6 = puVar7;
  } while (puVar2 + 0x1a != puVar7);
  puVar2[0x1a] = QArrayData::shared_null;
  puVar2[0x1b] = QArrayData::shared_null;
  bVar1 = *(byte *)(iVar9 + 0x73);
  puVar2[0x20] = QArrayData::shared_null;
  *(undefined8 *)(puVar2 + 0x1e) = 0;
  puVar2[0x1c] = (uint)(bVar1 >> 7) << 0x1f;
  puVar2[0x1d] = 0;
  FUN_414d7b82(puVar2);
  iVar9 = FUN_414d552c(*param_1);
  if ((iVar9 == 0) && (pvVar8 = (void *)*param_1, pvVar8 != (void *)0x0)) {
    FUN_41557c38(pvVar8);
    operator_delete(pvVar8);
  }
  *param_1 = (int)puVar2;
  return;
}
