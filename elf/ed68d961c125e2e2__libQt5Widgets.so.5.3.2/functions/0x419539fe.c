// 功能：实现 columnCount：检查条件或比较数据并返回判断结果；调用 QGraphicsGridLayout::columnCount、QGridLayoutEngine::effectiveLastRow，返回处理结果。
// 名称：columnCount
// 地址：0x419539fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::columnCount() const */

int QGraphicsGridLayout::columnCount(void)

{
  int in_r0;
  int iVar1;

  iVar1 = QGridLayoutEngine::effectiveLastRow(*(int *)(in_r0 + 4) + 0x8c,1);
  return iVar1 + 1;
}
