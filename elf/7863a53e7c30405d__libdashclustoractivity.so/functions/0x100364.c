// 功能：BaseWidget：更新 Optionalinformation1。
// 名称：updateOptionalinformation1
// 地址：0x100364
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::updateOptionalinformation1() */

void __thiscall BaseWidget::updateOptionalinformation1(BaseWidget *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
  property_set(*(undefined4 *)(this + (*piVar1 + 6) * 4),"no");
  iVar4 = *(int *)(this + 0x1c8);
  iVar2 = *(int *)(*(int *)(this + 0x3c) + 8);
  iVar3 = *(int *)(*(int *)(this + 0x3c) + 0xc);
  *(int *)(this + 0x1c8) = iVar4 + 1;
  if (iVar3 - iVar2 <= iVar4 + 1) {
    *(undefined4 *)(this + 0x1c8) = 0;
  }
  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
  property_set(*(undefined4 *)(this + (*piVar1 + 6) * 4),"yes");
  updateOptionalinformation1View(this);
  return;
}
