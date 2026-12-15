// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPen::isSolid、QBrush::QBrush、QColor::alpha、QBrush::isOpaque、qt_isExtendedRadialGradient，操作全局量 LAB_41b88840、LAB_41b8875a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b886fc
// 地址：0x41b886fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b886fc(int param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int local_84;
  int local_70;
  int local_6c [6];
  QPixmap aQStack_54 [48];

  if ((*(uint *)(param_2 + 4) & 0x203) == 0) {
    bVar9 = true;
    bVar12 = false;
    iVar4 = 0;
    iVar5 = 0;
    bVar2 = 0;
    bVar10 = false;
    bVar11 = false;
  }
  else {
    iVar4 = QPen::isSolid((QPen *)(param_2 + 0x20));
    if ((iVar4 == 0) && (-1 < *(int *)(*(int *)(param_1 + 0x58) + 8) << 0x14)) {
      uVar6 = *(uint *)(param_2 + 0xfc) | 0x800;
    }
    else {
      uVar6 = *(uint *)(param_2 + 0xfc) & 0xfffff7ff;
    }
    *(uint *)(param_2 + 0xfc) = uVar6;
    if (*(int *)(*(int *)(param_2 + 0x20) + 0xc) == 0) {
      QBrush::QBrush((QBrush *)&local_70);
    }
    else {
      QBrush::QBrush((QBrush *)&local_70,(QBrush *)(*(int *)(param_2 + 0x20) + 8));
    }
    iVar8 = *(int *)(local_70 + 4);
    iVar7 = *(int *)(*(int *)(param_2 + 0x24) + 4);
    if (iVar8 == 0) {
      if (iVar7 != 0) {
LAB_41b88840:
        if ((0xe < iVar7) ||
           (iVar4 = QColor::alpha((QColor *)(*(int *)(param_2 + 0x24) + 8)), iVar4 == 0xff))
        goto LAB_41b8875a;
        bVar2 = QBrush::isOpaque((QBrush *)(param_2 + 0x24));
        bVar2 = bVar2 ^ 1;
        goto LAB_41b88786;
      }
      bVar2 = 0;
LAB_41b88790:
      bVar10 = iVar7 == 0xf;
      if ((iVar8 == 0x10) || (iVar7 == 0x10)) {
LAB_41b887a8:
        iVar4 = qt_isExtendedRadialGradient((QBrush *)&local_70);
        if (iVar4 == 0) {
          iVar4 = qt_isExtendedRadialGradient((QBrush *)(param_2 + 0x24));
          iVar5 = 1;
        }
        else {
          iVar5 = iVar4;
        }
      }
      else {
        iVar5 = 0;
        iVar4 = 0;
      }
      if (iVar8 != 0x11) goto LAB_41b887c8;
      bVar11 = true;
LAB_41b887e4:
      if (iVar7 - 2U < 0xd) goto LAB_41b88872;
      bVar12 = iVar7 == 0x18;
    }
    else {
      if (((iVar8 < 0xf) && (iVar4 = QColor::alpha((QColor *)(local_70 + 8)), iVar4 != 0xff)) &&
         (iVar4 = QBrush::isOpaque((QBrush *)&local_70), iVar4 == 0)) {
        bVar2 = 1;
      }
      else {
        if (iVar7 != 0) goto LAB_41b88840;
LAB_41b8875a:
        bVar2 = 0;
      }
LAB_41b88786:
      if (iVar8 != 0xf) goto LAB_41b88790;
      bVar10 = true;
      if (iVar7 == 0x10) goto LAB_41b887a8;
      iVar5 = 0;
      iVar4 = 0;
LAB_41b887c8:
      bVar11 = iVar7 == 0x11;
      if ((0xc < iVar8 - 2U) && (iVar8 != 0x18)) goto LAB_41b887e4;
LAB_41b88872:
      bVar12 = true;
    }
    if (*(int *)(local_70 + 4) == 0x18) {
      iVar7 = qHasPixmapTexture((QBrush *)&local_70);
      if (iVar7 == 0) {
        QBrush::textureImage();
        local_84 = QImage::hasAlphaChannel((QImage *)aQStack_54);
        QImage::~QImage((QImage *)aQStack_54);
      }
      else {
        QBrush::texture();
        iVar7 = QPixmap::depth((QPixmap *)local_6c);
        if (iVar7 < 2) {
          local_84 = 0;
        }
        else {
          QBrush::texture();
          local_84 = QPixmap::hasAlpha(aQStack_54);
          QPixmap::~QPixmap(aQStack_54);
        }
        QPixmap::~QPixmap((QPixmap *)local_6c);
      }
    }
    else {
      local_84 = 0;
    }
    if (*(int *)(*(int *)(param_2 + 0x24) + 4) == 0x18) {
      iVar7 = qHasPixmapTexture((QBrush *)(param_2 + 0x24));
      if (iVar7 == 0) {
        QBrush::textureImage();
        iVar7 = QImage::hasAlphaChannel((QImage *)aQStack_54);
        QImage::~QImage((QImage *)aQStack_54);
      }
      else {
        QBrush::texture();
        iVar7 = QPixmap::depth((QPixmap *)local_6c);
        if (iVar7 < 2) {
          iVar7 = 0;
        }
        else {
          QBrush::texture();
          iVar7 = QPixmap::hasAlpha(aQStack_54);
          QPixmap::~QPixmap(aQStack_54);
        }
        QPixmap::~QPixmap((QPixmap *)local_6c);
      }
    }
    else {
      iVar7 = 0;
    }
    if ((((*(int *)(local_70 + 4) == 0x18) && (local_84 != 0)) ||
        ((*(int *)(*(int *)(param_2 + 0x24) + 4) == 0x18 && (iVar7 != 0)))) &&
       (-1 < *(int *)(*(int *)(param_1 + 0x58) + 8) << 0x12)) {
      uVar6 = *(uint *)(param_2 + 0xfc) | 0x2000;
    }
    else {
      uVar6 = *(uint *)(param_2 + 0xfc) & 0xffffdfff;
    }
    *(uint *)(param_2 + 0xfc) = uVar6;
    QBrush::~QBrush((QBrush *)&local_70);
    bVar9 = false;
  }
  if (((*(uint *)(param_2 + 4) & 0x1220) == 0) && (bVar9)) {
    return;
  }
  if ((*(uint *)(param_2 + 4) & 0x40) == 0) {
    iVar7 = QTransform::type((QTransform *)(param_2 + 0x6c));
    if (iVar7 < 1) {
      bVar9 = false;
      bVar3 = 0;
    }
    else {
      bVar3 = QTransform::isAffine();
      bVar9 = true;
      bVar3 = bVar3 ^ 1;
    }
  }
  else {
    iVar7 = FUN_41b8ed76();
    bVar9 = iVar7 != 0;
    bVar3 = QTransform::isAffine();
    bVar3 = bVar3 ^ 1;
  }
  FUN_41aee078((QTransform *)aQStack_54,*(int *)(param_2 + 0x24) + 0x18);
  iVar7 = QTransform::type((QTransform *)aQStack_54);
  QPen::brush();
  FUN_41aee078((QTransform *)aQStack_54,local_6c[0] + 0x18);
  iVar8 = QTransform::type((QTransform *)aQStack_54);
  QBrush::~QBrush((QBrush *)local_6c);
  if (bVar12) {
    if (bVar9) {
      bVar1 = true;
    }
    else if (iVar7 == 0 && iVar8 == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  if ((bVar2 == 0) || (*(int *)(*(int *)(param_1 + 0x58) + 8) << 0x18 < 0)) {
    uVar6 = *(uint *)(param_2 + 0xfc) & 0xffffff7f;
  }
  else {
    uVar6 = *(uint *)(param_2 + 0xfc) | 0x80;
  }
  *(uint *)(param_2 + 0xfc) = uVar6;
  if ((bVar10) && (-1 < *(int *)(*(int *)(param_1 + 0x58) + 8) << 0x1b)) {
    uVar6 = uVar6 | 0x10;
  }
  else {
    uVar6 = uVar6 & 0xffffffef;
  }
  *(uint *)(param_2 + 0xfc) = uVar6;
  if ((iVar4 == 0) && ((iVar5 == 0 || (*(int *)(*(int *)(param_1 + 0x58) + 8) << 0x1a < 0)))) {
    uVar6 = uVar6 & 0xffffffdf;
  }
  else {
    uVar6 = uVar6 | 0x20;
  }
  *(uint *)(param_2 + 0xfc) = uVar6;
  if ((bVar11) && (-1 < *(int *)(*(int *)(param_1 + 0x58) + 8) << 0x19)) {
    uVar6 = uVar6 | 0x40;
  }
  else {
    uVar6 = uVar6 & 0xffffffbf;
  }
  *(uint *)(param_2 + 0xfc) = uVar6;
  if ((bVar12) && (-1 < *(int *)(*(int *)(param_1 + 0x58) + 8) << 0x1c)) {
    uVar6 = uVar6 | 8;
  }
  else {
    uVar6 = uVar6 & 0xfffffff7;
  }
  *(uint *)(param_2 + 0xfc) = uVar6;
  if ((bVar1) && (-1 < *(int *)(*(int *)(param_1 + 0x58) + 8) << 0x1e)) {
    uVar6 = uVar6 | 2;
  }
  else {
    uVar6 = uVar6 & 0xfffffffd;
  }
  *(uint *)(param_2 + 0xfc) = uVar6;
  if ((bVar9) && (-1 < *(int *)(*(int *)(param_1 + 0x58) + 8) << 0x1f)) {
    uVar6 = uVar6 | 1;
  }
  else {
    uVar6 = uVar6 & 0xfffffffe;
  }
  *(uint *)(param_2 + 0xfc) = uVar6;
  if ((bVar3 == 0) || (*(int *)(*(int *)(param_1 + 0x58) + 8) << 0x11 < 0)) {
    uVar6 = uVar6 & 0xffffbfff;
  }
  else {
    uVar6 = uVar6 | 0x4000;
  }
  iVar4 = *(int *)(param_1 + 8);
  *(uint *)(param_2 + 0xfc) = uVar6;
  if ((*(float *)(iVar4 + 0xe4) == 1.0) || (*(int *)(*(int *)(param_1 + 0x58) + 8) << 0x13 < 0)) {
    uVar6 = uVar6 & 0xffffefff;
  }
  else {
    uVar6 = uVar6 | 0x1000;
  }
  *(uint *)(param_2 + 0xfc) = uVar6;
  if (((bVar10) || (bVar11)) || (bVar12 = false, iVar5 != 0)) {
    iVar4 = FUN_41b862ba(param_2 + 0x24);
    QPen::brush();
    iVar5 = FUN_41b862ba((QTransform *)aQStack_54);
    QBrush::~QBrush((QBrush *)aQStack_54);
    bVar12 = iVar5 == 2 || iVar4 == 2;
    if ((iVar4 != 1) && (iVar5 != 1)) goto LAB_41b88bd0;
    uVar6 = *(uint *)(param_2 + 0xfc) | 0x10000000;
  }
  else {
LAB_41b88bd0:
    uVar6 = *(uint *)(param_2 + 0xfc) & 0xefffffff;
  }
  *(uint *)(param_2 + 0xfc) = uVar6;
  if ((bVar12) && (-1 < *(int *)(*(int *)(param_1 + 0x58) + 8) << 0xf)) {
    uVar6 = uVar6 | 0x10000;
  }
  else {
    uVar6 = uVar6 & 0xfffeffff;
  }
  *(uint *)(param_2 + 0xfc) = uVar6;
  if (*(int *)(param_2 + 0xec) == 1) {
    iVar4 = QPen::style((QPen *)(param_2 + 0x20));
    if (iVar4 < 2) {
      QPen::brush();
      iVar4 = FUN_41b886a4((QTransform *)aQStack_54);
      QBrush::~QBrush((QBrush *)aQStack_54);
      if ((iVar4 == 0) && (iVar4 = FUN_41b886a4(param_2 + 0x24), iVar4 == 0)) goto LAB_41b88be0;
    }
    uVar6 = *(uint *)(param_2 + 0xfc) | 0x40000000;
  }
  else {
LAB_41b88be0:
    uVar6 = *(uint *)(param_2 + 0xfc) & 0xbfffffff;
  }
  *(uint *)(param_2 + 0xfc) = uVar6;
  return;
}
