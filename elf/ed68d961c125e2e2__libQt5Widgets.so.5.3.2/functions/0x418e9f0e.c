// 功能：析构 QMenu 对象。
// 名称：~QMenu
// 地址：0x418e9f0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::~QMenu() */

QMenu * __thiscall QMenu::~QMenu(QMenu *this)

{
  Node *pNVar1;
  int iVar2;
  Node *pNVar3;
  int iVar4;

  iVar4 = *(int *)(this + 4);
  *(undefined ***)(this + 8) = &PTR__QMenu_41a2acb4;
  iVar2 = *(int *)(iVar4 + 0x110);
  *(undefined ***)this = &PTR_metaObject_41a2abe4;
  if (*(int *)(iVar2 + 0xc) != 0) {
    FUN_418ecea8(iVar4 + 0x110);
    pNVar3 = *(Node **)(iVar4 + 0x110);
    iVar2 = 0;
    do {
      pNVar1 = pNVar3;
      if (iVar2 == *(int *)(pNVar3 + 0x18)) break;
      iVar2 = iVar2 + 1;
      pNVar1 = *(Node **)(*(int *)(pNVar3 + 4) + -4 + iVar2 * 4);
    } while (pNVar3 == pNVar1);
    for (; FUN_418ecea8(iVar4 + 0x110), *(Node **)(iVar4 + 0x110) != pNVar1;
        pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
      if (*(int *)(pNVar1 + 0xc) != 0) {
        QWidgetAction::releaseWidget(*(QWidget **)(pNVar1 + 8));
        *(undefined4 *)(pNVar1 + 0xc) = 0;
      }
    }
  }
  if (*(int *)(iVar4 + 0x134) != 0) {
    QEventLoop::exit(*(int *)(iVar4 + 0x134));
  }
  hideTearOffMenu(this);
  QWidget::~QWidget((QWidget *)this);
  return this;
}
