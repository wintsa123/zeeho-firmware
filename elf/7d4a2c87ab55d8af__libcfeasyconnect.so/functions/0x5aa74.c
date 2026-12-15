// 功能：QString::toStdString[abi:cxx11]：先通过 QString::toUtf8_helper 转出 UTF-8 的 QByteArray，再用其区间构造 std::string 返回。
// 名称：toStdString[abi:cxx11]
// 地址：0x5aa74
// 组件：libcfeasyconnect.so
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
