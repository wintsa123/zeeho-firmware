// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3b641c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::HttpRequest>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Http::HttpRequest>&&)
    */

shared_ptr<Aws::Http::HttpRequest> * __thiscall
std::shared_ptr<Aws::Http::HttpRequest>::operator=
          (shared_ptr<Aws::Http::HttpRequest> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Http::HttpRequest>&>(param_1);
  __shared_ptr<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
