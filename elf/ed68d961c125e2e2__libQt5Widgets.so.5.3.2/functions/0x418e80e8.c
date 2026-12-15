// 功能：QMenu：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x418e80e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::isEmpty() const */

undefined4 QMenu::isEmpty(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QAction *this;
  undefined1 auStack_1c [4];

  iVar3 = 0;
  while( true ) {
    QWidget::actions();
    iVar1 = FUN_418ec80c(auStack_1c);
    FUN_4188acdc(auStack_1c);
    if (iVar1 <= iVar3) {
      return 1;
    }
    QWidget::actions();
    puVar2 = (undefined4 *)FUN_418ec7fc(auStack_1c,iVar3);
    this = (QAction *)*puVar2;
    FUN_4188acdc(auStack_1c);
    iVar1 = QAction::isSeparator(this);
    if ((iVar1 == 0) && (iVar1 = QAction::isVisible(this), iVar1 != 0)) break;
    iVar3 = iVar3 + 1;
  }
  return 0;
}
