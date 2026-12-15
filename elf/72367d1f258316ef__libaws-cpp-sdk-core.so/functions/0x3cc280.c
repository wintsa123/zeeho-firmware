// 功能：返回红黑树节点 _Rb_tree_node<std::pair<std::string const, Aws::Client::AWSError<Aws::Client::CoreErrors> >> 的 _M_storage._M_value 的const 地址，供树算法访问节点值。
// 名称：_M_valptr
// 地址：0x3cc280
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >::_M_valptr() const */

undefined4 __thiscall
std::
_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
::_M_valptr(_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
            *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          __aligned_membuf<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
          ::_M_ptr((__aligned_membuf<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>
                    *)(this + 0x10));
  return uVar1;
}
