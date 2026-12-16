// 功能：String::CaseInsensitiveWideCStringEquals：忽略大小写比较两个宽字符串。
// 名称：CaseInsensitiveWideCStringEquals
// 地址：0xaa298
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::String::CaseInsensitiveWideCStringEquals(wchar_t const*, wchar_t const*) */

bool testing::internal::String::CaseInsensitiveWideCStringEquals(wchar_t *param_1,wchar_t *param_2)

{
  int iVar1;
  bool bVar2;

  if (param_1 == (wchar_t *)0x0) {
    bVar2 = param_2 == (wchar_t *)0x0;
  }
  else if (param_2 == (wchar_t *)0x0) {
    bVar2 = false;
  }
  else {
    iVar1 = wcscasecmp(param_1,param_2);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}
