// 功能：AnalyticsS3BucketDestination：执行赋值操作。
// 名称：operator=
// 地址：0x1cc55a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsS3BucketDestination::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

AnalyticsS3BucketDestination * __thiscall
Aws::S3::Model::AnalyticsS3BucketDestination::operator=
          (AnalyticsS3BucketDestination *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_12c [8];
  char acStack_124 [8];
  char acStack_11c [8];
  char acStack_114 [8];
  XmlNode aXStack_10c [8];
  string asStack_104 [24];
  string asStack_ec [24];
  string asStack_d4 [24];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  string asStack_a0 [24];
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10c,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_114);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d4);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_ec);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_104,pcVar2,aaStack_a4);
      uVar3 = AnalyticsS3ExportFileFormatMapper::GetAnalyticsS3ExportFileFormatForName(asStack_104);
      *(undefined4 *)this = uVar3;
      std::__cxx11::string::~string(asStack_104);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
      std::__cxx11::string::~string(asStack_ec);
      std::__cxx11::string::~string(asStack_d4);
      std::__cxx11::string::~string(asStack_bc);
      this[4] = (AnalyticsS3BucketDestination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_11c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a0);
      std::__cxx11::string::operator=((string *)(this + 8),asStack_a0);
      std::__cxx11::string::~string(asStack_a0);
      std::__cxx11::string::~string(asStack_88);
      this[0x20] = (AnalyticsS3BucketDestination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_124);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::operator=((string *)(this + 0x24),asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      this[0x3c] = (AnalyticsS3BucketDestination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_12c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x40),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x58] = (AnalyticsS3BucketDestination)0x1;
    }
  }
  return this;
}
