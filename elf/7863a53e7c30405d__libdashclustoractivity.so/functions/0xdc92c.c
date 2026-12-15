// 功能：构造 StateInputMid 对象。
// 名称：StateInputMid
// 地址：0xdc92c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputMid::StateInputMid(PasswordUL*) */

StateInputMid * __thiscall StateInputMid::StateInputMid(StateInputMid *this,PasswordUL *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  State::State((State *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_02129260;
  *(undefined4 *)(this + 0xc) = 2;
  if (*(int *)(this + 8) != 0) {
    iVar4 = 0;
    while( true ) {
      iVar3 = *(int *)(this + 8);
      if (*(int *)(*(int *)(iVar3 + 0x1e8) + 0xc) - *(int *)(*(int *)(iVar3 + 0x1e8) + 8) <= iVar4)
      break;
      if ((iVar4 < *(int *)(iVar3 + 500)) || (*(int *)(iVar3 + 500) != iVar4)) {
        puVar1 = (undefined4 *)QList<PassNumberSeclect*>::operator[](iVar3 + 0x1e8);
        uVar2 = 3;
      }
      else {
        puVar1 = (undefined4 *)QList<PassNumberSeclect*>::operator[](iVar3 + 0x1e8);
        uVar2 = 1;
      }
      PassNumberSeclect::UpdateState((PassNumberSeclect *)*puVar1,uVar2);
      iVar4 = iVar4 + 1;
    }
    QWidget::update();
  }
  return this;
}
