// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x312cfa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::ServiceSpecificParameters>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Http::ServiceSpecificParameters>
   const&) */

shared_ptr<Aws::Http::ServiceSpecificParameters> * __thiscall
std::shared_ptr<Aws::Http::ServiceSpecificParameters>::operator=
          (shared_ptr<Aws::Http::ServiceSpecificParameters> *this,shared_ptr *param_1)

{
  __shared_ptr<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
