// 功能：UnitTestOptions::FilterMatchesTest：解析 --gtest_filter 并判断测试套件名与测试名组合是否匹配。
// 名称：FilterMatchesTest
// 地址：0xa7646
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestOptions::FilterMatchesTest(std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined4 testing::internal::UnitTestOptions::FilterMatchesTest(string *param_1,string *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_60 [84];

  FUN_000a7324(auStack_60,FLAGS_gtest_filter_abi_cxx11_);
  uVar1 = FUN_000a7514(auStack_60,param_1,param_2);
  FUN_000a7622(auStack_60);
  return uVar1;
}
