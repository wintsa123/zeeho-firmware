// 功能：通过过程链接表转发对 __gnu_cxx::__ops::_Iter_pred::operator() 的调用。
// 名称：operator()
// 地址：0x2f937c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool __thiscall
__gnu_cxx::__ops::
_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>
::operator()(_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
             *this,SsoSessionPropertyAccessFunctions *param_1)

{
  bool bVar1;

  bVar1 = operator()(this,param_1);
  return bVar1;
}
