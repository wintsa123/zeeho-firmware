// 功能：通过过程链接表转发对 std::_Rb_tree::operator= 的调用。
// 名称：operator=
// 地址：0x11a88
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::operator=
          (_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *this,
          _Rb_tree *param_1)

{
  operator=(this,param_1);
  return;
}
