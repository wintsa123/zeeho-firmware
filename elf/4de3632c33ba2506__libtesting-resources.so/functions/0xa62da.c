// 功能：构造 gtest 测试用例对象：初始化 Test 基类与 vtable，复制 CodeLocation、名称字符串并保存布尔标志。
// 名称：FUN_000a62da
// 地址：0xa62da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

Test * FUN_000a62da(Test *param_1,CodeLocation *param_2,string *param_3,Test param_4)

{
  type *ptVar1;

  testing::Test::Test(param_1);
  *(undefined ***)param_1 = &PTR_FUN_000b9072_1_000eb918;
  testing::internal::CodeLocation::CodeLocation((CodeLocation *)(param_1 + 8),param_2);
  ptVar1 = std::move<std::__cxx11::string&>(param_3);
  std::__cxx11::string::string((string *)(param_1 + 0x24),(string *)ptVar1);
  param_1[0x3c] = param_4;
  return param_1;
}
