// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<Aws::Crt::Http::HttpStream,void>
// 地址：0x3f902a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Crt::Http::HttpStream,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<Aws::Crt::Http::HttpStream,
   void>(std::__weak_ptr<Aws::Crt::Http::HttpStream, (__gnu_cxx::_Lock_policy)2> const&) */

__shared_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<Aws::Crt::Http::HttpStream,void>
          (__shared_ptr<Aws::Crt::Http::HttpStream,(__gnu_cxx::_Lock_policy)2> *this,
          __weak_ptr *param_1)

{
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),(__weak_count *)(param_1 + 4))
  ;
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
