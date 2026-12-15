// 功能：构造 BaseView 对象。
// 名称：BaseView
// 地址：0x41e948b0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseView::BaseView(QString, QWidget*) */

BaseView * __thiscall BaseView::BaseView(BaseView *this,undefined4 *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  QWidget::QWidget((QWidget *)this,param_3,0);
  *(undefined ***)(this + 8) = &PTR__BaseView_41f0428c;
  piVar4 = (int *)*param_2;
  *(undefined ***)this = &PTR_metaObject_41f041bc;
  iVar3 = *piVar4;
  *(int **)(this + 0x18) = piVar4;
  if (1 < iVar3 + 1U) {
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  uVar2 = BaseControl::getInstance();
  *(undefined4 *)(this + 0x1c) = uVar2;
  QWidget::setFocusPolicy(this,0xb);
  QWidget::setFocus(this,7);
  return this;
}
