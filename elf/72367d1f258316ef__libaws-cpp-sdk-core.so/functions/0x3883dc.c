// 功能：将 long long 值经 XMLUtil::ToStr 转成文本，再调用 SetText(char const*) 写入元素首文本节点。
// 名称：SetText
// 地址：0x3883dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::SetText(long long) */

void Aws::External::tinyxml2::XMLElement::SetText(longlong param_1)

{
  XMLUtil *in_r2;
  int in_r3;
  char acStack_d0 [200];

  XMLUtil::ToStr(in_r2,CONCAT44(200,acStack_d0),(char *)in_r2,in_r3);
  SetText((XMLElement *)param_1,acStack_d0);
  return;
}
