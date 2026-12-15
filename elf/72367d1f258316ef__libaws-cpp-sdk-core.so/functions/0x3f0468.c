// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3f0468
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<aws_credentials_provider**>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<aws_credentials_provider**> * __thiscall
std::move_iterator<aws_credentials_provider**>::operator++
          (move_iterator<aws_credentials_provider**> *this)

{
  *(int *)this = *(int *)this + 4;
  return this;
}
