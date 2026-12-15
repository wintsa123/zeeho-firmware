// 功能：XmlDocument：执行赋值操作。
// 名称：operator=
// 地址：0x393d4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlDocument const&) */

XmlDocument * __thiscall
Aws::Utils::Xml::XmlDocument::operator=(XmlDocument *this,XmlDocument *param_1)

{
  if (this != param_1) {
    if (*(int *)param_1 == 0) {
      if (*(int *)this != 0) {
        External::tinyxml2::XMLDocument::Clear(*(XMLDocument **)this);
        Delete<Aws::External::tinyxml2::XMLDocument>(*(XMLDocument **)this);
        *(undefined4 *)this = 0;
      }
    }
    else {
      if (*(int *)this == 0) {
        InitDoc(this);
      }
      else {
        External::tinyxml2::XMLDocument::Clear(*(XMLDocument **)this);
      }
      External::tinyxml2::XMLDocument::DeepCopy(*(XMLDocument **)param_1,*(XMLDocument **)this);
    }
  }
  return this;
}
