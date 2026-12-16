// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x2488de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<char*>::move_iterator(char*) */

move_iterator<char*> * __thiscall
std::move_iterator<char*>::move_iterator(move_iterator<char*> *this,char *param_1)

{
  *(char **)this = param_1;
  return this;
}
