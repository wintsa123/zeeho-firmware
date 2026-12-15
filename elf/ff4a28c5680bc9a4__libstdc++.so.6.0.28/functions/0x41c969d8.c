// 功能：通过过程链接表转发对 std::wstring::_S_construct 的调用。
// 名称：_S_construct
// 地址：0x41c969d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::wstring::_S_construct(uint param_1,wchar_t param_2,allocator *param_3)

{
  _S_construct(param_1,param_2,param_3);
  return;
}
