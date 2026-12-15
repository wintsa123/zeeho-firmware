// 功能：实现 sectionResizeMode：处理相关业务逻辑；调用 QHeaderView::sectionResizeMode、visualIndex、FUN_4192ae26，根据条件分支处理，返回处理结果。
// 名称：sectionResizeMode
// 地址：0x4192ae4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::sectionResizeMode(int) const */

undefined4 __thiscall QHeaderView::sectionResizeMode(QHeaderView *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(this + 4);
  iVar1 = visualIndex(this,param_1);
  if (iVar1 == -1) {
    return 2;
  }
  uVar2 = FUN_4192ae26(uVar2,iVar1);
  return uVar2;
}
