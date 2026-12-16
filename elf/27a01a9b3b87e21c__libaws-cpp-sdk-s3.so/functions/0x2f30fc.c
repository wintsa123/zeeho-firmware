// 功能：实现 _M_valptr：处理相关业务逻辑；调用 _M_ptr。
// 名称：_M_valptr
// 地址：0x2f30fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> >
   >::_M_valptr() const */

undefined4 __thiscall
std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>::_M_valptr
          (_Rb_tree_node<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>> *this)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::
          __aligned_membuf<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>::
          _M_ptr((__aligned_membuf<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
                  *)(this + 0x10));
  return uVar1;
}
