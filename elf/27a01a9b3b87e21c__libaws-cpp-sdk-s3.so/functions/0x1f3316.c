// 功能：IntelligentTieringAndOperator：执行赋值操作。
// 名称：operator=
// 地址：0x1f3316
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringAndOperator::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

IntelligentTieringAndOperator * __thiscall
Aws::S3::Model::IntelligentTieringAndOperator::operator=
          (IntelligentTieringAndOperator *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_a0 [8];
  XmlNode aXStack_98 [8];
  char acStack_90 [8];
  XmlNode aXStack_88 [8];
  string asStack_80 [24];
  string asStack_68 [24];
  Tag aTStack_50 [56];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_88,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_90);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_80);
      std::__cxx11::string::operator=((string *)this,asStack_80);
      std::__cxx11::string::~string(asStack_80);
      std::__cxx11::string::~string(asStack_68);
      this[0x18] = (IntelligentTieringAndOperator)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_98);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_a0,aXStack_98);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Tag::Tag(aTStack_50,aXStack_a0);
        std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::push_back
                  ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c),
                   aTStack_50);
        Tag::~Tag(aTStack_50);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_a0,aXStack_18);
      }
      this[0x28] = (IntelligentTieringAndOperator)0x1;
    }
  }
  return this;
}
