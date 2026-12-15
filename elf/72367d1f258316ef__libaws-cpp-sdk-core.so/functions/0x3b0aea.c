// 功能：移动写入错误的 XML 载荷：把载荷类型标记为 XML（1），并赋值保存 XmlDocument。
// 名称：SetXmlPayload
// 地址：0x3b0aea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::SetXmlPayload(Aws::Utils::Xml::XmlDocument&&) */

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetXmlPayload
          (AWSError<Aws::Client::CoreErrors> *this,XmlDocument *param_1)

{
  type *ptVar1;

  *(undefined4 *)(this + 0x80) = 1;
  ptVar1 = std::move<Aws::Utils::Xml::XmlDocument&>(param_1);
  Utils::Xml::XmlDocument::operator=((XmlDocument *)(this + 0x84),(XmlDocument *)ptVar1);
  return;
}
