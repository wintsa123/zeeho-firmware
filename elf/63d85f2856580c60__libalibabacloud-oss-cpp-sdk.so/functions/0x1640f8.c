// 功能：通过过程链接表转发对 std::__shared_ptr::__shared_ptr 的调用。
// 名称：__shared_ptr<std::__cxx11::stringstream,void>
// 地址：0x1640f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::__cxx11::stringstream,void>
          (__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *this,__shared_ptr *param_1)

{
  __shared_ptr<std::__cxx11::stringstream,void>(this,param_1);
  return;
}
