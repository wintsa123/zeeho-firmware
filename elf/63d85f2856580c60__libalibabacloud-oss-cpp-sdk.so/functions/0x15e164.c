// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<bool(*&)(std::_Any_data_const&,char&&)>
// 地址：0x15e164
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<bool(*&)(std::_Any_data_const&,char&&)>(_func_bool__Any_data_ptr_char_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<bool(*&)(std::_Any_data_const&,char&&)>(param_1);
  return ptVar1;
}
