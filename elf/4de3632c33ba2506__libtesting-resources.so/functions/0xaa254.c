// 功能：String::CaseInsensitiveCStringEquals：忽略大小写比较两个 C 字符串。
// 名称：CaseInsensitiveCStringEquals
// 地址：0xaa254
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::String::CaseInsensitiveCStringEquals(char const*, char const*) */

bool testing::internal::String::CaseInsensitiveCStringEquals(char *param_1,char *param_2)

{
  int iVar1;
  bool bVar2;

  if (param_1 == (char *)0x0) {
    bVar2 = param_2 == (char *)0x0;
  }
  else if (param_2 == (char *)0x0) {
    bVar2 = false;
  }
  else {
    iVar1 = posix::StrCaseCmp(param_1,param_2);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}
