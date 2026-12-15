// 功能：析构 ScreenInterface 对象。
// 名称：~ScreenInterface
// 地址：0x176eec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::~ScreenInterface() */

ScreenInterface * __thiscall ScreenInterface::~ScreenInterface(ScreenInterface *this)

{
  ScreenInterface *pSVar1;
  ScreenInterface *pSVar2;
  int iVar3;

  *(undefined ***)this = &PTR_metaObject_02130bb4;
  *(undefined **)(this + 8) = &DAT_02130c84;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18),100);
  }
  iVar3 = 0xac;
  QPixmap::~QPixmap((QPixmap *)(this + 0x19c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x184));
  QPixmap::~QPixmap((QPixmap *)(this + 0x16c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x154));
  QPixmap::~QPixmap((QPixmap *)(this + 0x13c));
  (*(code *)**(undefined4 **)(this + 0x124))(this + 0x124);
  QPixmap::~QPixmap((QPixmap *)(this + 0x10c));
  QPixmap::~QPixmap((QPixmap *)(this + 0xf4));
  QPixmap::~QPixmap((QPixmap *)(this + 0xdc));
  QPixmap::~QPixmap((QPixmap *)(this + 0xc4));
  do {
    pSVar1 = this + iVar3;
    pSVar2 = this + iVar3;
    iVar3 = iVar3 + -0x18;
    (*(code *)**(undefined4 **)pSVar1)(pSVar2);
  } while (iVar3 != 100);
  QPixmap::~QPixmap((QPixmap *)(this + 100));
  QPixmap::~QPixmap((QPixmap *)(this + 0x4c));
  QPixmap::~QPixmap((QPixmap *)(this + 0x34));
  QPalette::~QPalette((QPalette *)(this + 0x2c));
  QPalette::~QPalette((QPalette *)(this + 0x24));
  QPalette::~QPalette((QPalette *)(this + 0x1c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
