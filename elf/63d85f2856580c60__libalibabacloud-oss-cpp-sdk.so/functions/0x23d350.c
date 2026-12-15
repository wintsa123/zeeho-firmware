// 功能：构造 bitset 对象。
// 名称：bitset
// 地址：0x23d350
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::bitset<256u>::bitset() */

bitset<256u> * __thiscall std::bitset<256u>::bitset(bitset<256u> *this)

{
  _Base_bitset<8u>::_Base_bitset((_Base_bitset<8u> *)this);
  return this;
}
