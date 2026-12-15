// 功能：QApplication：设置 字体。
// 名称：setFont
// 地址：0x418706f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setFont(QFont const&, char const*) */

void QApplication::setFont(QFont *param_1,char *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  QFont *this;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  QObject *pQVar7;
  int local_38;
  int local_34 [4];

  piVar2 = (int *)FUN_4186ec18();
  if (param_2 == (char *)0x0) {
    QGuiApplication::setFont(param_1);
    if ((piVar2 != (int *)0x0) && (iVar3 = *piVar2, *(int *)(iVar3 + 0xc) != 0)) {
      bVar1 = true;
      *piVar2 = (int)&QHashData::shared_null;
      local_34[0] = iVar3;
      FUN_41873ce0(local_34);
      goto LAB_41870734;
    }
  }
  else if (piVar2 != (int *)0x0) {
    QByteArray::QByteArray((QByteArray *)local_34,param_2,-1);
    FUN_41873fc4(piVar2,(QByteArray *)local_34,param_1);
    FUN_41873c34((QByteArray *)local_34);
  }
  bVar1 = false;
LAB_41870734:
  if ((QCoreApplicationPrivate::is_app_running != '\0') &&
     (QCoreApplicationPrivate::is_app_closing == '\0')) {
    QEvent::QEvent((QEvent *)local_34,0x24);
    QCoreApplication::sendEvent(QCoreApplication::self,(QEvent *)local_34);
    allWidgets();
    puVar5 = (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4);
    while (puVar5 != (undefined4 *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4)) {
      puVar4 = puVar5 + 1;
      pQVar7 = (QObject *)*puVar5;
      puVar5 = puVar4;
      if ((bVar1) ||
         (((param_2 == (char *)0x0 && (*(int *)(*(int *)(pQVar7 + 0x14) + 8) << 0x1f < 0)) ||
          (iVar3 = FUN_4187390c(pQVar7,param_2), iVar3 != 0)))) {
        QCoreApplication::sendEvent(pQVar7,(QEvent *)local_34);
      }
    }
    iVar6 = *(int *)(QCoreApplication::self + 4);
    iVar3 = *(int *)(iVar6 + 0x8c);
    for (puVar5 = (undefined4 *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
        iVar3 = *(int *)(iVar6 + 0x8c),
        puVar5 != (undefined4 *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4); puVar5 = puVar5 + 1) {
      QCoreApplication::sendEvent((QObject *)*puVar5,(QEvent *)local_34);
    }
    FUN_41873d92(&local_38);
    QEvent::~QEvent((QEvent *)local_34);
  }
  if ((param_2 == (char *)0x0) &&
     ((QApplicationPrivate::sys_font == 0 || (iVar3 = QFont::isCopyOf(param_1), iVar3 == 0)))) {
    if (QApplicationPrivate::set_font == (QFont *)0x0) {
      this = operator_new(8);
      QFont::QFont(this,param_1);
      QApplicationPrivate::set_font = this;
    }
    else {
      QFont::operator=(QApplicationPrivate::set_font,param_1);
    }
  }
  return;
}
