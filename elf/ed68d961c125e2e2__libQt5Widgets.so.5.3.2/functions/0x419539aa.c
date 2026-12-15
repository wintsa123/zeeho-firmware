// 功能：QGraphicsGridLayout：设置 ColumnAlignment。
// 名称：setColumnAlignment
// 地址：0x419539aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setColumnAlignment(int, QFlags<Qt::AlignmentFlag>) */

void __thiscall
QGraphicsGridLayout::setColumnAlignment
          (QGraphicsGridLayout *this,undefined4 param_1,undefined4 param_3)

{
  QGridLayoutEngine::setRowAlignment(*(int *)(this + 4) + 0x8c,param_1,param_3,1);
                    /* WARNING: Could not recover jumptable at 0x419539c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x18))(this);
  return;
}
