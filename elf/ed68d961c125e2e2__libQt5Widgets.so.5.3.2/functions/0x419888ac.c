// 功能：实现 itemAt：处理相关业务逻辑；调用 QGraphicsAnchorLayout::itemAt，根据条件分支处理，返回处理结果。
// 名称：itemAt
// 地址：0x419888ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::itemAt(int) const */

undefined4 __thiscall QGraphicsAnchorLayout::itemAt(QGraphicsAnchorLayout *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(this + 4) + 0xa8);
  if ((uint)param_1 < *(uint *)(iVar2 + 4)) {
    uVar1 = *(undefined4 *)(iVar2 + param_1 * 4 + *(int *)(iVar2 + 0xc));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
