// 功能：QAbstractScrollArea：设置 ViewportMargins。
// 名称：setViewportMargins
// 地址：0x419065bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::setViewportMargins(QMargins const&) */

void __thiscall QAbstractScrollArea::setViewportMargins(QAbstractScrollArea *this,QMargins *param_1)

{
  setViewportMargins(this,*(int *)param_1,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
                     *(int *)(param_1 + 0xc));
  return;
}
