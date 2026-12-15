// 功能：ObjectVersion：执行赋值操作。
// 名称：operator=
// 地址：0x206de6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectVersion::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

ObjectVersion * __thiscall
Aws::S3::Model::ObjectVersion::operator=(ObjectVersion *this,XmlNode *param_1)

{
  char cVar1;
  ObjectVersion OVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  XmlNode aXStack_288 [8];
  XmlNode aXStack_280 [8];
  XmlNode aXStack_278 [8];
  char acStack_270 [8];
  char acStack_268 [8];
  char acStack_260 [8];
  char acStack_258 [8];
  char acStack_250 [8];
  char acStack_248 [8];
  XmlNode aXStack_240 [8];
  char acStack_238 [8];
  XmlNode aXStack_230 [8];
  string asStack_228 [24];
  string asStack_210 [24];
  undefined4 local_1f8;
  string asStack_1f4 [24];
  string asStack_1dc [24];
  XmlNode aXStack_1c4 [8];
  string asStack_1bc [24];
  string asStack_1a4 [24];
  string asStack_18c [24];
  string asStack_174 [24];
  string asStack_15c [24];
  string asStack_144 [24];
  string asStack_12c [24];
  allocator aaStack_114 [4];
  string asStack_110 [24];
  string asStack_f8 [24];
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  undefined4 local_68;
  undefined4 uStack_64;
  ObjectVersion local_60;
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_230,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_238);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_228);
      std::__cxx11::string::operator=((string *)this,asStack_228);
      std::__cxx11::string::~string(asStack_228);
      std::__cxx11::string::~string(asStack_210);
      this[0x18] = (ObjectVersion)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_240);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_288,aXStack_240);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        std::__cxx11::string::c_str();
        Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_1f4);
        local_1f8 = ChecksumAlgorithmMapper::GetChecksumAlgorithmForName(asStack_1f4);
        std::
        vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
        ::push_back((vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                     *)(this + 0x1c),(ChecksumAlgorithm *)&local_1f8);
        std::__cxx11::string::~string(asStack_1f4);
        std::__cxx11::string::~string(asStack_1dc);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_1c4);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_288,aXStack_1c4);
      }
      this[0x28] = (ObjectVersion)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_248);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1a4);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_1bc);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar5 = Aws::Utils::StringUtils::ConvertToInt64(pcVar3);
      *(undefined8 *)(this + 0x30) = uVar5;
      std::__cxx11::string::~string(asStack_1bc);
      std::__cxx11::string::~string(asStack_1a4);
      std::__cxx11::string::~string(asStack_18c);
      this[0x38] = (ObjectVersion)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_250);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_144);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_15c);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_174,pcVar3,aaStack_114);
      uVar4 = ObjectVersionStorageClassMapper::GetObjectVersionStorageClassForName(asStack_174);
      *(undefined4 *)(this + 0x3c) = uVar4;
      std::__cxx11::string::~string(asStack_174);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_114);
      std::__cxx11::string::~string(asStack_15c);
      std::__cxx11::string::~string(asStack_144);
      std::__cxx11::string::~string(asStack_12c);
      this[0x40] = (ObjectVersion)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_258);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_110);
      std::__cxx11::string::operator=((string *)(this + 0x44),asStack_110);
      std::__cxx11::string::~string(asStack_110);
      std::__cxx11::string::~string(asStack_f8);
      this[0x5c] = (ObjectVersion)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_260);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_e0);
      std::__cxx11::string::operator=((string *)(this + 0x60),asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      std::__cxx11::string::~string(asStack_c8);
      this[0x78] = (ObjectVersion)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_268);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_98);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_b0);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      OVar2 = (ObjectVersion)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[0x79] = OVar2;
      std::__cxx11::string::~string(asStack_b0);
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_80);
      this[0x7a] = (ObjectVersion)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_270);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      uVar4 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_68,uVar4,1);
      *(undefined4 *)(this + 0x80) = local_68;
      *(undefined4 *)(this + 0x84) = uStack_64;
      this[0x88] = local_60;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x90] = (ObjectVersion)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_278);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Owner::operator=((Owner *)(this + 0x94),aXStack_278);
      this[0xcc] = (ObjectVersion)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_280);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      RestoreStatus::operator=((RestoreStatus *)(this + 0xd0),aXStack_280);
      this[0xf0] = (ObjectVersion)0x1;
    }
  }
  return this;
}
