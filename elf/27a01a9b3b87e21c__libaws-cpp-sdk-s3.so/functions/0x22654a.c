// 功能：VersioningConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x22654a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::VersioningConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

VersioningConfiguration * __thiscall
Aws::S3::Model::VersioningConfiguration::operator=(VersioningConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_f0 [8];
  char acStack_e8 [8];
  XmlNode aXStack_e0 [8];
  string asStack_d8 [24];
  string asStack_c0 [24];
  string asStack_a8 [24];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_e0,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_e8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a8);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_c0);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_d8,pcVar2,aaStack_78);
      uVar3 = MFADeleteMapper::GetMFADeleteForName(asStack_d8);
      *(undefined4 *)this = uVar3;
      std::__cxx11::string::~string(asStack_d8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
      std::__cxx11::string::~string(asStack_c0);
      std::__cxx11::string::~string(asStack_a8);
      std::__cxx11::string::~string(asStack_90);
      this[4] = (VersioningConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_44);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_5c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,pcVar2,aaStack_14);
      uVar3 = BucketVersioningStatusMapper::GetBucketVersioningStatusForName(asStack_74);
      *(undefined4 *)(this + 8) = uVar3;
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_2c);
      this[0xc] = (VersioningConfiguration)0x1;
    }
  }
  return this;
}
