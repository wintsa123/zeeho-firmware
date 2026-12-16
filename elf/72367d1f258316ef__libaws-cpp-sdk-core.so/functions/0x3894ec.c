// 功能：返回表达式 (&_errorNames)[param_1] 的值。
// 名称：ErrorIDToName
// 地址：0x3894ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::ErrorIDToName(Aws::External::tinyxml2::XMLError) */

undefined * Aws::External::tinyxml2::XMLDocument::ErrorIDToName(int param_1)

{
  return (&_errorNames)[param_1];
}
