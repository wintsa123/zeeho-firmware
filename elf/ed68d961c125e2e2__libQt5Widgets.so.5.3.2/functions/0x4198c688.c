// 功能：QScrollerProperties：设置 ScrollMetric。
// 名称：setScrollMetric
// 地址：0x4198c688
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollerProperties::setScrollMetric(QScrollerProperties::ScrollMetric, QVariant const&) */

void __thiscall
QScrollerProperties::setScrollMetric(QScrollerProperties *this,undefined4 param_2,bool *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined4 local_14;

  local_14 = param_2;
  switch(param_2) {
  case 0:
    puVar4 = *(undefined4 **)(this + 4);
    uVar1 = ::QVariant::toReal(param_3);
    *puVar4 = uVar1;
    break;
  case 1:
    iVar6 = *(int *)(this + 4);
    uVar1 = ::QVariant::toReal(param_3);
    *(undefined4 *)(iVar6 + 4) = uVar1;
    break;
  case 2:
    fVar7 = (float)::QVariant::toReal(param_3);
    if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    else if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    *(float *)(*(int *)(this + 4) + 8) = fVar7;
    break;
  case 3:
    fVar7 = (float)::QVariant::toReal(param_3);
    if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    else if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    *(float *)(*(int *)(this + 4) + 0xc) = fVar7;
    break;
  case 4:
    iVar6 = *(int *)(this + 4);
    ::QVariant::toEasingCurve();
    uVar1 = *(undefined4 *)(iVar6 + 0x10);
    *(undefined4 *)(iVar6 + 0x10) = local_14;
    local_14 = uVar1;
    QEasingCurve::~QEasingCurve((QEasingCurve *)&local_14);
    break;
  case 5:
    iVar6 = *(int *)(this + 4);
    uVar1 = ::QVariant::toReal(param_3);
    *(undefined4 *)(iVar6 + 0x14) = uVar1;
    break;
  case 6:
    iVar6 = *(int *)(this + 4);
    uVar1 = ::QVariant::toReal(param_3);
    *(undefined4 *)(iVar6 + 0x18) = uVar1;
    break;
  case 7:
    iVar6 = *(int *)(this + 4);
    uVar1 = ::QVariant::toReal(param_3);
    *(undefined4 *)(iVar6 + 0x1c) = uVar1;
    break;
  case 8:
    iVar6 = *(int *)(this + 4);
    uVar1 = ::QVariant::toReal(param_3);
    *(undefined4 *)(iVar6 + 0x20) = uVar1;
    break;
  case 9:
    iVar6 = *(int *)(this + 4);
    uVar1 = ::QVariant::toReal(param_3);
    *(undefined4 *)(iVar6 + 0x24) = uVar1;
    break;
  case 10:
    iVar6 = *(int *)(this + 4);
    uVar1 = ::QVariant::toReal(param_3);
    *(undefined4 *)(iVar6 + 0x28) = uVar1;
    break;
  case 0xb:
    fVar7 = (float)::QVariant::toReal(param_3);
    if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    else if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    *(float *)(*(int *)(this + 4) + 0x2c) = fVar7;
    break;
  case 0xc:
    iVar6 = *(int *)(this + 4);
    uVar1 = ::QVariant::toReal(param_3);
    *(undefined4 *)(iVar6 + 0x30) = uVar1;
    break;
  case 0xd:
    iVar6 = *(int *)(this + 4);
    uVar1 = ::QVariant::toReal(param_3);
    *(undefined4 *)(iVar6 + 0x34) = uVar1;
    break;
  case 0xe:
    fVar7 = (float)::QVariant::toReal(param_3);
    if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    else if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    *(float *)(*(int *)(this + 4) + 0x38) = fVar7;
    break;
  case 0xf:
    fVar7 = (float)::QVariant::toReal(param_3);
    if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    else if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    *(float *)(*(int *)(this + 4) + 0x3c) = fVar7;
    break;
  case 0x10:
    iVar6 = *(int *)(this + 4);
    uVar1 = ::QVariant::toReal(param_3);
    *(undefined4 *)(iVar6 + 0x40) = uVar1;
    break;
  case 0x11:
    iVar6 = *(int *)(this + 4);
    uVar1 = FUN_4198cb16(param_3);
    *(undefined4 *)(iVar6 + 0x44) = uVar1;
    break;
  case 0x12:
    iVar6 = *(int *)(this + 4);
    uVar1 = FUN_4198cb16(param_3);
    *(undefined4 *)(iVar6 + 0x48) = uVar1;
    break;
  case 0x13:
    iVar6 = *(int *)(this + 4);
    pvVar2 = (void *)FUN_4198c9ac();
    pvVar3 = (void *)::QVariant::userType();
    if (pvVar2 == pvVar3) {
      puVar4 = (undefined4 *)::QVariant::constData();
      uVar1 = *puVar4;
    }
    else {
      iVar5 = ::QVariant::convert((int)param_3,pvVar2);
      uVar1 = 0;
      if (iVar5 != 0) {
        uVar1 = local_14;
      }
    }
    *(undefined4 *)(iVar6 + 0x4c) = uVar1;
  }
  return;
}
