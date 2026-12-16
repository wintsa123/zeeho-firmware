// 功能：LifecycleRule：执行赋值操作。
// 名称：operator=
// 地址：0x1f72de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRule::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

LifecycleRule * __thiscall
Aws::S3::Model::LifecycleRule::operator=(LifecycleRule *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  XmlNode aXStack_14c [8];
  XmlNode aXStack_144 [8];
  XmlNode aXStack_13c [8];
  XmlNode aXStack_134 [8];
  XmlNode aXStack_12c [8];
  XmlNode aXStack_124 [8];
  char acStack_11c [8];
  XmlNode aXStack_114 [8];
  char acStack_10c [8];
  XmlNode aXStack_104 [8];
  XmlNode aXStack_fc [8];
  string asStack_f4 [24];
  string asStack_dc [24];
  string asStack_c4 [24];
  string asStack_ac [24];
  string asStack_94 [24];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  Transition aTStack_60 [40];
  XmlNode aXStack_38 [8];
  NoncurrentVersionTransition aNStack_30 [24];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_fc,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_104);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      LifecycleExpiration::operator=((LifecycleExpiration *)this,aXStack_104);
      this[0x20] = (LifecycleRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_10c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_f4);
      std::__cxx11::string::operator=((string *)(this + 0x24),asStack_f4);
      std::__cxx11::string::~string(asStack_f4);
      std::__cxx11::string::~string(asStack_dc);
      this[0x3c] = (LifecycleRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_114);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      LifecycleRuleFilter::operator=((LifecycleRuleFilter *)(this + 0x40),aXStack_114);
      this[0x110] = (LifecycleRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_11c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_94);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_ac);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_c4,pcVar2,aaStack_64);
      uVar3 = ExpirationStatusMapper::GetExpirationStatusForName(asStack_c4);
      *(undefined4 *)(this + 0x114) = uVar3;
      std::__cxx11::string::~string(asStack_c4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
      std::__cxx11::string::~string(asStack_ac);
      std::__cxx11::string::~string(asStack_94);
      std::__cxx11::string::~string(asStack_7c);
      this[0x118] = (LifecycleRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_124);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_144,aXStack_124);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Transition::Transition(aTStack_60,aXStack_144);
        std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::
        push_back((vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *)
                  (this + 0x11c),aTStack_60);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_38);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_144,aXStack_38);
      }
      this[0x128] = (LifecycleRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_12c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_14c,aXStack_12c);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        NoncurrentVersionTransition::NoncurrentVersionTransition(aNStack_30,aXStack_14c);
        std::
        vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
        ::push_back((vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
                     *)(this + 300),aNStack_30);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_14c,aXStack_18);
      }
      this[0x138] = (LifecycleRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_134);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      NoncurrentVersionExpiration::operator=
                ((NoncurrentVersionExpiration *)(this + 0x13c),aXStack_134);
      this[0x14c] = (LifecycleRule)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_13c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      AbortIncompleteMultipartUpload::operator=
                ((AbortIncompleteMultipartUpload *)(this + 0x150),aXStack_13c);
      this[0x158] = (LifecycleRule)0x1;
    }
  }
  return this;
}
