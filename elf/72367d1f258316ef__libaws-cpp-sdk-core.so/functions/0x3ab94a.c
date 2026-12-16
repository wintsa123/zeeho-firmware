// 功能：查找或创建指定名称的 XML 属性，再把其值设置/覆盖为传入字符串。
// 名称：SetAttribute
// 地址：0x3ab94a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::SetAttribute(char const*, char const*) */

void __thiscall
Aws::External::tinyxml2::XMLElement::SetAttribute(XMLElement *this,char *param_1,char *param_2)

{
  XMLAttribute *this_00;

  this_00 = (XMLAttribute *)FindOrCreateAttribute(this,param_1);
  XMLAttribute::SetAttribute(this_00,param_2);
  return;
}
