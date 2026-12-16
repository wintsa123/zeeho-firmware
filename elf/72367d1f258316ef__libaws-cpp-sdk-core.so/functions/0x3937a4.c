// 功能：XmlNode：执行赋值操作。
// 名称：operator=
// 地址：0x3937a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

XmlNode * __thiscall Aws::Utils::Xml::XmlNode::operator=(XmlNode *this,XmlNode *param_1)

{
  if (this != param_1) {
    *(undefined4 *)this = *(undefined4 *)param_1;
    *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  }
  return this;
}
