// 功能：通过过程链接表转发对 testing::internal::GetBoolAssertionFailureMessage[abi:cxx11] 的调用。
// 名称：GetBoolAssertionFailureMessage[abi:cxx11]
// 地址：0x9c914
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::GetBoolAssertionFailureMessage_abi_cxx11_
          (internal *this,AssertionResult *param_1,char *param_2,char *param_3,char *param_4)

{
  GetBoolAssertionFailureMessage_abi_cxx11_(this,param_1,param_2,param_3,param_4);
  return;
}
