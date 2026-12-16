// 功能：QGraphicsAnchorLayout：移除 At。
// 名称：removeAt
// 地址：0x41988ab8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsAnchorLayout::removeAt(int) */

void __thiscall QGraphicsAnchorLayout::removeAt(QGraphicsAnchorLayout *this,int param_1)

{
  int iVar1;
  int iVar2;
  QGraphicsLayoutItem *this_00;

  iVar2 = *(int *)(this + 4);
  iVar1 = *(int *)(iVar2 + 0xa8);
  if ((uint)param_1 < *(uint *)(iVar1 + 4)) {
    this_00 = *(QGraphicsLayoutItem **)(iVar1 + param_1 * 4 + *(int *)(iVar1 + 0xc));
    if (this_00 != (QGraphicsLayoutItem *)0x0) {
      FUN_41983664(iVar2,this_00,0);
      FUN_41983664(iVar2,this_00,1);
      FUN_41985926(iVar2,this_00);
      iVar1 = *(int *)(iVar2 + 0xa8);
      FUN_41988be8((int *)(iVar2 + 0xa8),iVar1 + param_1 * 4 + *(int *)(iVar1 + 0xc),
                   param_1 * 4 + 4 + *(int *)(iVar1 + 0xc) + iVar1);
      QGraphicsLayoutItem::setParentLayoutItem(this_00,(QGraphicsLayoutItem *)0x0);
                    /* WARNING: Could not recover jumptable at 0x41988b1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)this + 0x18))(this);
      return;
    }
  }
  return;
}
