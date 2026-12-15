// 功能：ServerSideEncryptionRule：执行赋值操作。
// 名称：operator=
// 地址：0x21fcf6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionRule::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

ServerSideEncryptionRule * __thiscall
Aws::S3::Model::ServerSideEncryptionRule::operator=(ServerSideEncryptionRule *this,XmlNode *param_1)

{
  char cVar1;
  ServerSideEncryptionRule SVar2;
  char *pcVar3;
  char acStack_68 [8];
  XmlNode aXStack_60 [8];
  XmlNode aXStack_58 [8];
  string asStack_50 [24];
  string asStack_38 [24];
  string asStack_20 [24];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_58,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_60);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      ServerSideEncryptionByDefault::operator=((ServerSideEncryptionByDefault *)this,aXStack_60);
      this[0x24] = (ServerSideEncryptionRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_68);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_38);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_50);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      SVar2 = (ServerSideEncryptionRule)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[0x25] = SVar2;
      std::__cxx11::string::~string(asStack_50);
      std::__cxx11::string::~string(asStack_38);
      std::__cxx11::string::~string(asStack_20);
      this[0x26] = (ServerSideEncryptionRule)0x1;
    }
  }
  return this;
}
