// 功能：返回 EqMatcher<string> 的否定描述字符串 "isn't equal to"。
// 名称：NegatedDesc
// 地址：0xd2dc0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::EqMatcher<std::__cxx11::string >::NegatedDesc() */

char * testing::internal::EqMatcher<std::__cxx11::string>::NegatedDesc(void)

{
  return "isn\'t equal to";
}
