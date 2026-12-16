// 功能：GetObjectAttributesParts：执行赋值操作。
// 名称：operator=
// 地址：0x1e8c2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesParts::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

GetObjectAttributesParts * __thiscall
Aws::S3::Model::GetObjectAttributesParts::operator=(GetObjectAttributesParts *this,XmlNode *param_1)

{
  char cVar1;
  GetObjectAttributesParts GVar2;
  char *pcVar3;
  undefined4 uVar4;
  XmlNode aXStack_248 [8];
  XmlNode aXStack_240 [8];
  char acStack_238 [8];
  char acStack_230 [8];
  char acStack_228 [8];
  char acStack_220 [8];
  char acStack_218 [8];
  XmlNode aXStack_210 [8];
  string asStack_208 [24];
  string asStack_1f0 [24];
  string asStack_1d8 [24];
  string asStack_1c0 [24];
  string asStack_1a8 [24];
  string asStack_190 [24];
  string asStack_178 [24];
  string asStack_160 [24];
  string asStack_148 [24];
  string asStack_130 [24];
  string asStack_118 [24];
  string asStack_100 [24];
  string asStack_e8 [24];
  string asStack_d0 [24];
  string asStack_b8 [24];
  ObjectPart aOStack_a0 [136];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_210,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_218);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1f0);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_208);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)this = uVar4;
      std::__cxx11::string::~string(asStack_208);
      std::__cxx11::string::~string(asStack_1f0);
      std::__cxx11::string::~string(asStack_1d8);
      this[4] = (GetObjectAttributesParts)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_220);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1a8);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_1c0);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 8) = uVar4;
      std::__cxx11::string::~string(asStack_1c0);
      std::__cxx11::string::~string(asStack_1a8);
      std::__cxx11::string::~string(asStack_190);
      this[0xc] = (GetObjectAttributesParts)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_228);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_160);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_178);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 0x10) = uVar4;
      std::__cxx11::string::~string(asStack_178);
      std::__cxx11::string::~string(asStack_160);
      std::__cxx11::string::~string(asStack_148);
      this[0x14] = (GetObjectAttributesParts)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_230);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_118);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_130);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 0x18) = uVar4;
      std::__cxx11::string::~string(asStack_130);
      std::__cxx11::string::~string(asStack_118);
      std::__cxx11::string::~string(asStack_100);
      this[0x1c] = (GetObjectAttributesParts)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_238);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d0);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_e8);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      GVar2 = (GetObjectAttributesParts)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[0x1d] = GVar2;
      std::__cxx11::string::~string(asStack_e8);
      std::__cxx11::string::~string(asStack_d0);
      std::__cxx11::string::~string(asStack_b8);
      this[0x1e] = (GetObjectAttributesParts)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_240);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_248,aXStack_240);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        ObjectPart::ObjectPart(aOStack_a0,aXStack_248);
        std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::
        push_back((vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *)
                  (this + 0x20),aOStack_a0);
        ObjectPart::~ObjectPart(aOStack_a0);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_248,aXStack_18);
      }
      this[0x2c] = (GetObjectAttributesParts)0x1;
    }
  }
  return this;
}
