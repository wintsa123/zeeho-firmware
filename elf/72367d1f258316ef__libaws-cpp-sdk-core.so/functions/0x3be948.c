// 功能：构造 reverse_iterator 对象。
// 名称：reverse_iterator
// 地址：0x3be948
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<char const*>::reverse_iterator(std::reverse_iterator<char const*> const&)
    */

reverse_iterator<char_const*> * __thiscall
std::reverse_iterator<char_const*>::reverse_iterator
          (reverse_iterator<char_const*> *this,reverse_iterator *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
