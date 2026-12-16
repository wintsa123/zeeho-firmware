// 功能：QPageSize：判断是否为 EquivalentTo。
// 名称：isEquivalentTo
// 地址：0x41b77cd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::isEquivalentTo(QPageSize const&) const */

bool __thiscall QPageSize::isEquivalentTo(QPageSize *this,QPageSize *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  iVar1 = *(int *)param_1;
  if (iVar2 == iVar1) {
    return true;
  }
  if (((iVar2 == 0) || (iVar1 == 0)) || (*(int *)(iVar2 + 0xc) != *(int *)(iVar1 + 0xc))) {
    return false;
  }
  return *(int *)(iVar2 + 0x10) == *(int *)(iVar1 + 0x10);
}
