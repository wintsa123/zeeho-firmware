// 功能：QWidgetPrivate：隐藏 Children。
// 名称：hideChildren
// 地址：0x4188767c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::hideChildren(bool) */

void __thiscall QWidgetPrivate::hideChildren(QWidgetPrivate *this,bool param_1)

{
  int iVar1;
  undefined4 *puVar2;
  QObject *pQVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_40 [4];
  QHideEvent aQStack_3c [12];
  code *local_30;
  undefined4 uStack_2c;
  QObject *local_28;
  undefined4 local_24;

  FUN_41876bae(auStack_40,this + 0xc);
  for (iVar5 = 0; iVar1 = FUN_4188ac06(auStack_40), iVar5 < iVar1; iVar5 = iVar5 + 1) {
    puVar2 = (undefined4 *)FUN_4188ac10(auStack_40,iVar5);
    pQVar3 = (QObject *)FUN_4188a9ce(*puVar2);
    if (((pQVar3 != (QObject *)0x0) && (-1 < *(int *)(*(int *)(pQVar3 + 0x14) + 8) << 0x1f)) &&
       (iVar1 = FUN_418739be(pQVar3,0x10), iVar1 == 0)) {
      if (param_1) {
        uVar4 = 0xb;
      }
      else {
        uVar4 = 0xf;
      }
      QWidget::setAttribute(pQVar3,uVar4,0);
      hideChildren(*(QWidgetPrivate **)(pQVar3 + 4),param_1);
      QHideEvent::QHideEvent(aQStack_3c);
      if (param_1) {
        QCoreApplication::sendSpontaneousEvent(pQVar3,(QEvent *)aQStack_3c);
      }
      else {
        QCoreApplication::sendEvent(pQVar3,(QEvent *)aQStack_3c);
        if ((**(int **)(pQVar3 + 0x14) != 0) && (iVar1 = FUN_418739be(pQVar3,0x65), iVar1 != 0)) {
          hide_sys(*(QWidgetPrivate **)(pQVar3 + 4));
        }
      }
      QApplicationPrivate::sendSyntheticEnterLeave
                (*(QApplicationPrivate **)(QCoreApplication::self + 4),(QWidget *)pQVar3);
      if (!param_1) {
        local_30 = QFont::QFont;
        uStack_2c = 0x8003;
        local_24 = 0xffffffff;
        local_28 = pQVar3;
        QAccessible::updateAccessibility((QAccessibleEvent *)&local_30);
      }
      QHideEvent::~QHideEvent(aQStack_3c);
    }
  }
  FUN_4188acf2(auStack_40);
  return;
}
