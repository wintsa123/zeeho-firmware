// 功能：S3KeyFilter：执行赋值操作。
// 名称：operator=
// 地址：0x21bf02
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::S3KeyFilter::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

S3KeyFilter * __thiscall Aws::S3::Model::S3KeyFilter::operator=(S3KeyFilter *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_54 [8];
  XmlNode aXStack_4c [8];
  XmlNode aXStack_44 [8];
  FilterRule aFStack_3c [36];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_44,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_4c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_54,aXStack_4c);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        FilterRule::FilterRule(aFStack_3c,aXStack_54);
        std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
        push_back((vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *)
                  this,aFStack_3c);
        FilterRule::~FilterRule(aFStack_3c);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_54,aXStack_18);
      }
      this[0xc] = (S3KeyFilter)0x1;
    }
  }
  return this;
}
