// 功能：QString::toStdString：先调用 QString::toUtf8_helper 得到 UTF-8 QByteArray，再用其数据区间构造 std::string，最后析构临时 QByteArray。
// 名称：toStdString[abi:cxx11]
// 地址：0xbacc8
// 组件：libdashclustoractivity.so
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
