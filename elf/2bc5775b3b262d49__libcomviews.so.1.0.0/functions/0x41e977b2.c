// 功能：BaseControlPrivate：显示 ReverseView。
// 名称：showReverseView
// 地址：0x41e977b2
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControlPrivate::showReverseView(bool) */

void __thiscall BaseControlPrivate::showReverseView(BaseControlPrivate *this,bool param_1)

{
  int *piVar1;
  QWidget *pQVar2;
  ReverseView *this_00;
  QWeakPointer<QObject> *this_01;
  QRect aQStack_28 [20];

  this_01 = (QWeakPointer<QObject> *)(this + 0x14);
  piVar1 = (int *)QWeakPointer<QObject>::data(this_01);
  if (param_1) {
    if (piVar1 == (int *)0x0) {
      spappframework::UIManager::getDeskTopRect();
      pQVar2 = (QWidget *)spappframework::UIManager::getUIHerarchy(0);
      this_00 = operator_new(0x18);
      ReverseView::ReverseView(this_00,aQStack_28,pQVar2);
      QWeakPointer<QObject>::assign<QObject>((QObject *)this_01);
      QWeakPointer<QObject>::data(this_01);
      QWidget::show();
    }
  }
  else if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))();
  }
  return;
}
