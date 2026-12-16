// 功能：QBrush：比较两个值是否相等。
// 名称：operator==
// 地址：0x41b5eb2a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::TEMPNAMEPLACEHOLDERVALUE(QBrush const&) const */

bool __thiscall QBrush::operator==(QBrush *this,QBrush *param_1)

{
  int iVar1;
  int iVar2;
  QPixmap *this_00;
  QPixmap *this_01;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  longlong lVar9;
  longlong lVar10;
  int *piStack_20;
  int *apiStack_1c [2];

  iVar2 = *(int *)param_1;
  iVar3 = *(int *)this;
  if (iVar3 == iVar2) {
    return true;
  }
  if (((*(int *)(iVar2 + 4) != *(int *)(iVar3 + 4)) ||
      (iVar2 = QColor::operator!=((QColor *)(iVar2 + 8),(QColor *)(iVar3 + 8)), iVar2 != 0)) ||
     (iVar2 = QTransform::operator!=
                        ((QTransform *)(*(int *)param_1 + 0x18),(QTransform *)(*(int *)this + 0x18))
     , iVar2 != 0)) {
    return false;
  }
  iVar2 = *(int *)this;
  uVar4 = *(uint *)(iVar2 + 4);
  if (0x11 < uVar4) {
    if (uVar4 != 0x18) {
      return true;
    }
    this_00 = (QPixmap *)FUN_41b5fa48();
    this_01 = (QPixmap *)FUN_41b5fa48(*(undefined4 *)param_1);
    iVar2 = QPixmap::isNull(this_00);
    if ((iVar2 == 0) || (iVar2 = QPixmap::isNull(this_01), iVar2 == 0)) {
      lVar9 = QPixmap::cacheKey(this_00);
      lVar10 = QPixmap::cacheKey(this_01);
      return lVar9 == lVar10;
    }
    return true;
  }
  if (uVar4 < 0xf) {
    return true;
  }
  iVar3 = *(int *)param_1;
  piStack_20 = (int *)(iVar2 + 0x44);
  apiStack_1c[0] = (int *)(iVar3 + 0x44);
  iVar6 = *apiStack_1c[0];
  if (iVar6 != *piStack_20) {
    return false;
  }
  if (*(int *)(iVar3 + 0x48) != *(int *)(iVar2 + 0x48)) {
    return false;
  }
  if (*(int *)(iVar3 + 100) != *(int *)(iVar2 + 100)) {
    return false;
  }
  bVar5 = *(float *)(iVar2 + 0x50) != *(float *)(iVar3 + 0x50);
  if (iVar6 == 0) {
    if (bVar5) {
      return false;
    }
    if (*(float *)(iVar2 + 0x54) != *(float *)(iVar3 + 0x54)) {
      return false;
    }
    if (*(float *)(iVar2 + 0x58) != *(float *)(iVar3 + 0x58)) {
      return false;
    }
    if (*(float *)(iVar2 + 0x5c) != *(float *)(iVar3 + 0x5c)) {
      return false;
    }
  }
  else {
    if (iVar6 == 1) {
      if (bVar5) {
        return false;
      }
      if (*(float *)(iVar2 + 0x54) != *(float *)(iVar3 + 0x54)) {
        return false;
      }
      if (*(float *)(iVar2 + 0x58) != *(float *)(iVar3 + 0x58)) {
        return false;
      }
      if (*(float *)(iVar2 + 0x5c) != *(float *)(iVar3 + 0x5c)) {
        return false;
      }
      fVar7 = *(float *)(iVar2 + 0x60);
      fVar8 = *(float *)(iVar3 + 0x60);
    }
    else {
      if (bVar5) {
        return false;
      }
      if (*(float *)(iVar2 + 0x54) != *(float *)(iVar3 + 0x54)) {
        return false;
      }
      fVar7 = *(float *)(iVar2 + 0x58);
      fVar8 = *(float *)(iVar3 + 0x58);
    }
    if (fVar7 != fVar8) {
      return false;
    }
  }
  QGradient::stops();
  QGradient::stops();
  if (piStack_20[1] == apiStack_1c[0][1]) {
    if (piStack_20 == apiStack_1c[0]) {
LAB_41b5eae2:
      bVar5 = true;
      goto LAB_41b5eaae;
    }
    iVar6 = (int)piStack_20 + piStack_20[3];
    iVar2 = piStack_20[1] * 0x14;
    iVar3 = iVar6 + iVar2;
    iVar2 = (int)apiStack_1c[0] + iVar2 + apiStack_1c[0][3];
    do {
      if (iVar6 == iVar3) goto LAB_41b5eae2;
      if (*(float *)(iVar3 + -0x14) != *(float *)(iVar2 + -0x14)) break;
      iVar1 = QColor::operator==((QColor *)(iVar3 + -0x10),(QColor *)(iVar2 + -0x10));
      iVar3 = iVar3 + -0x14;
      iVar2 = iVar2 + -0x14;
    } while (iVar1 != 0);
  }
  bVar5 = false;
LAB_41b5eaae:
  FUN_41b4ce1a(apiStack_1c);
  FUN_41b4ce1a(&piStack_20);
  return bVar5;
}
