// 功能：构造 StateNone 对象。
// 名称：StateNone
// 地址：0xdca98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateNone::StateNone(PasswordUL*) */

StateNone * __thiscall StateNone::StateNone(StateNone *this,PasswordUL *param_1)

{
  int iVar1;
  int iVar2;

  State::State((State *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212997c;
  if (*(int *)(this + 8) != 0) {
    for (iVar2 = 0; iVar1 = *(int *)(*(int *)(this + 8) + 0x1e8),
        iVar2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8); iVar2 = iVar2 + 1) {
      QList<PassNumberSeclect*>::operator[](*(int *)(this + 8) + 0x1e8);
      QWidget::hide();
    }
    QWidget::update();
  }
  return this;
}
