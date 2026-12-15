// 功能：WebsiteConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x2268fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::WebsiteConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&)
    */

WebsiteConfiguration * __thiscall
Aws::S3::Model::WebsiteConfiguration::operator=(WebsiteConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_100 [8];
  char acStack_f8 [8];
  XmlNode aXStack_f0 [8];
  XmlNode aXStack_e8 [8];
  XmlNode aXStack_e0 [8];
  XmlNode aXStack_d8 [8];
  RoutingRule aRStack_d0 [184];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_d8,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_e0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      ErrorDocument::operator=((ErrorDocument *)this,aXStack_e0);
      this[0x1c] = (WebsiteConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_e8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      IndexDocument::operator=((IndexDocument *)(this + 0x20),aXStack_e8);
      this[0x3c] = (WebsiteConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_f0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      RedirectAllRequestsTo::operator=((RedirectAllRequestsTo *)(this + 0x40),aXStack_f0);
      this[100] = (WebsiteConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_100);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        RoutingRule::RoutingRule(aRStack_d0,aXStack_100);
        std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::
        push_back((vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *
                  )(this + 0x68),aRStack_d0);
        RoutingRule::~RoutingRule(aRStack_d0);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_100,aXStack_18);
      }
      this[0x74] = (WebsiteConfiguration)0x1;
    }
  }
  return this;
}
