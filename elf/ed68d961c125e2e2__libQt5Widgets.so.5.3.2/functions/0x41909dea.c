// 功能：实现 anchorAt：处理相关业务逻辑；调用 QWidgetTextControl::anchorAt、QTextDocument::documentLayout、QAbstractTextDocumentLayout::anchorAt，返回处理结果。
// 名称：anchorAt
// 地址：0x41909dea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::anchorAt(QPointF const&) const */

QPointF * QWidgetTextControl::anchorAt(QPointF *param_1)

{
  QTextDocument::documentLayout();
  QAbstractTextDocumentLayout::anchorAt(param_1);
  return param_1;
}
