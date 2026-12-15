// 功能：XmlDocument：执行赋值操作。
// 名称：operator=
// 地址：0x393dc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlDocument&&) */

XmlDocument * __thiscall
Aws::Utils::Xml::XmlDocument::operator=(XmlDocument *this,XmlDocument *param_1)

{
  if (this != param_1) {
    std::swap<Aws::External::tinyxml2::XMLDocument*>((XMLDocument **)this,(XMLDocument **)param_1);
  }
  return this;
}
