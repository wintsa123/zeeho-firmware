// 功能：将 QString 转换为 UTF-8 字节数组，按有效区间构造标准字符串后释放临时数组。
// 名称：toStdString[abi:cxx11]
// 地址：0x42c18
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QString::toStdString[abi:cxx11]() const */

void QString::toStdString_abi_cxx11_(void)

{
  int *in_r0;
  QString local_14 [8];

  ::QString::toUtf8_helper(local_14);
  *in_r0 = (int)(in_r0 + 2);
  std::__cxx11::string::_M_construct<char_const*>();
  QByteArray::~QByteArray((QByteArray *)local_14);
  return;
}
