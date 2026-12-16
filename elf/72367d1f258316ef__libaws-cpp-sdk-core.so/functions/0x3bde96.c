// 功能：std：查找 if。
// 名称：find_if<Aws::Config::ProfilePropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)#1}>
// 地址：0x3bde96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003bdeb0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Config::ProfilePropertyAccessFunctions const*
   std::find_if<Aws::Config::ProfilePropertyAccessFunctions const*,
   Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,
   10u>(Aws::Config::ProfilePropertyAccessFunctions const (&) [10u], std::__cxx11::string
   const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions
   const&)#1}>(Aws::Config::ProfilePropertyAccessFunctions const*,
   Aws::Config::ProfilePropertyAccessFunctions const*,
   Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,
   10u>(Aws::Config::ProfilePropertyAccessFunctions const (&) [10u], std::__cxx11::string
   const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions const&)#1}) */

ProfilePropertyAccessFunctions *
std::
find_if<Aws::Config::ProfilePropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  ProfilePropertyAccessFunctions *pPVar2;

  uVar1 = __gnu_cxx::__ops::
          __pred_iter<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_>
                    (param_3);
  pPVar2 = __find_if<Aws::Config::ProfilePropertyAccessFunctions_const*,__gnu_cxx::__ops::_Iter_pred<Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_>>
                     (uVar1,param_2,uVar1);
  return pPVar2;
}
