// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b4ca50、FUN_41b4a8d4、QVariant::~QVariant、QBrush::QBrush、QBrush::~QBrush，使用字符串 "qlineargradient"，并访问全局量 LAB_41b4b460，根据条件分支处理。
// 名称：FUN_41b4b3c0
// 地址：0x41b4b3c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

QBrush * FUN_41b4b3c0(QBrush *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  QString *pQVar2;
  int iVar3;
  QVariant *this;
  Value *pVVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_13c;
  int local_134;
  undefined1 auStack_114 [4];
  undefined4 *local_110;
  _func_void_Node_ptr *local_10c;
  undefined4 *local_108;
  undefined4 *local_104;
  undefined1 auStack_100 [4];
  undefined1 auStack_fc [4];
  undefined1 auStack_f8 [4];
  undefined1 auStack_f4 [4];
  undefined1 auStack_f0 [4];
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  int local_d4;
  int local_d0;
  undefined4 local_c0;
  undefined4 uStack_bc;
  QVariant aQStack_b8 [16];
  undefined4 local_a8;
  undefined4 uStack_a4;
  QVariant aQStack_a0 [16];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88 [4];
  undefined1 auStack_78 [16];
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  int local_5c;
  QVariant aQStack_58 [8];
  undefined4 local_50;
  int local_4c;

  FUN_41b4ca50((QBrush *)&local_60);
  FUN_41b4a8d4(auStack_78,(QBrush *)&local_60);
  QVariant::~QVariant(aQStack_58);
  if (local_64 == 1) {
    QBrush::QBrush((QBrush *)&local_60,auStack_78,1);
    QBrush::QBrush(param_1,(QBrush *)&local_60);
    *(undefined4 *)(param_1 + 4) = 0x11;
    *(undefined4 *)(param_1 + 8) = 1;
    QBrush::~QBrush((QBrush *)&local_60);
    return param_1;
  }
  if (local_64 == 2) {
    QBrush::QBrush(param_1);
    *(undefined4 *)(param_1 + 4) = local_68;
    *(undefined4 *)(param_1 + 8) = 2;
    return param_1;
  }
  if (*param_2 != 9) {
    FUN_41b4c9de(param_1);
    return param_1;
  }
  QVariant::toStringList();
  iVar1 = FUN_41b4cab4(auStack_114);
  if (iVar1 != 2) {
    FUN_41b4c9de(param_1);
    goto LAB_41b4b460;
  }
  local_110 = &QListData::shared_null;
  FUN_41ae827e((Value *)&local_c0,"qlineargradient");
  FUN_41b4c9a6(auStack_f0,local_c0,uStack_bc);
  FUN_41ad6cfe(&local_110,auStack_f0);
  FUN_41ae827e(&local_a8,"qradialgradient");
  FUN_41b4c9a6(&local_ec,local_a8,uStack_a4);
  FUN_41ad6cfe(&local_110,&local_ec);
  FUN_41ae827e(&local_90,"qconicalgradient");
  FUN_41b4c9a6(&local_e4,local_90,local_8c);
  FUN_41ad6cfe(&local_110,&local_e4);
  FUN_41ae827e((QBrush *)&local_60,"qgradient");
  FUN_41b4c9a6((Parser *)&local_d4,local_60,local_5c);
  FUN_41ad6cfe(&local_110,(Parser *)&local_d4);
  FUN_41ad6ade((Parser *)&local_d4);
  FUN_41ad6ade(&local_e4);
  FUN_41ad6ade(&local_ec);
  FUN_41ad6ade(auStack_f0);
  FUN_41b4cabe(auStack_114,0);
  QString::toLower();
  iVar1 = FUN_41ae82cc(&local_110,(QBrush *)&local_60,0);
  FUN_41ad6ade((QBrush *)&local_60);
  if (iVar1 == -1) {
    FUN_41b4c9de(param_1);
  }
  else {
    local_10c = (_func_void_Node_ptr *)&QHashData::shared_null;
    local_108 = &QArrayData::shared_null;
    local_104 = &QListData::shared_null;
    FUN_41ae827e(&local_a8,&DAT_41bce493);
    FUN_41b4c9a6(&local_e4,local_a8,uStack_a4);
    FUN_41ad6cfe(&local_104,&local_e4);
    FUN_41ae827e(&local_90,"reflect");
    FUN_41b4c9a6((Parser *)&local_d4,local_90,local_8c);
    FUN_41ad6cfe(&local_104,(Parser *)&local_d4);
    FUN_41ae827e((QBrush *)&local_60,"repeat");
    FUN_41b4c9a6((Value *)&local_c0,local_60,local_5c);
    FUN_41ad6cfe(&local_104,(Value *)&local_c0);
    FUN_41ad6ade((Value *)&local_c0);
    FUN_41ad6ade((Parser *)&local_d4);
    FUN_41ad6ade(&local_e4);
    pQVar2 = (QString *)FUN_41b4cabe(auStack_114,1);
    QCss::Parser::Parser((Parser *)&local_d4,pQVar2,false);
    local_134 = 0;
    local_13c = -1;
    while (local_d0 < *(int *)(local_d4 + 4)) {
      FUN_41b4ca94((Parser *)&local_d4);
      iVar3 = QCss::Parser::test((Parser *)&local_d4,0xc);
      if (iVar3 == 0) goto LAB_41b4b632;
      FUN_41b4ca7a(&local_ec,(Parser *)&local_d4);
      FUN_41b4ca94((Parser *)&local_d4);
      iVar3 = QCss::Parser::test((Parser *)&local_d4,0x14);
      if (iVar3 == 0) {
        FUN_41b4c9de(param_1);
LAB_41b4b65c:
        FUN_41ad6ade(&local_ec);
        goto LAB_41b4b662;
      }
      pVVar4 = (Value *)&local_60;
      FUN_41b4ca94((Parser *)&local_d4);
      FUN_41ae827e(pVVar4,&DAT_41bce49f);
      iVar3 = QString::compare(&local_ec,local_60,local_5c,0);
      if (iVar3 == 0) {
        FUN_41b4c9d0((Value *)&local_c0);
        FUN_41b4c9d0((Value *)&local_a8);
        FUN_41b4ca08((Parser *)&local_d4);
        iVar3 = QCss::Parser::parseTerm((Parser *)&local_d4,(Value *)&local_c0);
        if (iVar3 != 0) {
          FUN_41b4ca94((Parser *)&local_d4);
          FUN_41b4ca08((Parser *)&local_d4);
          iVar3 = QCss::Parser::parseTerm((Parser *)&local_d4,(Value *)&local_a8);
          if (iVar3 != 0) {
            FUN_41b4ca50(&local_90,(Value *)&local_a8);
            FUN_41b4a8d4(pVVar4,&local_90);
            QVariant::~QVariant((QVariant *)local_88);
            if (local_4c == 2) {
              local_134 = iVar3;
            }
            uVar6 = QVariant::toReal((bool *)aQStack_b8);
            if (local_4c == 1) {
LAB_41b4b748:
              QColor::QColor((QColor *)&local_e4,(QColor *)pVVar4);
            }
            else {
              if (local_4c == 2) {
                pVVar4 = (Value *)FUN_41b4c9c0(param_3,local_50);
                goto LAB_41b4b748;
              }
              QColor::invalidate((QColor *)&local_e4);
            }
            local_90 = uVar6;
            QColor::QColor((QColor *)&local_8c,(QColor *)&local_e4);
            FUN_41b4d040(&local_108,&local_90);
            QVariant::~QVariant(aQStack_a0);
            this = aQStack_b8;
            goto LAB_41b4b76a;
          }
        }
        FUN_41b4c9de(param_1);
        QVariant::~QVariant(aQStack_a0);
        QVariant::~QVariant(aQStack_b8);
        goto LAB_41b4b65c;
      }
      this = aQStack_58;
      FUN_41b4ca08((Parser *)&local_d4);
      FUN_41b4c9d0(pVVar4);
      QCss::Parser::parseTerm((Parser *)&local_d4,pVVar4);
      FUN_41ae827e(&local_90,"spread");
      iVar3 = QString::compare(&local_ec,local_90,local_8c,0);
      if (iVar3 == 0) {
        QVariant::toString();
        local_13c = FUN_41ae82cc(&local_104,&local_90,0);
        FUN_41ad6ade(&local_90);
      }
      else {
        puVar5 = (undefined4 *)FUN_41b4d12c(&local_10c,&local_ec);
        uVar6 = QVariant::toReal((bool *)this);
        *puVar5 = uVar6;
      }
LAB_41b4b76a:
      QVariant::~QVariant(this);
      FUN_41b4ca94((Parser *)&local_d4);
      QCss::Parser::test((Parser *)&local_d4,9);
      FUN_41ad6ade(&local_ec);
    }
    if (iVar1 == 0) {
      FUN_41ae827e(&local_e4,&DAT_41bce4ab);
      FUN_41b4c9a6(auStack_f8,local_e4,uStack_e0);
      fVar7 = (float)FUN_41b4d104(&local_10c,auStack_f8);
      FUN_41ae827e((Value *)&local_c0,"y1");
      FUN_41b4c9a6(auStack_f4,local_c0,uStack_bc);
      fVar8 = (float)FUN_41b4d104(&local_10c,auStack_f4);
      FUN_41ae827e(&local_a8,&DAT_41bce4ae);
      FUN_41b4c9a6(auStack_f0,local_a8,uStack_a4);
      fVar9 = (float)FUN_41b4d104(&local_10c,auStack_f0);
      FUN_41ae827e(&local_90,"y2");
      FUN_41b4c9a6(&local_ec,local_90,local_8c);
      fVar10 = (float)FUN_41b4d104(&local_10c,&local_ec);
      QLinearGradient::QLinearGradient((QLinearGradient *)&local_60,fVar7,fVar8,fVar9,fVar10);
      FUN_41ad6ade(&local_ec);
      FUN_41ad6ade(auStack_f0);
      FUN_41ad6ade(auStack_f4);
      FUN_41ad6ade(auStack_f8);
      QGradient::setCoordinateMode((QGradient *)&local_60,2);
      QGradient::setStops((QVector *)&local_60);
      if (local_13c != -1) {
        local_5c = local_13c;
      }
LAB_41b4b8ea:
      QBrush::QBrush((QBrush *)&local_a8,(QGradient *)&local_60);
      QBrush::QBrush((QBrush *)&local_90,(QBrush *)&local_a8);
      local_8c = 0x11;
      local_88[0] = 1;
      QBrush::~QBrush((QBrush *)&local_a8);
      if (local_134 != 0) {
        local_88[0] = 3;
      }
      FUN_41b4ca64(param_1,(QBrush *)&local_90);
LAB_41b4ba62:
      QBrush::~QBrush((QBrush *)&local_90);
      FUN_41b4ce1a(aQStack_58);
    }
    else {
      if (iVar1 == 1) {
        FUN_41ae827e(&local_ec,&DAT_41bce4b1);
        FUN_41b4c9a6(auStack_100,local_ec,uStack_e8);
        fVar7 = (float)FUN_41b4d104(&local_10c,auStack_100);
        FUN_41ae827e(&local_e4,&DAT_41bce4b4);
        FUN_41b4c9a6(auStack_fc,local_e4,uStack_e0);
        fVar8 = (float)FUN_41b4d104(&local_10c,auStack_fc);
        FUN_41ae827e((Value *)&local_c0,"radius");
        FUN_41b4c9a6(auStack_f8,local_c0,uStack_bc);
        fVar9 = (float)FUN_41b4d104(&local_10c,auStack_f8);
        FUN_41ae827e((QBrush *)&local_a8,&DAT_41bce4b7);
        FUN_41b4c9a6(auStack_f4,local_a8,uStack_a4);
        fVar10 = (float)FUN_41b4d104(&local_10c,auStack_f4);
        FUN_41ae827e((QBrush *)&local_90,"fy");
        FUN_41b4c9a6(auStack_f0,local_90,local_8c);
        fVar11 = (float)FUN_41b4d104(&local_10c,auStack_f0);
        QRadialGradient::QRadialGradient
                  ((QRadialGradient *)&local_60,fVar7,fVar8,fVar9,fVar10,fVar11);
        FUN_41ad6ade(auStack_f0);
        FUN_41ad6ade(auStack_f4);
        FUN_41ad6ade(auStack_f8);
        FUN_41ad6ade(auStack_fc);
        FUN_41ad6ade(auStack_100);
        QGradient::setCoordinateMode((QGradient *)&local_60,2);
        QGradient::setStops((QVector *)&local_60);
        if (local_13c != -1) {
          local_5c = local_13c;
        }
        QBrush::QBrush((QBrush *)&local_a8,(QGradient *)&local_60);
        QBrush::QBrush((QBrush *)&local_90,(QBrush *)&local_a8);
        local_8c = 0x11;
        local_88[0] = 1;
        QBrush::~QBrush((QBrush *)&local_a8);
        if (local_134 != 0) {
          local_88[0] = 3;
        }
        FUN_41b4ca64(param_1,(QBrush *)&local_90);
        goto LAB_41b4ba62;
      }
      if (iVar1 == 2) {
        FUN_41ae827e((Value *)&local_c0,&DAT_41bce4b1);
        FUN_41b4c9a6(auStack_f0,local_c0,uStack_bc);
        fVar7 = (float)FUN_41b4d104(&local_10c,auStack_f0);
        FUN_41ae827e(&local_a8,&DAT_41bce4b4);
        FUN_41b4c9a6(&local_ec,local_a8,uStack_a4);
        fVar8 = (float)FUN_41b4d104(&local_10c,&local_ec);
        FUN_41ae827e(&local_90,"angle");
        FUN_41b4c9a6(&local_e4,local_90,local_8c);
        fVar9 = (float)FUN_41b4d104(&local_10c,&local_e4);
        QConicalGradient::QConicalGradient((QConicalGradient *)&local_60,fVar7,fVar8,fVar9);
        FUN_41ad6ade(&local_e4);
        FUN_41ad6ade(&local_ec);
        FUN_41ad6ade(auStack_f0);
        QGradient::setCoordinateMode((QGradient *)&local_60,2);
        QGradient::setStops((QVector *)&local_60);
        if (local_13c != -1) {
          local_5c = local_13c;
        }
        goto LAB_41b4b8ea;
      }
LAB_41b4b632:
      FUN_41b4c9de(param_1);
    }
LAB_41b4b662:
    FUN_41b3444a(&local_d4);
    FUN_41ada9e8(&local_104);
    FUN_41b4ce1a(&local_108);
    iVar1 = FUN_41ad6ab4(local_10c + 8);
    if (iVar1 == 0) {
      QHashData::free_helper(local_10c);
    }
  }
  FUN_41ada9e8(&local_110);
LAB_41b4b460:
  FUN_41ada9e8(auStack_114);
  return param_1;
}
