// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x1a5af6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<unsigned char*>::move_iterator(unsigned char*) */

move_iterator<unsigned_char*> * __thiscall
std::move_iterator<unsigned_char*>::move_iterator
          (move_iterator<unsigned_char*> *this,uchar *param_1)

{
  *(uchar **)this = param_1;
  return this;
}
