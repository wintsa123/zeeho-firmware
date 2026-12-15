// 功能：析构 QAccessibleWidget 对象。
// 名称：~QAccessibleWidget
// 地址：0x4192297c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::~QAccessibleWidget() */

QAccessibleWidget * __thiscall QAccessibleWidget::~QAccessibleWidget(QAccessibleWidget *this)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = *(void **)(this + 0xc);
  *(undefined ***)this = &PTR__QAccessibleWidget_41a2cd94;
  *(undefined ***)(this + 8) = &PTR__QAccessibleWidget_41a2cdfc;
  if (pvVar2 != (void *)0x0) {
    iVar1 = FUN_4186e0b6(*(undefined4 *)((int)pvVar2 + 8));
    if (iVar1 == 0) {
      FUN_41922950(*(undefined4 *)((int)pvVar2 + 8));
    }
    FUN_4186e0ca((int)pvVar2 + 4);
    operator_delete(pvVar2);
  }
  QAccessibleObject::~QAccessibleObject((QAccessibleObject *)this);
  return this;
}
