// 功能：析构 QWidgetPrivate 对象。
// 名称：~QWidgetPrivate
// 地址：0x41883b20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::~QWidgetPrivate() */

QWidgetPrivate * __thiscall QWidgetPrivate::~QWidgetPrivate(QWidgetPrivate *this)

{
  int iVar1;

  *(undefined ***)this = &PTR__QWidgetPrivate_41a287d0;
  if (*(int *)(this + 0x5c) != 0) {
    *(undefined4 *)(*(int *)(this + 0x5c) + 8) = 0;
  }
  if (*(int *)(this + 0x40) != 0) {
    deleteExtra(this);
  }
  if (*(int **)(this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x68) + 0x10))();
  }
  iVar1 = FUN_4186e0b6(*(undefined4 *)(this + 0xe8));
  if (iVar1 == 0) {
    FUN_4188b090(*(undefined4 *)(this + 0xe8));
  }
  FUN_4188acdc(this + 0xe4);
  QLocale::~QLocale((QLocale *)(this + 0xd8));
  QFont::~QFont((QFont *)(this + 0xbc));
  QPalette::~QPalette((QPalette *)(this + 0xb4));
  FUN_4186e0ca(this + 0x78);
  FUN_4186e0ca(this + 0x74);
  QRegion::~QRegion((QRegion *)(this + 0x70));
  QRegion::~QRegion((QRegion *)(this + 0x6c));
  QObjectPrivate::~QObjectPrivate((QObjectPrivate *)this);
  return this;
}
