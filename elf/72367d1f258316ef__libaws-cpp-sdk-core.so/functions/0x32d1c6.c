// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Http::HttpRequest,void>
// 地址：0x32d1c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::HttpRequest const>::shared_ptr<Aws::Http::HttpRequest,
   void>(std::shared_ptr<Aws::Http::HttpRequest> const&) */

shared_ptr<Aws::Http::HttpRequest_const> * __thiscall
std::shared_ptr<Aws::Http::HttpRequest_const>::shared_ptr<Aws::Http::HttpRequest,void>
          (shared_ptr<Aws::Http::HttpRequest_const> *this,shared_ptr *param_1)

{
  __shared_ptr<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Http::HttpRequest,void>
            ((__shared_ptr<Aws::Http::HttpRequest_const,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
