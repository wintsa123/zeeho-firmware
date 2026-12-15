// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::convert、FUN_41b257e2、QVariant::toInt、QColor::invalidate、QVariant::toStringList，使用字符串 "palette"，并访问全局量 LAB_41b4a91c，根据条件分支处理。
// 名称：FUN_41b4a8d4
// 地址：0x41b4a8d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QColor * FUN_41b4a8d4(QColor *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  undefined1 auStack_60 [4];
  undefined4 *local_5c;
  QVariant aQStack_58 [20];
  undefined4 local_44;
  undefined4 uStack_40;

  if (*param_2 - 4U < 2) {
    QVariant::convert((int)(param_2 + 2));
    *param_2 = 8;
  }
  if (*param_2 == 8) {
    FUN_41b257e2(&local_44,param_2 + 2);
  }
  else {
    if ((*param_2 != 6) || (iVar1 = QVariant::toInt((bool *)(param_2 + 2)), iVar1 != 0x27)) {
      if (*param_2 != 9) {
        QColor::invalidate(param_1);
        *(undefined4 *)(param_1 + 0x10) = 0x11;
        uVar9 = 0;
        goto LAB_41b4a91c;
      }
      QVariant::toStringList();
      iVar1 = FUN_41b4cab4(auStack_60);
      if (iVar1 != 2) {
        QColor::invalidate(param_1);
        *(undefined4 *)(param_1 + 0x10) = 0x11;
        *(undefined4 *)(param_1 + 0x14) = 0;
        goto LAB_41b4a982;
      }
      uVar9 = FUN_41b4cabe(auStack_60,0);
      FUN_41ae827e((Parser *)&local_44,"palette");
      iVar1 = QString::compare(uVar9,local_44,uStack_40,0);
      if (iVar1 == 0) {
        FUN_41b4cabe(auStack_60,1);
        QString::trimmed();
        iVar1 = FUN_41b46a60((Parser *)&local_44,&DAT_41bedba8,0x49);
        FUN_41ad6ade((Parser *)&local_44);
        if (iVar1 - 0x33U < 0x11) {
          QColor::invalidate(param_1);
          *(uint *)(param_1 + 0x10) = iVar1 - 0x33U;
          *(undefined4 *)(param_1 + 0x14) = 2;
        }
        else {
          QColor::invalidate(param_1);
          *(undefined4 *)(param_1 + 0x10) = 0x11;
          *(undefined4 *)(param_1 + 0x14) = 0;
        }
        goto LAB_41b4a982;
      }
      uVar9 = FUN_41b4cabe(auStack_60,0);
      FUN_41ae827e((Parser *)&local_44,&DAT_41bce44f);
      iVar1 = QString::startsWith(uVar9,local_44,uStack_40,1);
      uVar9 = FUN_41b4cabe(auStack_60,0);
      FUN_41ae827e((Parser *)&local_44,&DAT_41bce453);
      iVar2 = QString::startsWith(uVar9,local_44,uStack_40,1);
      pQVar3 = (QString *)FUN_41b4cabe(auStack_60,1);
      QCss::Parser::Parser((Parser *)&local_44,pQVar3,false);
      iVar4 = QCss::Parser::testTerm((Parser *)&local_44);
      if (iVar4 != 0) {
        local_5c = &QArrayData::shared_null;
        iVar4 = QCss::Parser::parseExpr((Parser *)&local_44,(QVector *)&local_5c);
        if (iVar4 != 0) {
          iVar4 = 0;
          do {
            iVar8 = local_5c[1];
            if (6 < iVar8) {
              iVar8 = 7;
            }
            if (iVar8 <= iVar4) {
              iVar4 = QVariant::toInt((bool *)((int)local_5c + local_5c[3] + 8));
              iVar8 = QVariant::toInt((bool *)((int)local_5c + local_5c[3] + 0x38));
              iVar6 = QVariant::toInt((bool *)((int)local_5c + local_5c[3] + 0x68));
              if ((int)local_5c[1] < 7) {
                iVar7 = 0xff;
              }
              else {
                iVar7 = QVariant::toInt((bool *)((int)local_5c + local_5c[3] + 0x98));
                if ((iVar2 != 0) && (iVar7 < 2)) {
                  fVar10 = (float)QVariant::toReal((bool *)((int)local_5c + local_5c[3] + 0x98));
                  iVar7 = (int)(longlong)(fVar10 * 255.0);
                }
              }
              if (iVar1 == 0) {
                QColor::fromHsv((QColor *)aQStack_58,iVar4,iVar8,iVar6,iVar7);
              }
              else {
                QColor::fromRgb((QColor *)aQStack_58,iVar4,iVar8,iVar6,iVar7);
              }
              QColor::QColor(param_1,(QColor *)aQStack_58);
              *(undefined4 *)(param_1 + 0x10) = 0x11;
              uVar9 = 1;
              goto LAB_41b4ab14;
            }
            iVar8 = *(int *)((int)local_5c + local_5c[3] + iVar4 * 0x18);
            if (iVar8 == 2) {
              iVar8 = FUN_41b4e4a0((QVector *)&local_5c,iVar4);
              fVar10 = (float)QVariant::toReal((bool *)((int)local_5c +
                                                       iVar4 * 0x18 + local_5c[3] + 8));
              QVariant::QVariant(aQStack_58,(double)fVar10 * 2.55);
              std::swap<QVariant::Private>((Private *)(iVar8 + 8),(Private *)aQStack_58);
              QVariant::~QVariant(aQStack_58);
              puVar5 = (undefined4 *)FUN_41b4e4a0((QVector *)&local_5c,iVar4);
              *puVar5 = 1;
            }
            else if (iVar8 != 1) goto code_r0x41b4ab08;
            iVar4 = iVar4 + 2;
          } while( true );
        }
        QColor::invalidate(param_1);
        *(undefined4 *)(param_1 + 0x10) = 0x11;
        *(undefined4 *)(param_1 + 0x14) = 0;
        goto LAB_41b4aa86;
      }
      QColor::invalidate(param_1);
      *(undefined4 *)(param_1 + 0x10) = 0x11;
      *(undefined4 *)(param_1 + 0x14) = 0;
      goto LAB_41b4aa5e;
    }
    QColor::QColor((QColor *)&local_44,0x13);
  }
  QColor::QColor(param_1,(QColor *)&local_44);
  *(undefined4 *)(param_1 + 0x10) = 0x11;
  uVar9 = 1;
LAB_41b4a91c:
  *(undefined4 *)(param_1 + 0x14) = uVar9;
  return param_1;
code_r0x41b4ab08:
  QColor::invalidate(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0x11;
  uVar9 = 0;
LAB_41b4ab14:
  *(undefined4 *)(param_1 + 0x14) = uVar9;
LAB_41b4aa86:
  FUN_41b4ce04((QVector *)&local_5c);
LAB_41b4aa5e:
  FUN_41b3444a((Parser *)&local_44);
LAB_41b4a982:
  FUN_41ada9e8(auStack_60);
  return param_1;
}
