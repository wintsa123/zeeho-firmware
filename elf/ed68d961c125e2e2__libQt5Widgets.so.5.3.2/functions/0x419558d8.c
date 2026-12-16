// 功能：QGraphicsItem：移除 FromIndex。
// 名称：removeFromIndex
// 地址：0x419558d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::removeFromIndex() */

void __thiscall QGraphicsItem::removeFromIndex(QGraphicsItem *this)

{
  int *piVar1;
  int iVar2;

  if (((int)((uint)*(byte *)(*(int *)(this + 4) + 0xa6) << 0x1e) < 0) ||
     (iVar2 = *(int *)(*(int *)(this + 4) + 0x3c), iVar2 == 0)) {
    return;
  }
  piVar1 = *(int **)(*(int *)(iVar2 + 4) + 0x50);
                    /* WARNING: Could not recover jumptable at 0x419558f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x5c))(piVar1,this);
  return;
}
