// 功能：NotificationConfigurationDeprecated：执行赋值操作。
// 名称：operator=
// 地址：0x203d0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NotificationConfigurationDeprecated::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

NotificationConfigurationDeprecated * __thiscall
Aws::S3::Model::NotificationConfigurationDeprecated::operator=
          (NotificationConfigurationDeprecated *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_28 [8];
  XmlNode aXStack_20 [8];
  XmlNode aXStack_18 [8];
  XmlNode aXStack_10 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_18);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      TopicConfigurationDeprecated::operator=((TopicConfigurationDeprecated *)this,aXStack_18);
      this[0x48] = (NotificationConfigurationDeprecated)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_20);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      QueueConfigurationDeprecated::operator=
                ((QueueConfigurationDeprecated *)(this + 0x4c),aXStack_20);
      this[0x94] = (NotificationConfigurationDeprecated)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_28);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      CloudFunctionConfiguration::operator=((CloudFunctionConfiguration *)(this + 0x98),aXStack_28);
      this[0xfc] = (NotificationConfigurationDeprecated)0x1;
    }
  }
  return this;
}
