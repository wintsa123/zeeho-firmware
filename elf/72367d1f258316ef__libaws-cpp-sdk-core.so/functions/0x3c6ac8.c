// 功能：在长度10的 ProfilePropertyAccessFunctions 常量数组中按属性名查找匹配项：使用带 lambda 谓词的 _Iter_pred 进行类型分派搜索。
// 名称：__find_if<Aws::Config::ProfilePropertyAccessFunctions_const*,__gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)#1}>>
// 地址：0x3c6ac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003c6ae8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::ProfilePropertyAccessFunctions const*
   std::__find_if<Aws::Config::ProfilePropertyAccessFunctions const*,
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,
   10u>(Aws::Config::ProfilePropertyAccessFunctions const (&) [10u], std::__cxx11::string
   const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions const&)#1}>
   >(Aws::Config::ProfilePropertyAccessFunctions const*, Aws::Config::ProfilePropertyAccessFunctions
   const*,
   __gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,
   10u>(Aws::Config::ProfilePropertyAccessFunctions const (&) [10u], std::__cxx11::string
   const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions const&)#1}>) */

ProfilePropertyAccessFunctions *
std::
__find_if<Aws::Config::ProfilePropertyAccessFunctions_const*,__gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_>>
          (ProfilePropertyAccessFunctions *param_1,undefined4 param_2,undefined4 param_3)

{
  ProfilePropertyAccessFunctions *pPVar1;
  ProfilePropertyAccessFunctions *local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<Aws::Config::ProfilePropertyAccessFunctions_const*>(local_1c);
  pPVar1 = __find_if<Aws::Config::ProfilePropertyAccessFunctions_const*,__gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_>>
                     (param_1,param_2,param_3);
  return pPVar1;
}
