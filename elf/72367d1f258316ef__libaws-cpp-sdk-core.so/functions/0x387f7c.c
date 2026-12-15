// 功能：将 long long 值经 XMLUtil::ToStr 转为字符串，再以 StrPair::SetStr 覆盖该属性的值。
// 名称：SetAttribute
// 地址：0x387f7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLAttribute::SetAttribute(long long) */

void Aws::External::tinyxml2::XMLAttribute::SetAttribute(longlong param_1)

{
  XMLUtil *in_r2;
  int in_r3;
  char acStack_d0 [200];

  XMLUtil::ToStr(in_r2,CONCAT44(200,acStack_d0),(char *)in_r2,in_r3);
  StrPair::SetStr((StrPair *)((int)param_1 + 0x10),acStack_d0,0);
  return;
}
