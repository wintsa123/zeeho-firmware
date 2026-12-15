// 功能：InventoryConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x1f439e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&)
    */

InventoryConfiguration * __thiscall
Aws::S3::Model::InventoryConfiguration::operator=(InventoryConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  InventoryConfiguration IVar2;
  char *pcVar3;
  undefined4 uVar4;
  XmlNode aXStack_170 [8];
  XmlNode aXStack_168 [8];
  char acStack_160 [8];
  char acStack_158 [8];
  char acStack_150 [8];
  XmlNode aXStack_148 [8];
  char acStack_140 [8];
  XmlNode aXStack_138 [8];
  XmlNode aXStack_130 [8];
  string asStack_128 [24];
  string asStack_110 [24];
  string asStack_f8 [24];
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  undefined4 local_4c;
  string asStack_48 [24];
  string asStack_30 [24];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_130,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_138);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      InventoryDestination::operator=((InventoryDestination *)this,aXStack_138);
      this[0x88] = (InventoryConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_140);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_110);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_128);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      IVar2 = (InventoryConfiguration)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[0x89] = IVar2;
      std::__cxx11::string::~string(asStack_128);
      std::__cxx11::string::~string(asStack_110);
      std::__cxx11::string::~string(asStack_f8);
      this[0x8a] = (InventoryConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_148);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      InventoryFilter::operator=((InventoryFilter *)(this + 0x8c),aXStack_148);
      this[0xa8] = (InventoryConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_150);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_e0);
      std::__cxx11::string::operator=((string *)(this + 0xac),asStack_e0);
      std::__cxx11::string::~string(asStack_e0);
      std::__cxx11::string::~string(asStack_c8);
      this[0xc4] = (InventoryConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_158);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_80);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_98);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_b0,pcVar3,aaStack_50);
      uVar4 = InventoryIncludedObjectVersionsMapper::GetInventoryIncludedObjectVersionsForName
                        (asStack_b0);
      *(undefined4 *)(this + 200) = uVar4;
      std::__cxx11::string::~string(asStack_b0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_80);
      std::__cxx11::string::~string(asStack_68);
      this[0xcc] = (InventoryConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_160);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_170);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        std::__cxx11::string::c_str();
        Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_48);
        local_4c = InventoryOptionalFieldMapper::GetInventoryOptionalFieldForName(asStack_48);
        std::
        vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
        ::push_back((vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
                     *)(this + 0xd0),(InventoryOptionalField *)&local_4c);
        std::__cxx11::string::~string(asStack_48);
        std::__cxx11::string::~string(asStack_30);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_170,aXStack_18);
      }
      this[0xdc] = (InventoryConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_168);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      InventorySchedule::operator=((InventorySchedule *)(this + 0xe0),aXStack_168);
      this[0xe8] = (InventoryConfiguration)0x1;
    }
  }
  return this;
}
