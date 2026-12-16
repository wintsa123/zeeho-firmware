// 功能：BaseWidget::button_click_down：可选信息 2 选择键；宿主 vtable+0xd0 返回 0 时把 this+0x40 列表中当前项（this+0x24 基址）属性置 no，循环前移索引并把新项置 yes，刷新 updateOptionalinformation2View。
// 名称：button_click_down
// 地址：0x100854
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::button_click_down() */

void __thiscall BaseWidget::button_click_down(BaseWidget *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = (**(code **)(**(int **)(this + 0x44) + 0xd0))();
  if (iVar2 != 0) {
    return;
  }
  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc));
  property_set(*(undefined4 *)(this + *piVar1 * 4 + 0x24),"no");
  iVar4 = *(int *)(this + 0x1cc);
  iVar2 = *(int *)(*(int *)(this + 0x40) + 8);
  iVar3 = *(int *)(*(int *)(this + 0x40) + 0xc);
  *(int *)(this + 0x1cc) = iVar4 + 1;
  if (iVar3 - iVar2 <= iVar4 + 1) {
    *(undefined4 *)(this + 0x1cc) = 0;
  }
  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc));
  property_set(*(undefined4 *)(this + *piVar1 * 4 + 0x24),"yes");
  updateOptionalinformation2View(this);
  return;
}
