// 功能：实现 filterCaseSensitivity：处理相关业务逻辑；调用 QSortFilterProxyModel::filterCaseSensitivity、QRegExp::caseSensitivity，返回处理结果。
// 名称：filterCaseSensitivity
// 地址：0x4158784a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::filterCaseSensitivity() const */

void QSortFilterProxyModel::filterCaseSensitivity(void)

{
  int in_r0;

  QRegExp::caseSensitivity((QRegExp *)(*(int *)(in_r0 + 4) + 0x7c));
  return;
}
