// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x3efc1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<aws_credentials_provider**>::move_iterator(aws_credentials_provider**) */

move_iterator<aws_credentials_provider**> * __thiscall
std::move_iterator<aws_credentials_provider**>::move_iterator
          (move_iterator<aws_credentials_provider**> *this,aws_credentials_provider **param_1)

{
  *(aws_credentials_provider ***)this = param_1;
  return this;
}
