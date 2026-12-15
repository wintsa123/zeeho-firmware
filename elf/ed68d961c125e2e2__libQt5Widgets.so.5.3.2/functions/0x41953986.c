// 功能：QGraphicsGridLayout：设置 RowAlignment。
// 名称：setRowAlignment
// 地址：0x41953986
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::setRowAlignment(int, QFlags<Qt::AlignmentFlag>) */

void __thiscall
QGraphicsGridLayout::setRowAlignment
          (QGraphicsGridLayout *this,undefined4 param_1,undefined4 param_3)

{
  QGridLayoutEngine::setRowAlignment(*(int *)(this + 4) + 0x8c,param_1,param_3,2);
                    /* WARNING: Could not recover jumptable at 0x4195399e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x18))(this);
  return;
}
