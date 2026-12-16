// 功能：通过过程链接表转发对 testing::internal::WideStringToUtf8[abi:cxx11] 的调用。
// 名称：WideStringToUtf8[abi:cxx11]
// 地址：0x96cf4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::WideStringToUtf8_abi_cxx11_(internal *this,wchar_t *param_1,int param_2)

{
  WideStringToUtf8_abi_cxx11_(this,param_1,param_2);
  return;
}
