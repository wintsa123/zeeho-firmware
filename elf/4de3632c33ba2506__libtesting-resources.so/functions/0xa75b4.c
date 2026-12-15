// 功能：UnitTestOptions::MatchesFilter：构造过滤器对象并判断名称是否匹配给定过滤表达式。
// 名称：MatchesFilter
// 地址：0xa75b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestOptions::MatchesFilter(std::__cxx11::string const&, char const*) */

undefined4 testing::internal::UnitTestOptions::MatchesFilter(string *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_54 [40];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,param_2,aaStack_14);
  FUN_000a711a(auStack_54,asStack_2c);
  uVar1 = FUN_000a725c(auStack_54,param_1);
  FUN_000a72ce(auStack_54);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return uVar1;
}
