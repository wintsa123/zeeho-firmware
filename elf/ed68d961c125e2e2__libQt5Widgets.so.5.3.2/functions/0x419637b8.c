// 功能：QGraphicsLayoutItem：设置 SizePolicy。
// 名称：setSizePolicy
// 地址：0x419637b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayoutItem::setSizePolicy(QSizePolicy const&) */

void __thiscall QGraphicsLayoutItem::setSizePolicy(QGraphicsLayoutItem *this,QSizePolicy *param_1)

{
  int iVar1;

  if (*(int *)(*(int *)(this + 4) + 4) == *(int *)param_1) {
    return;
  }
  iVar1 = *(int *)this;
  *(int *)(*(int *)(this + 4) + 4) = *(int *)param_1;
                    /* WARNING: Could not recover jumptable at 0x419637ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x10))();
  return;
}
