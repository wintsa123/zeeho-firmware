// 功能：QApplicationPrivate：设置 SystemFont。
// 名称：setSystemFont
// 地址：0x41870874
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4187079a) */
/* WARNING: Removing unreachable block (ram,0x4187079e) */
/* QApplicationPrivate::setSystemFont(QFont const&) */

void QApplicationPrivate::setSystemFont(QFont *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  QFont *this;
  QFont *pQVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  QObject *pQVar8;
  int iStack_38;
  int aiStack_34 [8];

  if (sys_font == (QFont *)0x0) {
    pQVar4 = operator_new(8);
    QFont::QFont(pQVar4,param_1);
    sys_font = pQVar4;
  }
  else {
    QFont::operator=(sys_font,param_1);
  }
  pQVar4 = sys_font;
  if (set_font != (QFont *)0x0) {
    return;
  }
  piVar2 = (int *)FUN_4186ec18();
  QGuiApplication::setFont(pQVar4);
  if ((piVar2 == (int *)0x0) || (iVar3 = *piVar2, *(int *)(iVar3 + 0xc) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
    *piVar2 = (int)&QHashData::shared_null;
    aiStack_34[0] = iVar3;
    FUN_41873ce0(aiStack_34);
  }
  if ((QCoreApplicationPrivate::is_app_running != '\0') &&
     (QCoreApplicationPrivate::is_app_closing == '\0')) {
    QEvent::QEvent((QEvent *)aiStack_34,0x24);
    QCoreApplication::sendEvent(QCoreApplication::self,(QEvent *)aiStack_34);
    QApplication::allWidgets();
    puVar6 = (undefined4 *)(iStack_38 + 0x10 + *(int *)(iStack_38 + 8) * 4);
    while (puVar6 != (undefined4 *)(iStack_38 + 0x10 + *(int *)(iStack_38 + 0xc) * 4)) {
      puVar5 = puVar6 + 1;
      pQVar8 = (QObject *)*puVar6;
      puVar6 = puVar5;
      if (((bVar1) || (*(int *)(*(int *)(pQVar8 + 0x14) + 8) << 0x1f < 0)) ||
         (iVar3 = FUN_4187390c(pQVar8,0), iVar3 != 0)) {
        QCoreApplication::sendEvent(pQVar8,(QEvent *)aiStack_34);
      }
    }
    iVar7 = *(int *)(QCoreApplication::self + 4);
    iVar3 = *(int *)(iVar7 + 0x8c);
    for (puVar6 = (undefined4 *)(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4);
        iVar3 = *(int *)(iVar7 + 0x8c),
        puVar6 != (undefined4 *)(iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4); puVar6 = puVar6 + 1) {
      QCoreApplication::sendEvent((QObject *)*puVar6,(QEvent *)aiStack_34);
    }
    FUN_41873d92(&iStack_38);
    QEvent::~QEvent((QEvent *)aiStack_34);
  }
  if ((sys_font == (QFont *)0x0) || (iVar3 = QFont::isCopyOf(pQVar4), iVar3 == 0)) {
    if (set_font == (QFont *)0x0) {
      this = operator_new(8);
      QFont::QFont(this,pQVar4);
      set_font = this;
    }
    else {
      QFont::operator=(set_font,pQVar4);
    }
  }
  return;
}
