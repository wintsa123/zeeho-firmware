// 功能：将 bool 值经 XMLUtil::ToStr 转成文本，再调用 SetText(char const*) 写入元素首文本节点。
// 名称：SetText
// 地址：0x38840a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::SetText(bool) */

void __thiscall Aws::External::tinyxml2::XMLElement::SetText(XMLElement *this,bool param_1)

{
  char acStack_d0 [200];

  XMLUtil::ToStr(param_1,acStack_d0,200);
  SetText(this,acStack_d0);
  return;
}
