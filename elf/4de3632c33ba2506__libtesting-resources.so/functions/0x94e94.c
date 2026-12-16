// 功能：通过过程链接表转发对 testing::AssertionResult::operator<< 的调用。
// 名称：operator<<
// 地址：0x94e94
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

AssertionResult * __thiscall
testing::AssertionResult::operator<<(AssertionResult *this,wchar_t **param_1)

{
  AssertionResult *pAVar1;

  pAVar1 = operator<<(this,param_1);
  return pAVar1;
}
