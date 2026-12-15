// 功能：返回红黑树节点中 pair<const string, Aws::Client::AWSError<CoreErrors>> 值的存储地址，即节点起始偏移0x10处。
// 名称：_M_valptr
// 地址：0x3bd3ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Client::AWSError<Aws::Client::CoreErrors> > >::_M_valptr() */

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
