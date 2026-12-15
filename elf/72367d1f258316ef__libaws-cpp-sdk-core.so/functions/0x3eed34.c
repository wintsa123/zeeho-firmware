// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x3eed34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider> const&,
   decltype(nullptr)) */

bool std::operator==(shared_ptr *param_1,_func_decltype_nullptr *param_2)

{
  bool bVar1;

  bVar1 = __shared_ptr::operator_cast_to_bool((__shared_ptr *)param_1);
  return !bVar1;
}
