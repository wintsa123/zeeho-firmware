// 功能：QGraphicsGridLayout：设置 ColumnPreferredWidth。
// 名称：setColumnPreferredWidth
// 地址：0x419538f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setColumnPreferredWidth(int, float) */

void QGraphicsGridLayout::setColumnPreferredWidth(int param_1,float param_2)

{
  QGridLayoutEngine::setRowSizeHint(*(int *)(param_1 + 4) + 0x8c,1);
                    /* WARNING: Could not recover jumptable at 0x4195390c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x18))(param_1);
  return;
}
