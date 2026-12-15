// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、QWidget::layoutDirection、FUN_4187b1a6、qGeomCalc、FUN_4187bb00，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4187bc9a
// 地址：0x4187bc9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187bc9a(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  QVector *pQVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;

  bVar5 = *(byte *)(param_1 + 0xc4);
  bVar4 = bVar5 & 1;
  iVar1 = QLayout::parentWidget(*(QLayout **)(param_1 + 4));
  if ((iVar1 != 0) && (iVar1 = QWidget::layoutDirection(), iVar1 == 1)) {
    bVar4 = ~bVar5 & 1;
  }
  FUN_4187b1a6(param_1,param_6,param_7);
  param_2 = *(int *)(param_1 + 0xb4) + param_2;
  param_3 = *(int *)(param_1 + 0xb8) + param_3;
  param_4 = param_4 - *(int *)(param_1 + 0xbc);
  param_5 = param_5 - *(int *)(param_1 + 0xc0);
  iVar1 = (param_4 - param_2) + 1;
  qGeomCalc((QVector *)(param_1 + 0x7c),0,*(int *)(param_1 + 0x74),param_2,iVar1,-1);
  iVar9 = (param_5 - param_3) + 1;
  if ((*(byte *)(param_1 + 0xc4) & 8) == 0) {
    pQVar8 = (QVector *)(param_1 + 0x78);
    qGeomCalc(pQVar8,*(byte *)(param_1 + 0xc4) & 8,*(int *)(param_1 + 0x70),param_3,iVar9,-1);
  }
  else {
    FUN_4187bb00(param_1,iVar1);
    qGeomCalc(*(QVector **)(param_1 + 0x80),0,*(int *)(param_1 + 0x70),param_3,iVar9,-1);
    pQVar8 = *(QVector **)(param_1 + 0x80);
  }
  if (*(int *)(param_1 + 0x68) < param_5) {
    bVar5 = 1;
  }
  else if (*(int *)(param_1 + 0x68) == param_5) {
    bVar5 = bVar4;
    if (*(int *)(param_1 + 100) < param_4) {
      bVar5 = bVar4 ^ 1;
    }
  }
  else {
    bVar5 = 0;
  }
  iVar9 = 1;
  iVar1 = *(int *)(*(int *)(param_1 + 0x94) + 0xc) - *(int *)(*(int *)(param_1 + 0x94) + 8);
  while (iVar3 = iVar9 + -1, iVar3 < iVar1) {
    if (bVar5 != 0) {
      iVar3 = iVar1 - iVar9;
    }
    puVar2 = (undefined4 *)FUN_4187c7e8(param_1 + 0x94,iVar3);
    iVar10 = *(int *)pQVar8;
    iVar7 = *(int *)(param_1 + 0x7c);
    puVar2 = (undefined4 *)*puVar2;
    iVar3 = puVar2[3];
    iVar6 = puVar2[4];
    if (iVar3 < 0) {
      iVar3 = *(int *)(param_1 + 0x70) + -1;
    }
    if (iVar6 < 0) {
      iVar6 = *(int *)(param_1 + 0x74) + -1;
    }
    iVar11 = iVar10 + iVar3 * 0x24 + *(int *)(iVar10 + 0xc);
    iVar3 = iVar7 + iVar6 * 0x24 + *(int *)(iVar7 + 0xc);
    iVar11 = *(int *)(iVar11 + 0x1c) + *(int *)(iVar11 + 0x20);
    local_48 = *(int *)(puVar2[2] * 0x24 + iVar7 + *(int *)(iVar7 + 0xc) + 0x1c);
    iVar3 = *(int *)(iVar3 + 0x1c) + *(int *)(iVar3 + 0x20);
    iStack_44 = *(int *)(puVar2[1] * 0x24 + iVar10 + *(int *)(iVar10 + 0xc) + 0x1c);
    iVar6 = iVar3 - local_48;
    iVar7 = iVar11 - iStack_44;
    if (bVar4 != 0) {
      local_48 = ((param_4 + param_2) - iVar3) + 1;
    }
    iVar9 = iVar9 + 1;
    if ((int)((uint)*(byte *)(param_1 + 0xc4) << 0x1e) < 0) {
      iStack_44 = ((param_3 + param_5) - iVar11) + 1;
    }
    local_3c = iStack_44 + iVar7 + -1;
    local_40 = local_48 + iVar6 + -1;
    (**(code **)(*(int *)*puVar2 + 0x18))((int *)*puVar2,&local_48);
  }
  return;
}
