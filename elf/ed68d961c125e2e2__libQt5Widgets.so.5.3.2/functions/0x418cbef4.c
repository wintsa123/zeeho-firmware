// 功能：由 QComboBox::qt_metacall（0x418cd5c8）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_418cbef4
// 地址：0x418cbef4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418cbef4(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QVariant *pQVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  QModelIndex *pQVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  QString *pQVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  QPersistentModelIndex *this;
  code *pcVar14;
  QWidget *pQVar15;
  QComboBox *pQVar16;
  QLineEdit *pQVar17;
  code *pcVar18;
  undefined4 uStackY_54;
  undefined4 *puStack_44;
  QAccessibleEvent aQStack_40 [4];
  QIcon aQStack_3c [4];
  int local_38 [2];
  undefined4 local_30;
  int local_2c;
  QString aQStack_28 [4];
  QString aQStack_24 [4];
  undefined4 uStack_20;

  if (param_2 == 0) {
    switch(param_3) {
    // 通过 Qt 元对象激活信号。
    case 0:
      QMetaObject::activate
                (param_1,(QMetaObject *)&QComboBox::staticMetaObject,0,(void **)(aQStack_24 + 0x14))
      ;
      return;
    // 从参数表取值并调用 activated。
    case 1:
      QComboBox::activated((QComboBox *)param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 activated。
    case 2:
      QComboBox::activated((QComboBox *)param_1,(QString *)param_4[1]);
      return;
    // 从参数表取值并调用 highlighted。
    case 3:
      QComboBox::highlighted((QComboBox *)param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 highlighted。
    case 4:
      QComboBox::highlighted((QComboBox *)param_1,(QString *)param_4[1]);
      return;
    // 从参数表取值并调用 currentIndexChanged。
    case 5:
      QComboBox::currentIndexChanged((QComboBox *)param_1,*(int *)param_4[1]);
      return;
    // 从参数表取值并调用 currentIndexChanged。
    case 6:
      QComboBox::currentIndexChanged((QComboBox *)param_1,(QString *)param_4[1]);
      return;
    // 从参数表取值并调用 currentTextChanged。
    case 7:
      QComboBox::currentTextChanged((QComboBox *)param_1,(QString *)param_4[1]);
      return;
    // 通过函数指针转发，具体目标待核。
    case 8:
      this = (QPersistentModelIndex *)(*(int *)(param_1 + 4) + 0x160);
      piVar10 = *(int **)(*(int *)(param_1 + 4) + 0x100);
      pcVar18 = *(code **)(*piVar10 + 0x80);
      pcVar14 = *(code **)(*piVar10 + 0x3c);
      pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      uVar3 = (*pcVar14)(piVar10,pQVar5);
      pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      (*pcVar18)(piVar10,0,uVar3,pQVar5);
      pQVar1 = (QVariant *)(aQStack_40 + -0x10);
      uStackY_54 = &QArrayData::shared_null;
      QVariant::QVariant(pQVar1,(QString *)&uStackY_54);
      FUN_418cda0c(aQStack_40,param_1,pQVar1);
      QVariant::~QVariant(pQVar1);
      FUN_4186e0ca((QString *)&uStackY_54);
      QAccessible::updateAccessibility(aQStack_40);
      FUN_418c0cc0(aQStack_40);
      return;
    // 调用 FUN_418cda0c。
    case 9:
      if (*(QLineEdit **)(*(int *)(param_1 + 4) + 0x104) != (QLineEdit *)0x0) {
        QLineEdit::clear(*(QLineEdit **)(*(int *)(param_1 + 4) + 0x104));
      }
      puStack_44 = &QArrayData::shared_null;
      QVariant::QVariant((QVariant *)aQStack_40,(QString *)&puStack_44);
      FUN_418cda0c((QAccessibleEvent *)&local_30,param_1,(QVariant *)aQStack_40);
      QVariant::~QVariant((QVariant *)aQStack_40);
      FUN_4186e0ca((QString *)&puStack_44);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      FUN_418c0cc0((QAccessibleEvent *)&local_30);
      return;
    // 调用 FUN_418cda0c 处理参数表中的数据。
    case 10:
      pQVar9 = (QString *)param_4[1];
      if (*(QLineEdit **)(*(int *)(param_1 + 4) + 0x104) != (QLineEdit *)0x0) {
        QLineEdit::setText(*(QLineEdit **)(*(int *)(param_1 + 4) + 0x104),pQVar9);
      }
      QVariant::QVariant((QVariant *)aQStack_40,pQVar9);
      FUN_418cda0c((QAccessibleEvent *)&local_30,param_1,aQStack_40);
      QVariant::~QVariant((QVariant *)aQStack_40);
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      FUN_418c0cc0((QAccessibleEvent *)&local_30);
      return;
    // 从参数表取值并调用 setCurrentIndex。
    case 0xb:
      QComboBox::setCurrentIndex((QComboBox *)param_1,*(int *)param_4[1]);
      return;
    // 分派至 setCurrentText。
    case 0xc:
      QComboBox::setCurrentText((QString *)param_1);
      return;
    // 从参数表取值并调用 itemText。
    case 0xd:
      uVar3 = param_4[1];
      iVar4 = *(int *)(param_1 + 4);
      uStack_20 = iVar4;
      pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar4 + 0x15c));
      iVar7 = FUN_418cd874(uVar3,pQVar5);
      if (iVar7 == 0) {
        FUN_418cad0c(iVar4,uVar3);
      }
      else if (*(QLineEdit **)(iVar4 + 0x104) != (QLineEdit *)0x0) {
        QLineEdit::selectAll(*(QLineEdit **)(iVar4 + 0x104));
        pQVar17 = *(QLineEdit **)(iVar4 + 0x104);
        QPersistentModelIndex::row();
        pQVar9 = aQStack_24 + 8;
        QComboBox::itemText((int)pQVar9);
        QLineEdit::setText(pQVar17,pQVar9);
        FUN_4186e0ca(pQVar9);
      }
      pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar4 + 0x15c));
      FUN_418c9f00(iVar4,pQVar5);
      return;
    // 从参数表取值并调用 highlighted。
    case 0xe:
      piVar10 = (int *)param_4[1];
      iVar4 = *(int *)(param_1 + 4);
      pQVar9 = aQStack_24 + 0x10;
      iVar7 = FUN_418cd85a(piVar10);
      if (iVar7 != 0) {
        pQVar16 = *(QComboBox **)(iVar4 + 4);
        FUN_418c9ea8(pQVar9,iVar4,piVar10);
        QComboBox::highlighted(pQVar16,*piVar10);
        QComboBox::highlighted(pQVar16,pQVar9);
        FUN_4186e0ca(pQVar9);
      }
      return;
    // 调用 FUN_418c9f6c 处理参数表中的数据。
    case 0xf:
      FUN_418c9f6c(*(undefined4 *)(param_1 + 4),param_4[1]);
      return;
    // 分派至 setCurrentIndex。
    case 0x10:
      iVar7 = *(int *)(param_1 + 4);
      if (*(int *)(iVar7 + 0x104) != 0) {
        pQVar16 = *(QComboBox **)(iVar7 + 4);
        QLineEdit::text();
        bVar2 = 0;
        if (*(int *)(local_2c + 4) != 0) {
          pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                             ((QPersistentModelIndex *)(iVar7 + 0x15c));
          FUN_418c9ea8(aQStack_28,iVar7,pQVar5);
          QLineEdit::text();
          bVar2 = operator==(aQStack_28,aQStack_24);
          bVar2 = bVar2 ^ 1;
          FUN_4186e0ca(aQStack_24);
          FUN_4186e0ca(aQStack_28);
        }
        FUN_4186e0ca(&local_2c);
        if (bVar2 != 0) {
          uVar3 = *(undefined4 *)(iVar7 + 4);
          QLineEdit::text();
          iVar4 = FUN_418ce014(uVar3,aQStack_24,0x18);
          FUN_4186e0ca(aQStack_24);
          if (iVar4 != -1) {
            QComboBox::setCurrentIndex(pQVar16,iVar4);
            pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                               ((QPersistentModelIndex *)(iVar7 + 0x15c));
            FUN_418c9f00(iVar7,pQVar5);
          }
        }
      }
      return;
    // 转入共享处理分支 switchD_418cbf08_caseD_11。
    case 0x11:
      goto switchD_418cbf08_caseD_11;
    // 调用 FUN_418ca510。
    case 0x12:
      FUN_418ca510(*(undefined4 *)(param_1 + 4));
      return;
    // 从参数表取出多项参数传给 itemText。
    case 0x13:
      piVar10 = (int *)param_4[1];
      piVar11 = (int *)param_4[2];
      iVar7 = *(int *)(param_1 + 4);
      if (*(char *)(iVar7 + 0x130) == '\0') {
        pQVar15 = *(QWidget **)(iVar7 + 4);
        FUN_418cd89c(aQStack_40);
        pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(iVar7 + 0x160));
        iVar4 = FUN_418cd874(aQStack_40,pQVar5);
        if (iVar4 != 0) {
          if (*(int *)(iVar7 + 0x110) == 0) {
            *(undefined4 *)(iVar7 + 0x13c) = 0xffffffff;
            *(undefined4 *)(iVar7 + 0x140) = 0xffffffff;
            FUN_418cb674(iVar7);
            QWidget::updateGeometry(pQVar15);
          }
          iVar4 = QPersistentModelIndex::row();
          if ((*piVar10 <= iVar4) && (iVar4 = QPersistentModelIndex::row(), iVar4 <= *piVar11)) {
            QPersistentModelIndex::row();
            QComboBox::itemText((int)&uStackY_54);
            if (*(QLineEdit **)(iVar7 + 0x104) == (QLineEdit *)0x0) {
              QComboBox::currentTextChanged((QComboBox *)pQVar15,(QString *)&uStackY_54);
            }
            else {
              QLineEdit::setText(*(QLineEdit **)(iVar7 + 0x104),(QString *)&uStackY_54);
              FUN_418caa5e(iVar7);
            }
            pQVar1 = (QVariant *)(aQStack_40 + -0x10);
            QWidget::update(pQVar15);
            QVariant::QVariant(pQVar1,(QString *)&uStackY_54);
            FUN_418cda0c(aQStack_40,pQVar15,pQVar1);
            QVariant::~QVariant(pQVar1);
            QAccessible::updateAccessibility(aQStack_40);
            FUN_418c0cc0(aQStack_40);
            FUN_4186e0ca((QString *)&uStackY_54);
          }
        }
      }
      return;
    // 读取持久模型索引的行号并存入私有对象。
    case 0x14:
      iVar7 = *(int *)(param_1 + 4);
      uVar3 = QPersistentModelIndex::row();
      *(undefined4 *)(iVar7 + 0x168) = uVar3;
      return;
    // 调用 FUN_418cb75c 处理参数表中的数据。
    case 0x15:
      FUN_418cb75c(*(undefined4 *)(param_1 + 4),param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    // 从参数表取值并调用 count。
    case 0x16:
      uVar3 = param_4[1];
      iVar4 = *(int *)(param_1 + 4);
      pQVar15 = *(QWidget **)(iVar4 + 4);
      uStack_20 = iVar4;
      pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar4 + 0x160));
      iVar7 = FUN_418cd874(uVar3,pQVar5);
      if (iVar7 != 0) {
        if (*(int *)(iVar4 + 0x110) == 0) {
          *(undefined4 *)(iVar4 + 0x13c) = 0xffffffff;
          *(undefined4 *)(iVar4 + 0x140) = 0xffffffff;
          FUN_418cb674(iVar4);
          QWidget::updateGeometry(pQVar15);
        }
        iVar7 = QPersistentModelIndex::row();
        if (iVar7 != *(int *)(iVar4 + 0x168)) {
          iVar7 = QPersistentModelIndex::isValid();
          if ((iVar7 == 0) && (iVar7 = QComboBox::count((QComboBox *)pQVar15), iVar7 != 0)) {
            iVar7 = QComboBox::count((QComboBox *)pQVar15);
            uVar8 = *(uint *)(iVar4 + 0x168) & ~((int)*(uint *)(iVar4 + 0x168) >> 0x1f);
            if ((int)(iVar7 - 1U) <= (int)uVar8) {
              uVar8 = iVar7 - 1U;
            }
            QComboBox::setCurrentIndex((QComboBox *)pQVar15,uVar8);
          }
          else {
            pQVar17 = *(QLineEdit **)(iVar4 + 0x104);
            if (pQVar17 != (QLineEdit *)0x0) {
              pQVar9 = aQStack_24 + 8;
              QPersistentModelIndex::row();
              QComboBox::itemText((int)pQVar9);
              QLineEdit::setText(pQVar17,pQVar9);
              FUN_4186e0ca(pQVar9);
              FUN_418caa5e(iVar4);
            }
            QWidget::update(pQVar15);
            pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                               ((QPersistentModelIndex *)(iVar4 + 0x15c));
            FUN_418c9f6c(iVar4,pQVar5);
          }
        }
      }
      return;
    // 获取静态空模型并保存模型指针。
    case 0x17:
      iVar7 = *(int *)(param_1 + 4);
      uVar3 = QAbstractItemModelPrivate::staticEmptyModel();
      *(undefined4 *)(iVar7 + 0x100) = uVar3;
      return;
    // 调用 FUN_4186e0ca。
    case 0x18:
      iVar7 = *(int *)(param_1 + 4);
      pQVar15 = *(QWidget **)(iVar7 + 4);
      if (*(QLineEdit **)(iVar7 + 0x104) != (QLineEdit *)0x0) {
        QLineEdit::setText(*(QLineEdit **)(iVar7 + 0x104),aQStack_24 + 0x10);
        FUN_4186e0ca(aQStack_24 + 0x10);
        FUN_418caa5e(iVar7);
      }
      iVar4 = QPersistentModelIndex::row();
      if (iVar4 != *(int *)(iVar7 + 0x168)) {
        pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(iVar7 + 0x15c));
        FUN_418c9f6c(iVar7,pQVar5);
      }
      QWidget::update(pQVar15);
      return;
    default:
      goto switchD_418cbf08_default;
    }
  }
  if (param_2 == 10) {
    puVar12 = (undefined4 *)*param_4;
    puVar13 = (undefined4 *)param_4[1];
    if (((code *)*puVar13 == QComboBox::editTextChanged) && (puVar13[1] == 0)) {
      *puVar12 = 0;
    }
    if (((code *)*puVar13 == QComboBox::activated) && (puVar13[1] == 0)) {
      *puVar12 = 1;
    }
    if (((code *)*puVar13 == QComboBox::activated) && (puVar13[1] == 0)) {
      *puVar12 = 2;
    }
    if (((code *)*puVar13 == QComboBox::highlighted) && (puVar13[1] == 0)) {
      *puVar12 = 3;
    }
    if (((code *)*puVar13 == QComboBox::highlighted) && (puVar13[1] == 0)) {
      *puVar12 = 4;
    }
    if (((code *)*puVar13 == QComboBox::currentIndexChanged) && (puVar13[1] == 0)) {
      *puVar12 = 5;
    }
    if (((code *)*puVar13 == QComboBox::currentIndexChanged) && (puVar13[1] == 0)) {
      *puVar12 = 6;
    }
    if (((code *)*puVar13 == QComboBox::currentTextChanged) && (puVar13[1] == 0)) {
      *puVar12 = 7;
    }
  }
switchD_418cbf08_default:
  return;
switchD_418cbf08_caseD_11:
  iVar7 = *(int *)(param_1 + 4);
  if (*(int *)(iVar7 + 0x10c) == 0) {
    return;
  }
  if (*(int *)(iVar7 + 0x104) == 0) {
    return;
  }
  pQVar16 = *(QComboBox **)(iVar7 + 4);
  QLineEdit::text();
  iVar4 = *(int *)(local_38[0] + 4);
  FUN_4186e0ca((QVariant *)local_38);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = QComboBox::count(pQVar16);
  if ((*(int *)(iVar7 + 0x128) <= iVar4) && (*(int *)(iVar7 + 0x10c) != 2)) {
    return;
  }
  QLineEdit::deselect(*(QLineEdit **)(iVar7 + 0x104));
  QLineEdit::end(SUB41(*(undefined4 *)(iVar7 + 0x104),0));
  QLineEdit::text();
  if (((int)((uint)*(byte *)(iVar7 + 0x120) << 0x1d) < 0) ||
     (iVar4 = FUN_418ce014(pQVar16,(QString *)&puStack_44,0x18), iVar4 == -1)) {
    switch(*(undefined4 *)(iVar7 + 0x10c)) {
    // 与下一编号共用处理逻辑。
    case 2:
    // 与下一编号共用处理逻辑。
    case 4:
    // 分派至 count。
    case 5:
      iVar4 = QComboBox::count(pQVar16);
      if ((iVar4 != 0) && (iVar4 = QPersistentModelIndex::isValid(), iVar4 != 0)) {
        iVar4 = *(int *)(iVar7 + 0x10c);
        if (iVar4 == 2) {
          iVar7 = QComboBox::currentIndex();
          QComboBox::setItemText(pQVar16,iVar7,(QString *)&puStack_44);
          goto switchD_418cbad8_default;
        }
        if (iVar4 == 4) {
          iVar4 = QComboBox::currentIndex();
          iVar4 = iVar4 + 1;
        }
        else {
          if (iVar4 != 5) goto switchD_418cbad8_default;
          iVar4 = QComboBox::currentIndex();
        }
        goto LAB_418cbb34;
      }
    // 选择编号 0，后续由公共路径处理。
    case 1:
      iVar4 = 0;
      break;
    // 分派至 count。
    case 3:
      iVar4 = QComboBox::count(pQVar16);
LAB_418cbb34:
      if (iVar4 < 0) goto switchD_418cbad8_default;
      break;
    // 分派至 count。
    case 6:
      for (iVar4 = 0; iVar6 = QComboBox::count(pQVar16), iVar4 < iVar6; iVar4 = iVar4 + 1) {
        QString::toLower();
        QComboBox::itemText((int)aQStack_3c);
        QString::toLower();
        iVar6 = operator<((QString *)aQStack_40,(QString *)local_38);
        FUN_4186e0ca((QVariant *)local_38);
        FUN_4186e0ca(aQStack_3c);
        FUN_4186e0ca((QString *)aQStack_40);
        if (iVar6 != 0) break;
      }
      break;
    default:
      goto switchD_418cbad8_default;
    }
    local_30 = 0x80000000;
    local_38[0] = 0;
    QIcon::QIcon(aQStack_3c);
    QComboBox::insertItem(pQVar16,iVar4,aQStack_3c,(QString *)&puStack_44,(QVariant *)local_38);
    QIcon::~QIcon(aQStack_3c);
    QVariant::~QVariant((QVariant *)local_38);
  }
  QComboBox::setCurrentIndex(pQVar16,iVar4);
  pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(iVar7 + 0x15c));
  FUN_418c9f00(iVar7,pQVar5);
switchD_418cbad8_default:
  FUN_4186e0ca((QString *)&puStack_44);
  return;
}
