// 功能：通过过程链接表转发对 std::_Rb_tree::lower_bound 的调用。
// 名称：lower_bound
// 地址：0x16c0f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::lower_bound(_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
              *this,long *param_1)

{
  lower_bound(this,param_1);
  return;
}
