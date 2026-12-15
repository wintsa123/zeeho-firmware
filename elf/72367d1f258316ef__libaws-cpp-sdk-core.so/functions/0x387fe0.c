// 功能：将 double 值经 XMLUtil::ToStr 转为字符串，再以 StrPair::SetStr 覆盖该属性的值。
// 名称：SetAttribute
// 地址：0x387fe0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::SetAttribute(double) */

void Aws::External::tinyxml2::XMLAttribute::SetAttribute(double param_1)

{
  int in_r0;
  char acStack_d0 [200];

  XMLUtil::ToStr(param_1,acStack_d0,200);
  StrPair::SetStr((StrPair *)(in_r0 + 0x10),acStack_d0,0);
  return;
}
