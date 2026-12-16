// 功能：QImage：比较两个值是否相等。
// 名称：operator==
// 地址：0x41af1350
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::TEMPNAMEPLACEHOLDERVALUE(QImage const&) const */

bool __thiscall QImage::operator==(QImage *this,QImage *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar5 = *(int *)(this + 0xc);
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 != iVar5) {
    if ((((iVar4 == 0) || (iVar5 == 0)) || (*(int *)(iVar4 + 8) != *(int *)(iVar5 + 8))) ||
       ((*(int *)(iVar4 + 4) != *(int *)(iVar5 + 4) ||
        (iVar6 = *(int *)(iVar4 + 0x20), iVar6 != *(int *)(iVar5 + 0x20))))) {
      return false;
    }
    if (iVar6 == 4) {
      for (iVar4 = 0; iVar4 < *(int *)(*(int *)(this + 0xc) + 8); iVar4 = iVar4 + 1) {
        iVar10 = *(int *)(*(int *)(this + 0xc) + 4);
        iVar5 = scanLine(this,iVar4);
        iVar6 = scanLine(param_1,iVar4);
        iVar9 = 0;
        while (iVar10 != iVar9) {
          iVar8 = iVar9 * 4;
          iVar3 = iVar9 * 4;
          iVar9 = iVar9 + 1;
          if (((*(uint *)(iVar5 + iVar8) ^ *(uint *)(iVar6 + iVar3)) & 0xffffff) != 0) {
            return false;
          }
        }
      }
    }
    else if (iVar6 < 5) {
      iVar4 = width(this);
      iVar5 = height(this);
      iVar9 = *(int *)(this + 0xc);
      iVar10 = *(int *)(param_1 + 0xc);
      for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
        for (iVar8 = 0; iVar8 < iVar4; iVar8 = iVar8 + 1) {
          iVar3 = pixelIndex(this,iVar8,iVar6);
          iVar7 = *(int *)(*(int *)(iVar9 + 0x18) + iVar3 * 4 +
                          *(int *)(*(int *)(iVar9 + 0x18) + 0xc));
          iVar3 = pixelIndex(param_1,iVar8,iVar6);
          if (iVar7 != *(int *)(*(int *)(iVar10 + 0x18) + iVar3 * 4 +
                               *(int *)(*(int *)(iVar10 + 0x18) + 0xc))) {
            return false;
          }
        }
      }
    }
    else {
      iVar6 = *(int *)(iVar4 + 4) * *(int *)(iVar5 + 0xc);
      if (iVar6 < 0) {
        iVar6 = iVar6 + 7;
      }
      if ((*(size_t *)(iVar5 + 0x24) == iVar6 >> 3) &&
         (*(size_t *)(iVar4 + 0x24) == *(size_t *)(iVar5 + 0x24))) {
        pvVar1 = (void *)bits(this);
        pvVar2 = (void *)bits(param_1);
        iVar4 = memcmp(pvVar1,pvVar2,*(size_t *)(*(int *)(this + 0xc) + 0x10));
        return iVar4 == 0;
      }
      for (iVar4 = 0; iVar4 < *(int *)(*(int *)(this + 0xc) + 8); iVar4 = iVar4 + 1) {
        pvVar1 = (void *)scanLine(this,iVar4);
        pvVar2 = (void *)scanLine(param_1,iVar4);
        iVar5 = memcmp(pvVar1,pvVar2,iVar6 >> 3);
        if (iVar5 != 0) {
          return false;
        }
      }
    }
  }
  return true;
}
