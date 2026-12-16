// 功能：QGraphicsGridLayout：设置 ColumnMinimumWidth。
// 名称：setColumnMinimumWidth
// 地址：0x419538c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setColumnMinimumWidth(int, float) */

void QGraphicsGridLayout::setColumnMinimumWidth(int param_1,float param_2)

{
  QGridLayoutEngine::setRowSizeHint(*(int *)(param_1 + 4) + 0x8c,0);
                    /* WARNING: Could not recover jumptable at 0x419538e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x18))(param_1);
  return;
}
