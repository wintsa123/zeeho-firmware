// 功能：QGraphicsTextItem：设置 Document。
// 名称：setDocument
// 地址：0x4195af72
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::setDocument(QTextDocument*) */

void QGraphicsTextItem::setDocument(QTextDocument *param_1)

{
  QTextDocument *pQVar1;
  undefined4 *puVar2;
  undefined8 local_18;

  local_18._0_4_ = param_1;
  pQVar1 = (QTextDocument *)FUN_4195ad94(*(undefined4 *)(param_1 + 0x10));
  QWidgetTextControl::setDocument(pQVar1);
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  local_18 = QWidgetTextControl::size((QWidgetTextControl *)*puVar2);
  FUN_4195ac90(puVar2,&local_18);
  return;
}
