// 功能：Bucket：执行赋值操作。
// 名称：operator=
// 地址：0x1ccc12
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Bucket::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Bucket * __thiscall Aws::S3::Model::Bucket::operator=(Bucket *this,XmlNode *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char acStack_b0 [8];
  char acStack_a8 [8];
  XmlNode aXStack_a0 [8];
  string asStack_98 [24];
  string asStack_80 [24];
  undefined4 local_68;
  undefined4 uStack_64;
  Bucket local_60;
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_a0,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_a8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_98);
      std::__cxx11::string::operator=((string *)this,asStack_98);
      std::__cxx11::string::~string(asStack_98);
      std::__cxx11::string::~string(asStack_80);
      this[0x18] = (Bucket)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_b0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      uVar2 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_68,uVar2,1);
      *(undefined4 *)(this + 0x20) = local_68;
      *(undefined4 *)(this + 0x24) = uStack_64;
      this[0x28] = local_60;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x30] = (Bucket)0x1;
    }
  }
  return this;
}
