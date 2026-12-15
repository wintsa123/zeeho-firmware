// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::minimumSize、QFontMetrics::QFontMetrics、QPixmap::isNull、QPixmap::rect、FUN_41876a52，操作全局量 LAB_418df71a、LAB_418df7f6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418df63a
// 地址：0x418df63a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418df63a(int *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 extraout_r1;
  int iVar8;
  uint uVar9;
  int iVar10;
  QFrame *this;
  uint uVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  int local_c8;
  int local_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  QFontMetrics aQStack_94 [12];
  uint local_88;
  uint uStack_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int iStack_68;
  int iStack_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;

  this = *(QFrame **)(param_2 + 4);
  QWidget::minimumSize();
  if ((0 < local_60) && (QWidget::minimumSize(), param_3 < local_60)) {
    param_3 = local_60;
  }
  sVar1 = *(short *)(param_2 + 0x8a);
  iVar8 = (int)*(short *)(param_2 + 0x84) + (int)*(short *)(param_2 + 0x88);
  sVar2 = *(short *)(param_2 + 0x86);
  local_80 = 0;
  local_7c = 0;
  local_78 = 0xffffffff;
  local_74 = 0xffffffff;
  iVar10 = *(int *)(param_2 + 0x13c) * 2;
  QFontMetrics::QFontMetrics(aQStack_94,(QFont *)(*(int *)(this + 0x14) + 0x28));
  local_c8 = iVar10;
  if ((*(int *)(param_2 + 0x144) != 0) && (iVar4 = QPixmap::isNull(), iVar4 == 0)) {
    QPixmap::rect();
    local_80 = local_a8;
    local_7c = iStack_a4;
    FUN_41876a52((QPixmap *)&local_60,&local_80);
    fVar12 = (float)QPixmap::devicePixelRatio();
    fVar13 = (float)VectorSignedToFloat(local_60,(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = FUN_4187385a(fVar13 / fVar12);
    fVar13 = (float)VectorSignedToFloat(local_5c,(byte)(in_fpscr >> 0x16) & 3);
    iVar5 = FUN_4187385a(fVar13 / fVar12);
    local_78 = iVar4 + local_80 + -1;
    local_74 = iVar5 + local_7c + -1;
    goto LAB_418df71a;
  }
  iVar4 = FUN_4186e0fe(param_2 + 0x150);
  uVar6 = 0;
  if (iVar4 != 0) {
    QMovie::currentPixmap();
    iVar4 = QPixmap::isNull();
    QPixmap::~QPixmap((QPixmap *)&local_60);
    uVar6 = extraout_r1;
    if (iVar4 == 0) {
      FUN_4186e0fe(param_2 + 0x150);
      QMovie::currentPixmap();
      QPixmap::rect();
      local_80 = local_a8;
      local_7c = iStack_a4;
      local_78 = iStack_a0;
      local_74 = iStack_9c;
      QPixmap::~QPixmap((QPixmap *)&local_60);
      goto LAB_418df71a;
    }
  }
  uVar9 = *(byte *)(param_2 + 0x15c) & 0x10;
  if ((*(byte *)(param_2 + 0x15c) & 0x10) == 0) {
    local_88 = uVar9;
    uStack_84 = uVar9;
    iVar4 = QFontMetrics::averageCharWidth();
    local_6c = QFontMetrics::lineSpacing();
    local_70 = iVar4;
    FUN_41876a1c((QPixmap *)&local_60,&local_88,&local_70);
    local_80 = local_60;
    local_7c = local_5c;
    local_78 = local_58;
    local_74 = local_54;
    goto LAB_418df71a;
  }
  uVar6 = FUN_418deb60(param_2,uVar6);
  uVar9 = QStyle::visualAlignment(uVar6,*(undefined2 *)(param_2 + 0x158));
  iVar4 = (int)*(short *)(param_2 + 0x15a);
  if (iVar4 < 0) {
    iVar4 = QFrame::frameWidth(this);
    if (iVar4 != 0) {
      iVar4 = QFontMetrics::width(aQStack_94,0x78);
      iVar4 = iVar4 + *(int *)(param_2 + 0x13c) * -2;
      goto LAB_418df7f6;
    }
  }
  else {
LAB_418df7f6:
    if (0 < iVar4) {
      if ((uVar9 & 3) != 0) {
        local_c8 = iVar4 + iVar10;
      }
      if ((uVar9 & 0x60) != 0) {
        iVar10 = iVar10 + iVar4;
      }
    }
  }
  if (*(int *)(param_2 + 0x164) == 0) {
    uVar11 = uVar9 & 0xffffff7b;
    if ((int)((uint)*(byte *)(param_2 + 0x15c) << 0x1a) < 0) {
      QStyleOption::QStyleOption((QStyleOption *)&local_60,1,0);
      QStyleOption::init((QStyleOption *)&local_60,(QWidget *)this);
      piVar7 = (int *)QWidget::style((QWidget *)this);
      iVar4 = (**(code **)(*piVar7 + 0x78))(piVar7,0x29,(QPixmap *)&local_60,this,0);
      if (iVar4 == 0) {
        uVar11 = uVar11 | 0x8800;
      }
      else {
        uVar11 = uVar11 | 0x800;
      }
      QStyleOption::~QStyleOption((QStyleOption *)&local_60);
    }
    if (param_3 < 0) {
      if ((uVar9 & 0x1000) == 0) {
        param_3 = 2000;
        bVar3 = false;
      }
      else {
        iVar4 = QFontMetrics::averageCharWidth();
        bVar3 = true;
        QWidget::maximumSize();
        param_3 = iVar4 * 0x50;
        if (local_60 <= iVar4 * 0x50) {
          param_3 = local_60;
        }
      }
    }
    else {
      bVar3 = false;
    }
    piVar7 = (int *)(param_2 + 0x140);
    param_3 = param_3 - (iVar8 + local_c8);
    local_58 = param_3 + -1;
    local_54 = 1999;
    local_60 = 0;
    local_5c = 0;
    QFontMetrics::boundingRect
              ((QRect *)&local_70,(int)aQStack_94,(QString *)&local_60,uVar11,piVar7);
    local_80 = local_70;
    local_7c = local_6c;
    local_78 = iStack_68;
    local_74 = iStack_64;
    if (bVar3) {
      iVar5 = iStack_64 - local_6c;
      iVar4 = QFontMetrics::lineSpacing();
      if ((iVar5 + 1 < iVar4 * 4) && (param_3 / 2 <= local_78 - local_80)) {
        local_58 = param_3 / 2 + -1;
        local_54 = 1999;
        local_60 = 0;
        local_5c = 0;
        QFontMetrics::boundingRect
                  ((QRect *)&local_70,(int)aQStack_94,(QString *)&local_60,uVar11,piVar7);
        local_80 = local_70;
        local_7c = local_6c;
        local_78 = iStack_68;
        local_74 = iStack_64;
      }
      iVar5 = local_74 - local_7c;
      iVar4 = QFontMetrics::lineSpacing();
      if (iVar5 + 1 < iVar4 * 2) {
        if (param_3 < 0) {
          param_3 = param_3 + 3;
        }
        if (param_3 >> 2 <= local_78 - local_80) {
          local_60 = 0;
          local_5c = 0;
          local_58 = (param_3 >> 2) + -1;
          local_54 = 1999;
          QFontMetrics::boundingRect
                    ((QRect *)&local_70,(int)aQStack_94,(QString *)&local_60,uVar11,piVar7);
          local_80 = local_70;
          local_7c = local_6c;
          local_78 = iStack_68;
          local_74 = iStack_64;
        }
      }
    }
    goto LAB_418df71a;
  }
  FUN_418decfc(param_2);
  fVar12 = (float)QWidgetTextControl::textWidth(*(QWidgetTextControl **)(param_2 + 0x164));
  if ((int)(uVar9 << 0x13) < 0) {
    if (-1 < param_3) {
      uVar9 = (param_3 - local_c8) - iVar8;
      fVar13 = (float)VectorSignedToFloat(uVar9 & ~((int)uVar9 >> 0x1f),(byte)(in_fpscr >> 0x16) & 3
                                         );
      goto LAB_418df84c;
    }
    QWidgetTextControl::adjustSize(*(QWidgetTextControl **)(param_2 + 0x164));
  }
  else {
    fVar13 = -1.0;
LAB_418df84c:
    QWidgetTextControl::setTextWidth(fVar13);
  }
  uVar15 = QWidgetTextControl::size(*(QWidgetTextControl **)(param_2 + 0x164));
  local_88 = 0;
  uStack_84 = 0;
  fVar13 = ceilf((float)uVar15);
  fVar14 = ceilf((float)((ulonglong)uVar15 >> 0x20));
  local_6c = (int)fVar14;
  local_70 = (int)fVar13;
  FUN_41876a1c((QPixmap *)&local_60,&local_88,&local_70);
  local_80 = local_60;
  local_7c = local_5c;
  local_78 = local_58;
  local_74 = local_54;
  QWidgetTextControl::setTextWidth(fVar12);
LAB_418df71a:
  iVar8 = (local_78 - local_80) + 1 + local_c8 + iVar8;
  iVar10 = iVar10 + (local_74 - local_7c) + 1 + (int)sVar2 + (int)sVar1;
  QWidget::minimumSize();
  if (iVar8 < local_60) {
    *param_1 = local_60;
  }
  else {
    *param_1 = iVar8;
  }
  if (iVar10 < local_5c) {
    param_1[1] = local_5c;
  }
  else {
    param_1[1] = iVar10;
  }
  QFontMetrics::~QFontMetrics(aQStack_94);
  return param_1;
}
