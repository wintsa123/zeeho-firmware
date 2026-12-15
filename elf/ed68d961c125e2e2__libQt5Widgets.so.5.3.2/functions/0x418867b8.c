// 功能：QWidget：设置 ContentsMargins。
// 名称：setContentsMargins
// 地址：0x418867b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setContentsMargins(QMargins const&) */

void __thiscall QWidget::setContentsMargins(QWidget *this,QMargins *param_1)

{
  setContentsMargins(this,*(int *)param_1,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
                     *(int *)(param_1 + 0xc));
  return;
}
