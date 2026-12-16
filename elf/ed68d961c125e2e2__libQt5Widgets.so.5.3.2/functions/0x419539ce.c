// 功能：QGraphicsGridLayout：设置 Alignment。
// 名称：setAlignment
// 地址：0x419539ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setAlignment(QGraphicsLayoutItem*, QFlags<Qt::AlignmentFlag>) */

void QGraphicsGridLayout::setAlignment(int *param_1)

{
  FUN_41980dec(param_1[1] + 0x8c);
                    /* WARNING: Could not recover jumptable at 0x419539e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))(param_1);
  return;
}
