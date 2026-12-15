// 功能：实现 specificity：处理相关业务逻辑；调用 QCss::Selector::specificity、FUN_41b4cab4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：specificity
// 地址：0x41b476dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Selector::specificity() const */

int __thiscall QCss::Selector::specificity(Selector *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)this;
  iVar1 = 0;
  iVar7 = *(int *)(iVar6 + 4);
  for (iVar5 = 0; iVar5 < iVar7; iVar5 = iVar5 + 1) {
    iVar3 = iVar5 * 0x14 + *(int *)(iVar6 + 0xc);
    iVar2 = iVar6 + iVar3;
    if (*(int *)(*(int *)(iVar6 + iVar3) + 4) != 0) {
      iVar1 = iVar1 + 1;
    }
    iVar4 = *(int *)(*(int *)(iVar2 + 0xc) + 4);
    iVar3 = *(int *)(*(int *)(iVar2 + 8) + 4);
    iVar2 = FUN_41b4cab4(iVar2 + 4);
    iVar1 = iVar1 + (iVar4 + iVar3) * 0x10 + iVar2 * 0x100;
  }
  return iVar1;
}
