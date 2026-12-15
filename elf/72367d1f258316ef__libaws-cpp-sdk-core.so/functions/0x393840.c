// 功能：转为 XMLElement 查找属性，属性存在时返回属性值字符串，否则返回空串。
// 名称：GetAttributeValue
// 地址：0x393840
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::GetAttributeValue(std::__cxx11::string const&) const */

XmlNode * __thiscall Aws::Utils::Xml::XmlNode::GetAttributeValue(XmlNode *this,string *param_1)

{
  XMLElement *this_00;
  char *pcVar1;
  allocator aaStack_18 [4];
  char *local_14;

  this_00 = (XMLElement *)(**(code **)**(undefined4 **)param_1)(*(undefined4 *)param_1);
  pcVar1 = (char *)std::__cxx11::string::c_str();
  local_14 = (char *)External::tinyxml2::XMLElement::Attribute(this_00,pcVar1,(char *)0x0);
  if (local_14 == (char *)0x0) {
    pcVar1 = "";
  }
  else {
    pcVar1 = local_14;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,pcVar1,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  return this;
}
