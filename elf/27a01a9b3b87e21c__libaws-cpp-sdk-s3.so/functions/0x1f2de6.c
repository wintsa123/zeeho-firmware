// 功能：InputSerialization：执行赋值操作。
// 名称：operator=
// 地址：0x1f2de6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InputSerialization::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

InputSerialization * __thiscall
Aws::S3::Model::InputSerialization::operator=(InputSerialization *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  XmlNode aXStack_9c [8];
  XmlNode aXStack_94 [8];
  char acStack_8c [8];
  XmlNode aXStack_84 [8];
  XmlNode aXStack_7c [8];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_7c,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_84);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      CSVInput::operator=((CSVInput *)this,aXStack_84);
      this[0x94] = (InputSerialization)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_8c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_44);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_5c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,pcVar2,aaStack_14);
      uVar3 = CompressionTypeMapper::GetCompressionTypeForName(asStack_74);
      *(undefined4 *)(this + 0x98) = uVar3;
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_2c);
      this[0x9c] = (InputSerialization)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_94);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      JSONInput::operator=((JSONInput *)(this + 0xa0),aXStack_94);
      this[0xa8] = (InputSerialization)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_9c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      ParquetInput::operator=((ParquetInput *)(this + 0xa9),aXStack_9c);
      this[0xaa] = (InputSerialization)0x1;
    }
  }
  return this;
}
