// 功能：析构 QWindowContainer 对象。
// 名称：~QWindowContainer
// 地址：0x41895bfe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowContainer::~QWindowContainer() */

QWindowContainer * __thiscall QWindowContainer::~QWindowContainer(QWindowContainer *this)

{
  int *piVar1;

  *(undefined ***)this = &PTR_metaObject_41a3058c;
  *(undefined ***)(this + 8) = &PTR__QWindowContainer_41a3065c;
  piVar1 = (int *)FUN_4186e0fe(*(int *)(this + 4) + 0x100);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
  }
  QWidget::~QWidget((QWidget *)this);
  return this;
}
