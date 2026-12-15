// 功能：CloudFunctionConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x1d05e6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CloudFunctionConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

CloudFunctionConfiguration * __thiscall
Aws::S3::Model::CloudFunctionConfiguration::operator=
          (CloudFunctionConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_10c [8];
  char acStack_104 [8];
  char acStack_fc [8];
  XmlNode aXStack_f4 [8];
  char acStack_ec [8];
  XmlNode aXStack_e4 [8];
  string asStack_dc [24];
  string asStack_c4 [24];
  undefined4 local_ac;
  string asStack_a8 [24];
  string asStack_90 [24];
  XmlNode aXStack_78 [8];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_e4,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_ec);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_dc);
      std::__cxx11::string::operator=((string *)this,asStack_dc);
      std::__cxx11::string::~string(asStack_dc);
      std::__cxx11::string::~string(asStack_c4);
      this[0x18] = (CloudFunctionConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_f4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10c,aXStack_f4);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        std::__cxx11::string::c_str();
        Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_a8);
        local_ac = EventMapper::GetEventForName(asStack_a8);
        std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::push_back
                  ((vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *)
                   (this + 0x1c),(Event *)&local_ac);
        std::__cxx11::string::~string(asStack_a8);
        std::__cxx11::string::~string(asStack_90);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_78);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_10c,aXStack_78);
      }
      this[0x28] = (CloudFunctionConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_fc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::operator=((string *)(this + 0x2c),asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      this[0x44] = (CloudFunctionConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_104);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x48),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x60] = (CloudFunctionConfiguration)0x1;
    }
  }
  return this;
}
