// 功能：实现 blockBoundingRect：处理相关业务逻辑；调用 QWidgetTextControl::blockBoundingRect、QTextDocument::documentLayout，返回处理结果。
// 名称：blockBoundingRect
// 地址：0x41908d88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::blockBoundingRect(QTextBlock const&) const */

void __thiscall QWidgetTextControl::blockBoundingRect(QWidgetTextControl *this,QTextBlock *param_1)

{
  int *piVar1;

  piVar1 = (int *)QTextDocument::documentLayout();
                    /* WARNING: Could not recover jumptable at 0x41908da0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x44))(piVar1,param_1);
  return;
}
