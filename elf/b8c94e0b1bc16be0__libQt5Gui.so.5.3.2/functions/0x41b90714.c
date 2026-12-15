// 功能：QPainterPath：设置 FillRule。
// 名称：setFillRule
// 地址：0x41b90714
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::setFillRule(Qt::FillRule) */

void __thiscall QPainterPath::setFillRule(QPainterPath *this,int param_2)

{
  FUN_41b93282();
  if (*(int *)(*(int *)this + 0xc) != param_2) {
    detach(this);
    *(int *)(*(int *)this + 0xc) = param_2;
  }
  return;
}
