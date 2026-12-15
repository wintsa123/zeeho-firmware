// 功能：array：获取底层数据的指针。
// 名称：data
// 地址：0x2bb368
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::array<char const, 75113u>::data() const */

undefined4 __thiscall std::array<char_const,75113u>::data(array<char_const,75113u> *this)

{
  undefined4 uVar1;

  uVar1 = __array_traits<char_const,75113u>::_S_ptr((char *)this);
  return uVar1;
}
