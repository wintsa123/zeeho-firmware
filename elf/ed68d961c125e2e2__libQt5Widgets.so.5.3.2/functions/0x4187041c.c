// 功能：QApplicationPrivate：设置 Palette_helper。
// 名称：setPalette_helper
// 地址：0x4187041c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::setPalette_helper(QPalette const&, char const*, bool) */

void QApplicationPrivate::setPalette_helper(QPalette *param_1,char *param_2,bool param_3)

{
  int *piVar1;
  int iVar2;
  QPalette *pQVar3;
  QObject *pQVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_40;
  QPalette aQStack_3c [8];
  int local_34 [4];

  QPalette::QPalette(aQStack_3c,param_1);
  if (app_style != (int *)0x0) {
    (**(code **)(*app_style + 0x40))(app_style,aQStack_3c);
  }
  piVar1 = (int *)FUN_4186eba8();
  if (param_2 == (char *)0x0) {
    if ((QGuiApplicationPrivate::app_pal != (QPalette *)0x0) &&
       (iVar2 = QPalette::isCopyOf(aQStack_3c), iVar2 != 0)) goto LAB_41870464;
    if (QGuiApplicationPrivate::app_pal == (QPalette *)0x0) {
      pQVar3 = operator_new(8);
      QPalette::QPalette(pQVar3,aQStack_3c);
      QGuiApplicationPrivate::app_pal = pQVar3;
    }
    else {
      QPalette::operator=(QGuiApplicationPrivate::app_pal,aQStack_3c);
    }
    if ((piVar1 == (int *)0x0) || (iVar2 = *piVar1, *(int *)(iVar2 + 0xc) == 0)) goto LAB_4187048e;
    if (param_3) {
      *piVar1 = (int)&QHashData::shared_null;
      local_34[0] = iVar2;
      FUN_41873cb0(local_34);
    }
    else {
      param_3 = true;
    }
  }
  else {
    if (piVar1 != (int *)0x0) {
      QByteArray::QByteArray((QByteArray *)local_34,param_2,-1);
      FUN_41873ea4(piVar1,(QByteArray *)local_34,aQStack_3c);
      FUN_41873c34((QByteArray *)local_34);
    }
LAB_4187048e:
    param_3 = false;
  }
  if ((QCoreApplicationPrivate::is_app_running != '\0') &&
     (QCoreApplicationPrivate::is_app_closing == '\0')) {
    QEvent::QEvent((QEvent *)local_34,0x26);
    QCoreApplication::sendEvent(QCoreApplication::self,(QEvent *)local_34);
    QApplication::allWidgets();
    puVar5 = (undefined4 *)(local_40 + 0x10 + *(int *)(local_40 + 8) * 4);
    while (puVar5 != (undefined4 *)(local_40 + 0x10 + *(int *)(local_40 + 0xc) * 4)) {
      puVar6 = puVar5 + 1;
      pQVar4 = (QObject *)*puVar5;
      puVar5 = puVar6;
      if ((param_3 != false) ||
         (((param_2 == (char *)0x0 && (*(int *)(*(int *)(pQVar4 + 0x14) + 8) << 0x1f < 0)) ||
          (iVar2 = FUN_4187390c(pQVar4,param_2), iVar2 != 0)))) {
        QCoreApplication::sendEvent(pQVar4,(QEvent *)local_34);
      }
    }
    iVar7 = *(int *)(QCoreApplication::self + 4);
    iVar2 = *(int *)(iVar7 + 0x8c);
    for (puVar5 = (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
        iVar2 = *(int *)(iVar7 + 0x8c),
        puVar5 != (undefined4 *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4); puVar5 = puVar5 + 1) {
      QCoreApplication::sendEvent((QObject *)*puVar5,(QEvent *)local_34);
    }
    FUN_41873d92(&local_40);
    QEvent::~QEvent((QEvent *)local_34);
  }
  if ((param_2 == (char *)0x0) &&
     ((sys_pal == 0 || (iVar2 = QPalette::isCopyOf(param_1), iVar2 == 0)))) {
    if (set_pal == (QPalette *)0x0) {
      pQVar3 = operator_new(8);
      QPalette::QPalette(pQVar3,param_1);
      set_pal = pQVar3;
    }
    else {
      QPalette::operator=(set_pal,param_1);
    }
  }
LAB_41870464:
  QPalette::~QPalette(aQStack_3c);
  return;
}
