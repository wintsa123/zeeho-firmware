// 功能：RE::PartialMatch：若正则有效则用 regexec 做子串匹配。
// 名称：PartialMatch
// 地址：0xa42e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::RE::PartialMatch(char const*, testing::internal::RE const&) */

bool testing::internal::RE::PartialMatch(char *param_1,RE *param_2)

{
  int iVar1;
  bool bVar2;
  regmatch_t rStack_10;

  if (param_2[4] == (RE)0x1) {
    iVar1 = regexec((regex_t *)(param_2 + 0x28),param_1,1,&rStack_10,0);
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
