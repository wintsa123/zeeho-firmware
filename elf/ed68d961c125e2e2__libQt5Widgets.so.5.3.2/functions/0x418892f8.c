// 功能：实现 event：处理相关业务逻辑；调用 QWidget::event、isEnabled、FUN_418739be、QVariant::QVariant、QVariant::~QVariant，使用字符串 "_q_customDpi"，并访问全局量 LAB_41889a2c，按多分支选择处理路径。
// 名称：event
// 地址：0x418892f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::event(QEvent*) */

uint __thiscall QWidget::event(QWidget *this,QEvent *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  QWidget *pQVar6;
  int *piVar7;
  undefined4 uVar8;
  QObject *pQVar9;
  QObject *pQVar10;
  char *pcVar11;
  uint uVar12;
  code *pcVar13;
  uint uVar14;
  QWidgetPrivate *pQVar15;
  QVariant *pQVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  int local_58;
  undefined4 uStack_54;
  uint local_50;
  int local_48;
  undefined4 uStack_44;
  uint uStack_40;
  int local_38;
  undefined4 uStack_34;
  uint local_30;

  pQVar15 = *(QWidgetPrivate **)(this + 4);
  iVar3 = isEnabled();
  uVar12 = (uint)*(ushort *)(param_1 + 8);
  if (iVar3 == 0) {
    if (uVar12 < 0x5e) {
      if (uVar12 < 0x52) {
        if (uVar12 - 2 < 6) {
          return 0;
        }
      }
      else if ((1 << (uVar12 - 0x52 & 0xff) & 0xc21U) != 0) {
        return 0;
      }
    }
    else if (uVar12 < 0xc5) {
      if (0xc1 < uVar12) {
        return 0;
      }
    }
    else if (uVar12 == 0xd1) {
      return 0;
    }
  }
  if (0x80 < uVar12) {
    if (0xd5 < uVar12) goto switchD_418893ca_caseD_f;
    if (0xc1 < uVar12) {
      switch(uVar12) {
      case 0xc2:
      case 0xc3:
      case 0xc4:
      case 0xc6:
      case 0xd1:
        param_1[10] = (QEvent)((byte)param_1[10] & 0xfb);
        return 1;
      default:
        goto switchD_418893ca_caseD_f;
      case 0xcf:
        uVar12 = FUN_418739be(this,0xe);
        if (uVar12 == 0) {
          return 1;
        }
        uVar14 = *(uint *)(param_1 + 0xc);
        uVar18 = 0;
        do {
          uVar17 = 1 << (uVar18 & 0xff) & uVar14;
          if (uVar17 != 0) {
            (**(code **)(*(int *)this + 0xc0))((QVariant *)&local_58,this,uVar17);
            if (((uVar17 == 1) && ((local_50 & 0x3fffffff) == 0)) &&
               (iVar3 = isEnabled(), iVar3 != 0)) {
              ::QVariant::QVariant((QVariant *)&local_48,true);
              uVar1 = local_50;
              uVar8 = uStack_54;
              iVar3 = local_58;
              local_38 = local_58;
              uStack_34 = uStack_54;
              local_30 = local_50;
              local_58 = local_48;
              uStack_54 = uStack_44;
              local_50 = uStack_40;
              local_48 = iVar3;
              uStack_44 = uVar8;
              uStack_40 = uVar1;
              ::QVariant::~QVariant((QVariant *)&local_48);
            }
            QInputMethodQueryEvent::setValue(param_1,uVar17,(QVariant *)&local_58);
            ::QVariant::~QVariant((QVariant *)&local_58);
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 != 0x20);
        param_1[10] = (QEvent)((byte)param_1[10] | 4);
        return uVar12;
      case 0xd2:
        goto switchD_418893ca_caseD_15;
      case 0xd5:
        uVar12 = isVisible(this);
        if (uVar12 == 0) {
          return 1;
        }
        pQVar6 = (QWidget *)window(this);
        iVar3 = isMinimized(pQVar6);
        if (iVar3 == 0) {
          param_1[10] = (QEvent)((byte)param_1[10] | 4);
          update(this);
          return uVar12;
        }
        return 1;
      }
    }
    if (uVar12 == 0xaa) {
      local_48 = *(int *)(param_1 + 0xc);
      FUN_4186dff2();
      if ((*(int *)(local_48 + 4) == 0xd) &&
         (iVar3 = strncmp((char *)(*(int *)(local_48 + 0xc) + local_48),"_q_customDpi",0xc),
         iVar3 == 0)) {
        QObject::property((char *)&local_38);
        uVar2 = ::QVariant::toUInt((bool *)&local_38);
        ::QVariant::~QVariant((QVariant *)&local_38);
        if (*(int *)(pQVar15 + 0x40) == 0) {
          QWidgetPrivate::createExtra(pQVar15);
        }
        uVar12 = (uint)*(byte *)(local_48 + *(int *)(local_48 + 0xc) + 0xc);
        if (uVar12 == 0x58) {
          *(undefined2 *)(*(int *)(pQVar15 + 0x40) + 0x38) = uVar2;
        }
        else {
          bVar19 = uVar12 == 0x59;
          if (bVar19) {
            uVar12 = *(uint *)(pQVar15 + 0x40);
          }
          if (bVar19) {
            *(undefined2 *)(uVar12 + 0x3a) = uVar2;
          }
        }
        QWidgetPrivate::updateFont(pQVar15,(QFont *)(pQVar15 + 0xbc));
      }
      iVar3 = windowHandle(this);
      if (((iVar3 != 0) &&
          (pcVar11 = (char *)(local_48 + *(int *)(local_48 + 0xc)), pcVar11 != (char *)0x0)) &&
         (iVar3 = strncmp(pcVar11,"_q_platform_",0xc), iVar3 == 0)) {
        pcVar11 = (char *)windowHandle(this);
        pQVar16 = (QVariant *)(local_48 + *(int *)(local_48 + 0xc));
        QObject::property((char *)&local_38);
        QObject::setProperty(pcVar11,pQVar16);
        ::QVariant::~QVariant((QVariant *)&local_38);
      }
      FUN_41873c34(&local_48);
      goto switchD_418893ca_caseD_f;
    }
    if (uVar12 < 0xab) {
      if (uVar12 == 0xa9) {
        (**(code **)(*(int *)this + 0xa8))(this,param_1);
        FUN_41876bae(&local_38,pQVar15 + 0xc);
        for (iVar3 = 0; iVar4 = FUN_4188ac06(&local_38), iVar3 < iVar4; iVar3 = iVar3 + 1) {
          puVar5 = (undefined4 *)FUN_4188ac10(&local_38,iVar3);
          pQVar6 = (QWidget *)FUN_4188a9ce(*puVar5);
          if (((pQVar6 != (QWidget *)0x0) && (iVar4 = isVisible(pQVar6), iVar4 != 0)) &&
             (-1 < *(int *)(*(int *)(pQVar6 + 0x14) + 8) << 0x1f)) {
            QCoreApplication::sendEvent((QObject *)pQVar6,param_1);
          }
        }
        goto LAB_41889a2c;
      }
      goto switchD_418893ca_caseD_f;
    }
    if (1 < uVar12 - 0xb1) goto switchD_418893ca_caseD_f;
    goto switchD_418893ca_caseD_15;
  }
  if (uVar12 < 2) {
switchD_418893ca_caseD_f:
    uVar12 = QObject::event((QEvent *)this);
    return uVar12;
  }
  switch(uVar12) {
  case 2:
    pcVar13 = *(code **)(*(int *)this + 0x4c);
    break;
  case 3:
    pcVar13 = *(code **)(*(int *)this + 0x50);
    break;
  case 4:
    pcVar13 = *(code **)(*(int *)this + 0x54);
    break;
  case 5:
    pcVar13 = *(code **)(*(int *)this + 0x58);
    break;
  case 6:
    uVar12 = QKeyEvent::modifiers();
    if ((uVar12 & 0xc000000) == 0) {
      if ((*(int *)(param_1 + 0x18) == 0x1000002) ||
         ((*(int *)(param_1 + 0x18) == 0x1000001 && (iVar3 = QKeyEvent::modifiers(), iVar3 << 6 < 0)
          ))) {
        uVar8 = 0;
        pcVar13 = *(code **)(*(int *)this + 0xc4);
      }
      else {
        if (*(int *)(param_1 + 0x18) != 0x1000001) goto LAB_41889678;
        uVar8 = 1;
        pcVar13 = *(code **)(*(int *)this + 0xc4);
      }
      iVar3 = (*pcVar13)(this,uVar8);
      if (iVar3 != 0) {
        return 1;
      }
    }
LAB_41889678:
    pcVar13 = *(code **)(*(int *)this + 0x5c);
    break;
  case 7:
    pcVar13 = *(code **)(*(int *)this + 0x60);
    break;
  case 8:
    pcVar13 = *(code **)(*(int *)this + 100);
    goto LAB_41889818;
  case 9:
    pcVar13 = *(code **)(*(int *)this + 0x68);
    break;
  case 10:
    pcVar13 = *(code **)(*(int *)this + 0x6c);
    break;
  case 0xb:
    pcVar13 = *(code **)(*(int *)this + 0x70);
    break;
  case 0xc:
    pcVar13 = *(code **)(*(int *)this + 0x74);
    break;
  case 0xd:
    pcVar13 = *(code **)(*(int *)this + 0x78);
    goto LAB_41889818;
  case 0xe:
    pcVar13 = *(code **)(*(int *)this + 0x7c);
LAB_41889818:
    (*pcVar13)(this,param_1);
    QWidgetPrivate::updateWidgetTransform(pQVar15,param_1);
    return 1;
  default:
    goto switchD_418893ca_caseD_f;
  case 0x11:
    pcVar13 = *(code **)(*(int *)this + 0x9c);
    break;
  case 0x12:
    pcVar13 = *(code **)(*(int *)this + 0xa0);
    break;
  case 0x13:
    pcVar13 = *(code **)(*(int *)this + 0x80);
    break;
  case 0x15:
  case 0x21:
  case 0x27:
  case 0x58:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x69:
  case 0x6d:
  case 0x78:
    goto switchD_418893ca_caseD_15;
  case 0x18:
  case 0x19:
    iVar3 = isVisible(this);
    if (iVar3 != 0) {
      uVar8 = palette(this);
      iVar3 = QPalette::isEqual(uVar8,0,2);
      if (iVar3 == 0) {
        update(this);
      }
    }
    FUN_41876bae(&local_38,pQVar15 + 0xc);
    for (iVar3 = 0; iVar4 = FUN_4188ac06(&local_38), iVar3 < iVar4; iVar3 = iVar3 + 1) {
      puVar5 = (undefined4 *)FUN_4188ac10(&local_38,iVar3);
      pQVar6 = (QWidget *)FUN_4188a9ce(*puVar5);
      if (((pQVar6 != (QWidget *)0x0) && (iVar4 = isVisible(pQVar6), iVar4 != 0)) &&
         (-1 < *(int *)(*(int *)(pQVar6 + 0x14) + 8) << 0x1f)) {
        QCoreApplication::sendEvent((QObject *)pQVar6,param_1);
      }
    }
LAB_41889a2c:
    FUN_4188acf2(&local_38);
    return 1;
  case 0x23:
    uVar12 = *(uint *)(*(int *)(this + 0x14) + 8) & 1;
    if (uVar12 == 0) {
      return 1;
    }
    iVar3 = FUN_418739be(this,0x35);
    if (iVar3 == 0) {
      QWidgetPrivate::setWindowIcon_sys();
      QWidgetPrivate::setWindowIcon_helper();
      return uVar12;
    }
    return 1;
  case 0x24:
    QWidgetPrivate::resolveFont();
    return 1;
  case 0x25:
    QWidgetPrivate::resolveLayoutDirection();
    return 1;
  case 0x26:
    if (*(char *)(*(int *)(this + 0x14) + 8) == '\x11') {
      return 1;
    }
    goto LAB_418897e4;
  case 0x33:
    goto LAB_4188931c;
  case 0x3c:
    pcVar13 = *(code **)(*(int *)this + 0x8c);
    break;
  case 0x3d:
    pcVar13 = *(code **)(*(int *)this + 0x90);
    break;
  case 0x3e:
    pcVar13 = *(code **)(*(int *)this + 0x94);
    break;
  case 0x3f:
    pcVar13 = *(code **)(*(int *)this + 0x98);
    break;
  case 0x49:
    iVar3 = FUN_4188ab80(this);
    if (iVar3 == 0) {
      QWidgetPrivate::show_sys(pQVar15);
      return 1;
    }
    return 1;
  case 0x4a:
    ensurePolished(this);
    return 1;
  case 0x4b:
    piVar7 = (int *)style(this);
    (**(code **)(*piVar7 + 0x30))(piVar7,this);
    setAttribute(this,0x42,1);
    QApplication::font((QApplication *)&local_48,this);
    QApplication::font((QApplication *)&local_38);
    iVar3 = QFont::isCopyOf((QFont *)&local_48);
    QFont::~QFont((QFont *)&local_38);
    QFont::~QFont((QFont *)&local_48);
    if (iVar3 == 0) {
      QWidgetPrivate::resolveFont();
    }
    QApplication::palette((QApplication *)&local_48,this);
    QGuiApplication::palette();
    iVar3 = QPalette::isCopyOf((QPalette *)&local_48);
    QPalette::~QPalette((QPalette *)&local_38);
    QPalette::~QPalette((QPalette *)&local_48);
    if (iVar3 != 0) {
      return 1;
    }
LAB_418897e4:
    QWidgetPrivate::resolvePalette();
    return 1;
  case 0x4d:
    QWidgetPrivate::syncBackingStore();
    return 1;
  case 0x4e:
    update(this,(QRegion *)(param_1 + 0xc));
    return 1;
  case 0x4f:
    iVar3 = QWidgetPrivate::topData(pQVar15);
    iVar4 = *(int *)(this + 0x14);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    *(undefined4 *)(iVar3 + 0x38) = 0;
    *(byte *)(iVar4 + 0xd) = *(byte *)(iVar4 + 0xd) & 0xef;
    return 1;
  case 0x53:
    pcVar13 = *(code **)(*(int *)this + 0xbc);
    break;
  case 0x57:
  case 0x5c:
  case 0x5d:
    pcVar13 = *(code **)(*(int *)this + 0x84);
    break;
  case 0x59:
    (**(code **)(*(int *)this + 0xa8))(this,param_1);
    FUN_41876bae(&local_38,pQVar15 + 0xc);
    for (iVar3 = 0; iVar4 = FUN_4188ac06(&local_38), iVar3 < iVar4; iVar3 = iVar3 + 1) {
      puVar5 = (undefined4 *)FUN_4188ac10(&local_38,iVar3);
      if ((QObject *)*puVar5 != (QObject *)0x0) {
        QCoreApplication::sendEvent((QObject *)*puVar5,param_1);
      }
    }
    FUN_4188acf2(&local_38);
  case 0x7f:
  case 0x80:
    update(this);
    return 1;
  case 0x5a:
    if (*(int **)(pQVar15 + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)(pQVar15 + 0x50) + 0x30))();
    }
    update(this);
    goto switchD_418893ca_caseD_15;
  case 0x67:
  case 0x68:
    pQVar15 = pQVar15 + 0xc;
    iVar3 = FUN_4188ac20(pQVar15);
    if (iVar3 != 0) {
      return 1;
    }
    pQVar9 = (QObject *)QApplication::activeModalWidget();
    for (iVar3 = 0; iVar4 = FUN_4188ac06(pQVar15), iVar3 < iVar4; iVar3 = iVar3 + 1) {
      puVar5 = (undefined4 *)FUN_4188ac10(pQVar15,iVar3);
      pQVar10 = (QObject *)*puVar5;
      if (((pQVar10 != (QObject *)0x0) && (pQVar9 != pQVar10)) &&
         (((int)((uint)*(byte *)(*(int *)(pQVar10 + 4) + 0x10) << 0x1f) < 0 &&
          (-1 < *(int *)(*(int *)(pQVar10 + 0x14) + 8) << 0x1f)))) {
        QCoreApplication::sendEvent(pQVar10,param_1);
      }
    }
    return 1;
  case 0x71:
  case 0x72:
  case 0x73:
    pcVar13 = *(code **)(*(int *)this + 0x88);
  }
LAB_41889648:
  (*pcVar13)(this,param_1);
LAB_4188931c:
  return 1;
switchD_418893ca_caseD_15:
  pcVar13 = *(code **)(*(int *)this + 0xa8);
  goto LAB_41889648;
}
