// 功能：调用 QAbstractLayoutStyleInfo::hasChanged 处理状态变化。
// 名称：ensureGeometries
// 地址：0x41bb4b5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::ensureGeometries(QSizeF const&, QAbstractLayoutStyleInfo const*) const */

void __thiscall
QGridLayoutEngine::ensureGeometries
          (QGridLayoutEngine *this,QSizeF *param_1,QAbstractLayoutStyleInfo *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QGridLayoutEngine *pQVar5;
  QGridLayoutEngine *pQVar6;
  QGridLayoutEngine *pQVar7;
  QGridLayoutEngine *pQVar8;
  QGridLayoutEngine *pQVar9;
  QGridLayoutEngine *pQVar10;
  QGridLayoutEngine *pQVar11;
  QGridLayoutEngine *pQVar12;
  QGridLayoutEngine *pQVar13;
  QGridLayoutEngine *pQVar14;
  undefined4 uVar15;
  undefined4 uVar16;

  iVar1 = QAbstractLayoutStyleInfo::hasChanged(param_2);
  if ((((iVar1 != 0) || (this[0xbc] == (QGridLayoutEngine)0x0)) ||
      (iVar1 = FUN_41bb21a8(*(undefined4 *)(this + 0xb4),*(undefined4 *)param_1), iVar1 == 0)) ||
     (iVar1 = FUN_41bb21a8(*(undefined4 *)(this + 0xb8),*(undefined4 *)(param_1 + 4)), iVar1 == 0))
  {
    this[0xbc] = (QGridLayoutEngine)0x1;
    pQVar11 = this + 0xc0;
    pQVar10 = this + 200;
    pQVar13 = this + 0xc4;
    pQVar12 = this + 0xcc;
    uVar3 = *(undefined4 *)(param_1 + 4);
    pQVar14 = this + 0x74;
    pQVar9 = this + 0x5c;
    *(undefined4 *)(this + 0xb4) = *(undefined4 *)param_1;
    *(undefined4 *)(this + 0xb8) = uVar3;
    FUN_41baa6d2(pQVar11,*(undefined4 *)(this + 0x18));
    FUN_41baa6d2(pQVar10,*(undefined4 *)(this + 0x18));
    FUN_41baa6d2(pQVar13,*(undefined4 *)(this + 0x2c));
    FUN_41baa6d2(pQVar12,*(undefined4 *)(this + 0x2c));
    pQVar5 = this + 0xd0;
    FUN_41baa6d2(pQVar5,*(undefined4 *)(this + 0x2c));
    iVar1 = constraintOrientation(this);
    pQVar6 = this + 0xa0;
    pQVar7 = this + 0x8c;
    pQVar8 = this + 0x18;
    if (iVar1 == 1) {
      ensureColumnAndRowData(this,pQVar14,pQVar6,0,0,2,param_2);
      uVar15 = *(undefined4 *)(this + 0x2c);
      uVar16 = *(undefined4 *)(param_1 + 4);
      uVar3 = FUN_41bb5286(pQVar13);
      uVar2 = FUN_41bb5286(pQVar12);
      uVar4 = FUN_41bb5286(pQVar5);
      FUN_41bb319c(uVar16,pQVar14,0,uVar15,uVar3,uVar2,uVar4,pQVar6,this + 0x2c);
      uVar3 = FUN_41bb5286(pQVar13);
      uVar2 = FUN_41bb5286(pQVar12);
      ensureColumnAndRowData(this,pQVar9,pQVar7,uVar3,uVar2,1,param_2);
      uVar15 = *(undefined4 *)(this + 0x18);
      uVar16 = *(undefined4 *)param_1;
      uVar3 = FUN_41bb5286(pQVar11);
      uVar2 = FUN_41bb5286(pQVar10);
      uVar4 = 0;
    }
    else {
      ensureColumnAndRowData(this,pQVar9,pQVar7,0,0,1,param_2);
      uVar4 = *(undefined4 *)(this + 0x18);
      uVar15 = *(undefined4 *)param_1;
      uVar3 = FUN_41bb5286(pQVar11);
      uVar2 = FUN_41bb5286(pQVar10);
      FUN_41bb319c(uVar15,pQVar9,0,uVar4,uVar3,uVar2,0,pQVar7,pQVar8);
      uVar3 = FUN_41bb5286(pQVar11);
      uVar2 = FUN_41bb5286(pQVar10);
      ensureColumnAndRowData(this,pQVar14,pQVar6,uVar3,uVar2,2,param_2);
      uVar15 = *(undefined4 *)(this + 0x2c);
      uVar16 = *(undefined4 *)(param_1 + 4);
      uVar3 = FUN_41bb5286(pQVar13);
      uVar2 = FUN_41bb5286(pQVar12);
      uVar4 = FUN_41bb5286(pQVar5);
      pQVar9 = pQVar14;
      pQVar7 = pQVar6;
      pQVar8 = this + 0x2c;
    }
    FUN_41bb319c(uVar16,pQVar9,0,uVar15,uVar3,uVar2,uVar4,pQVar7,pQVar8);
  }
  return;
}
