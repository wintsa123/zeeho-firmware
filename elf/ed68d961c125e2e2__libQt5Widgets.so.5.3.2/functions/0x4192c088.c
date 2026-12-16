// 功能：实现 logicalIndexAt：处理相关业务逻辑；调用 QHeaderView::logicalIndexAt、visualIndexAt、logicalIndex，根据条件分支处理，返回处理结果。
// 名称：logicalIndexAt
// 地址：0x4192c088
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::logicalIndexAt(int) const */

undefined4 __thiscall QHeaderView::logicalIndexAt(QHeaderView *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = visualIndexAt(this,param_1);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  uVar1 = logicalIndex(this,iVar2);
  return uVar1;
}
