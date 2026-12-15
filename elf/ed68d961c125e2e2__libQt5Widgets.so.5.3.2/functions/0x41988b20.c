// 功能：析构 QGraphicsAnchorLayout 对象。
// 名称：~QGraphicsAnchorLayout
// 地址：0x41988b20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::~QGraphicsAnchorLayout() */

QGraphicsAnchorLayout * __thiscall
QGraphicsAnchorLayout::~QGraphicsAnchorLayout(QGraphicsAnchorLayout *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QGraphicsLayoutItem *this_00;

  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR__QGraphicsAnchorLayout_41a2fa98;
  iVar1 = count(this);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    this_00 = *(QGraphicsLayoutItem **)
               (*(int *)(iVar3 + 0xa8) + iVar1 * 4 + *(int *)(*(int *)(iVar3 + 0xa8) + 0xc));
    removeAt(this,iVar1);
    if ((this_00 != (QGraphicsLayoutItem *)0x0) &&
       (iVar2 = QGraphicsLayoutItem::ownedByLayout(this_00), iVar2 != 0)) {
      (**(code **)(*(int *)this_00 + 4))(this_00);
    }
  }
  FUN_41983664(iVar3,this,0);
  FUN_41983664(iVar3,this,1);
  FUN_4198572e(iVar3);
  QGraphicsLayout::~QGraphicsLayout((QGraphicsLayout *)this);
  return this;
}
