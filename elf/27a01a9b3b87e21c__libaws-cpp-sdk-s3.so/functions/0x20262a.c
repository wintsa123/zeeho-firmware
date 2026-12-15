// 功能：MultipartUpload：执行赋值操作。
// 名称：operator=
// 地址：0x20262a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MultipartUpload::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

MultipartUpload * __thiscall
Aws::S3::Model::MultipartUpload::operator=(MultipartUpload *this,XmlNode *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char acStack_1d0 [8];
  XmlNode aXStack_1c8 [8];
  XmlNode aXStack_1c0 [8];
  char acStack_1b8 [8];
  char acStack_1b0 [8];
  char acStack_1a8 [8];
  char acStack_1a0 [8];
  XmlNode aXStack_198 [8];
  string asStack_190 [24];
  string asStack_178 [24];
  string asStack_160 [24];
  string asStack_148 [24];
  undefined4 local_130;
  undefined4 uStack_12c;
  MultipartUpload local_128;
  string asStack_120 [24];
  string asStack_108 [24];
  string asStack_f0 [24];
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

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_198,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1a0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_190);
      std::__cxx11::string::operator=((string *)this,asStack_190);
      std::__cxx11::string::~string(asStack_190);
      std::__cxx11::string::~string(asStack_178);
      this[0x18] = (MultipartUpload)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1a8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_160);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_160);
      std::__cxx11::string::~string(asStack_160);
      std::__cxx11::string::~string(asStack_148);
      this[0x34] = (MultipartUpload)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1b0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_108);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_120);
      uVar2 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_130,uVar2,1);
      *(undefined4 *)(this + 0x38) = local_130;
      *(undefined4 *)(this + 0x3c) = uStack_12c;
      this[0x40] = local_128;
      std::__cxx11::string::~string(asStack_120);
      std::__cxx11::string::~string(asStack_108);
      std::__cxx11::string::~string(asStack_f0);
      this[0x48] = (MultipartUpload)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1b8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a8);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_c0);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_d8,pcVar3,aaStack_78);
      uVar2 = StorageClassMapper::GetStorageClassForName(asStack_d8);
      *(undefined4 *)(this + 0x4c) = uVar2;
      std::__cxx11::string::~string(asStack_d8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
      std::__cxx11::string::~string(asStack_c0);
      std::__cxx11::string::~string(asStack_a8);
      std::__cxx11::string::~string(asStack_90);
      this[0x50] = (MultipartUpload)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_1c0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Owner::operator=((Owner *)(this + 0x54),aXStack_1c0);
      this[0x8c] = (MultipartUpload)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_1c8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Initiator::operator=((Initiator *)(this + 0x90),aXStack_1c8);
      this[200] = (MultipartUpload)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1d0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_44);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_5c);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,pcVar3,aaStack_14);
      uVar2 = ChecksumAlgorithmMapper::GetChecksumAlgorithmForName(asStack_74);
      *(undefined4 *)(this + 0xcc) = uVar2;
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_2c);
      this[0xd0] = (MultipartUpload)0x1;
    }
  }
  return this;
}
