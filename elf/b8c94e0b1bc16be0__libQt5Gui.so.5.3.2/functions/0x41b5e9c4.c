// 功能：QGradient：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b5e9c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGradient::TEMPNAMEPLACEHOLDERVALUE(QGradient const&) const */

undefined4 __thiscall QGradient::operator==(QGradient *this,QGradient *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  QGradient *pQVar4;
  QGradient *pQVar5;
  QGradient *pQVar6;
  float fVar7;
  float fVar8;
  QGradient *local_20;
  QGradient *local_1c;

  iVar2 = *(int *)param_1;
  if (iVar2 != *(int *)this) {
    return 0;
  }
  if (*(int *)(param_1 + 4) != *(int *)(this + 4)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x20) != *(int *)(this + 0x20)) {
    return 0;
  }
  bVar1 = *(float *)(this + 0xc) != *(float *)(param_1 + 0xc);
  if (iVar2 == 0) {
    if (bVar1) {
      return 0;
    }
    if (*(float *)(this + 0x10) != *(float *)(param_1 + 0x10)) {
      return 0;
    }
    if (*(float *)(this + 0x14) != *(float *)(param_1 + 0x14)) {
      return 0;
    }
    if (*(float *)(this + 0x18) != *(float *)(param_1 + 0x18)) {
      return 0;
    }
  }
  else {
    if (iVar2 == 1) {
      if (bVar1) {
        return 0;
      }
      if (*(float *)(this + 0x10) != *(float *)(param_1 + 0x10)) {
        return 0;
      }
      if (*(float *)(this + 0x14) != *(float *)(param_1 + 0x14)) {
        return 0;
      }
      if (*(float *)(this + 0x18) != *(float *)(param_1 + 0x18)) {
        return 0;
      }
      fVar7 = *(float *)(this + 0x1c);
      fVar8 = *(float *)(param_1 + 0x1c);
    }
    else {
      if (bVar1) {
        return 0;
      }
      if (*(float *)(this + 0x10) != *(float *)(param_1 + 0x10)) {
        return 0;
      }
      fVar7 = *(float *)(this + 0x14);
      fVar8 = *(float *)(param_1 + 0x14);
    }
    if (fVar7 != fVar8) {
      return 0;
    }
  }
  local_20 = this;
  local_1c = param_1;
  stops();
  stops();
  if (*(int *)(local_20 + 4) == *(int *)(local_1c + 4)) {
    if (local_20 == local_1c) {
LAB_41b5eae2:
      uVar3 = 1;
      goto LAB_41b5eaae;
    }
    pQVar6 = local_20 + *(int *)(local_20 + 0xc);
    iVar2 = *(int *)(local_20 + 4) * 0x14;
    pQVar5 = pQVar6 + iVar2;
    pQVar4 = local_1c + iVar2 + *(int *)(local_1c + 0xc);
    do {
      if (pQVar6 == pQVar5) goto LAB_41b5eae2;
      if (*(float *)(pQVar5 + -0x14) != *(float *)(pQVar4 + -0x14)) break;
      iVar2 = QColor::operator==((QColor *)(pQVar5 + -0x10),(QColor *)(pQVar4 + -0x10));
      pQVar5 = pQVar5 + -0x14;
      pQVar4 = pQVar4 + -0x14;
    } while (iVar2 != 0);
  }
  uVar3 = 0;
LAB_41b5eaae:
  FUN_41b4ce1a(&local_1c);
  FUN_41b4ce1a(&local_20);
  return uVar3;
}
