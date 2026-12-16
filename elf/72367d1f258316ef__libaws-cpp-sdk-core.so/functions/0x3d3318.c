// 功能：_Iter_pred：执行函数调用运算。
// 名称：operator()
// 地址：0x3d3318
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,
   10u>(Aws::Config::ProfilePropertyAccessFunctions const (&) [10u], std::__cxx11::string
   const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions
   const&)#1}>::TEMPNAMEPLACEHOLDERVALUE(Aws::Config::ProfilePropertyAccessFunctions const*) */

bool __thiscall
__gnu_cxx::__ops::
_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)#1}>
::operator()(_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_>
             *this,ProfilePropertyAccessFunctions *param_1)

{
  undefined1 uVar1;

  uVar1 = Aws::Config::
          FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)
          ::{lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)#1}::operator()
                    ((_lambda_Aws__Config__ProfilePropertyAccessFunctions_const___1_ *)this,param_1)
  ;
  return (bool)uVar1;
}
