// 功能：QWidget：设置 Attribute。
// 名称：setAttribute
// 地址：0x418849f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setAttribute(Qt::WidgetAttribute, bool) */

void QWidget::setAttribute(QObject *param_1,QObject *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  QWidgetPrivate QVar8;
  int iVar9;
  QWidgetPrivate *this;
  QObject *pQVar10;
  QObject *local_24;
  uint uStack_20;
  undefined4 uStack_1c;

  pQVar10 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  uVar1 = FUN_418739be();
  if (uVar1 == param_3) {
    return;
  }
  this = *(QWidgetPrivate **)(param_1 + 4);
  if (((param_2 == (QObject *)0x64) && (-1 < (char)this[0xfe])) &&
     (iVar9 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 8))
                        (QGuiApplicationPrivate::platform_integration,0xb), iVar9 == 0)) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x14);
  if ((int)param_2 < 0x20) {
    uVar1 = 1 << ((uint)param_2 & 0xff);
    if (param_3 == 0) {
      *(uint *)(iVar9 + 4) = *(uint *)(iVar9 + 4) & ~uVar1;
      goto LAB_41884af6;
    }
    *(uint *)(iVar9 + 4) = uVar1 | *(uint *)(iVar9 + 4);
    if ((QObject *)0x3a < param_2) {
      return;
    }
    if ((QObject *)0xa < param_2) {
      return;
    }
  }
  else {
    uVar1 = (uint)(param_2 + -0x20) >> 5;
    uVar7 = 1 << ((uint)(param_2 + -0x20) & 0x1f);
    if (param_3 == 0) {
      uVar7 = *(uint *)(this + uVar1 * 4 + 0xec) & ~uVar7;
    }
    else {
      uVar7 = uVar7 | *(uint *)(this + uVar1 * 4 + 0xec);
    }
    *(uint *)(this + uVar1 * 4 + 0xec) = uVar7;
    if (param_2 == (QObject *)0x3a) {
      QVar8 = (QWidgetPrivate)((byte)this[0x10] & 0xef | (byte)(((param_3 ^ 1) & 1) << 4));
      goto LAB_41884a46;
    }
LAB_41884af6:
    if ((QObject *)0x3a < param_2) {
      if ((QObject *)0x50 < param_2) {
        if (param_2 == (QObject *)0x67) {
          if (param_3 == 0) {
            return;
          }
          iVar9 = isVisible((QWidget *)param_1);
          if (iVar9 == 0) {
            return;
          }
          QWidgetPrivate::hide_sys(this);
          QWidgetPrivate::show_sys(this);
          return;
        }
        if (param_2 == (QObject *)0x78) {
          if (param_3 == 0) {
            return;
          }
          setAttribute(param_1,9,1,iVar9,pQVar10);
          QWidgetPrivate::updateIsTranslucent();
          return;
        }
        if (param_2 != (QObject *)0x64) {
          return;
        }
        QWidgetPrivate::createTLExtra(this);
        if (param_3 == 0) {
          return;
        }
        QWidgetPrivate::createTLSysExtra();
        return;
      }
      if (param_2 < (QObject *)0x46) {
        return;
      }
      switch(param_2) {
      case (QObject *)0x46:
        if (param_3 == 0) {
          bVar6 = *(byte *)(iVar9 + 0xe) & 0xfc;
        }
        else {
          if ((*(byte *)(iVar9 + 0xe) & 3) != 0) goto LAB_41884be8;
          iVar9 = *(int *)(param_1 + 4);
          while( true ) {
            if ((*(QWidget **)(iVar9 + 8) == (QWidget *)0x0) ||
               (iVar9 = window(*(QWidget **)(iVar9 + 8)), iVar9 == 0)) goto LAB_41884cc2;
            iVar2 = FUN_418739be(iVar9,0x48);
            if (iVar2 != 0) break;
            iVar9 = *(int *)(iVar9 + 4);
          }
          iVar9 = FUN_418739be(iVar9,0x48);
          if (iVar9 != 0) {
            bVar6 = 1;
            goto LAB_41884cc4;
          }
LAB_41884cc2:
          bVar6 = 2;
LAB_41884cc4:
          iVar9 = *(int *)(param_1 + 0x14);
          bVar6 = *(byte *)(iVar9 + 0xe) & 0xfc | bVar6;
        }
        *(byte *)(iVar9 + 0xe) = bVar6;
LAB_41884be8:
        iVar9 = FUN_418739be(param_1,0x3c);
        if (iVar9 == 0) {
          return;
        }
        QWidgetPrivate::setModal_sys();
        return;
      default:
        return;
      case (QObject *)0x4e:
        goto switchD_41884b2a_caseD_4e;
      case (QObject *)0x4f:
        QWidgetPrivate::registerDropSite(SUB41(this,0));
        for (iVar9 = 0; iVar2 = FUN_4188ac06(this + 0xc), iVar9 < iVar2; iVar9 = iVar9 + 1) {
          puVar3 = (undefined4 *)FUN_4188ac10(this + 0xc,iVar9);
          iVar2 = FUN_4188a9ce(*puVar3);
          if (((iVar2 != 0) && (-1 < *(int *)(*(int *)(iVar2 + 0x14) + 8) << 0x1f)) &&
             ((iVar4 = FUN_418739be(iVar2,0x4e), iVar4 == 0 &&
              (uVar1 = FUN_418739be(iVar2,0x4f), uVar1 != param_3)))) {
            setAttribute(iVar2,0x4f,param_3);
          }
        }
        return;
      case (QObject *)0x50:
        QWidgetPrivate::resolvePalette();
        QWidgetPrivate::resolveFont();
        QWidgetPrivate::resolveLocale();
        return;
      }
    }
    if ((QObject *)0xa < param_2) {
      if (param_2 != (QObject *)0x27) {
        return;
      }
      QVar8 = (QWidgetPrivate)((byte)this[0x10] & 0xdf | (byte)(((param_3 ^ 1) & 1) << 5));
LAB_41884a46:
      this[0x10] = QVar8;
      return;
    }
  }
  if (param_2 < (QObject *)0x2) {
    return;
  }
  switch(param_2) {
  case (QObject *)0x2:
    uVar5 = 0x6d;
    break;
  default:
    return;
  case (QObject *)0x5:
    iVar9 = QWidgetPrivate::maybeBackingStore(this);
    if (iVar9 == 0) {
      return;
    }
    if (param_3 == 0) {
      local_24 = param_1;
      FUN_4188adcc(iVar9 + 0x18,&local_24);
      return;
    }
    FUN_4188ad9a(iVar9,param_1);
    return;
  case (QObject *)0x8:
    QWidgetPrivate::updateIsOpaque(this);
  case (QObject *)0x4:
    QWidgetPrivate::updateIsOpaque(this);
    return;
  case (QObject *)0x9:
    QWidgetPrivate::updateIsOpaque(this);
  case (QObject *)0xa:
    QWidgetPrivate::updateSystemBackground();
    return;
  }
LAB_41884ad8:
  QEvent::QEvent((QEvent *)&local_24,uVar5);
  QCoreApplication::sendEvent(param_1,(QEvent *)&local_24);
  QEvent::~QEvent((QEvent *)&local_24);
  return;
switchD_41884b2a_caseD_4e:
  if (param_3 == 0) {
    if (((*(int *)(iVar9 + 8) << 0x1f < 0) || (*(int *)(*(int *)(param_1 + 4) + 8) == 0)) ||
       (iVar9 = FUN_418739be(*(int *)(*(int *)(param_1 + 4) + 8),0x4f), iVar9 == 0)) {
      uVar5 = 0;
      goto LAB_41884ace;
    }
  }
  else {
    iVar9 = FUN_418739be(param_1,0x4f);
    if (iVar9 == 0) {
      uVar5 = 1;
LAB_41884ace:
      setAttribute(param_1,0x4f,uVar5);
    }
  }
  uVar5 = 0x98;
  goto LAB_41884ad8;
}
