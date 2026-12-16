// 功能：实现 sectionSize：检查条件或比较数据并返回判断结果；调用 QHeaderView::sectionSize、isSectionHidden、count、visualIndex、FUN_4192f770，根据条件分支处理，返回处理结果。
// 名称：sectionSize
// 地址：0x4192c0a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sectionSize(int) const */

undefined4 __thiscall QHeaderView::sectionSize(QHeaderView *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(this + 4);
  iVar1 = isSectionHidden(this,param_1);
  if (((iVar1 == 0) && (-1 < param_1)) && (iVar1 = count(this), param_1 < iVar1)) {
    iVar1 = visualIndex(this,param_1);
    if (iVar1 != -1) {
      FUN_4192f770(uVar2);
      uVar2 = FUN_4192ad86(uVar2,iVar1);
      return uVar2;
    }
  }
  return 0;
}
