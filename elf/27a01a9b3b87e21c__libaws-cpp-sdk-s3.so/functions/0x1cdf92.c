// 功能：BucketLoggingStatus：执行赋值操作。
// 名称：operator=
// 地址：0x1cdf92
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketLoggingStatus::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

BucketLoggingStatus * __thiscall
Aws::S3::Model::BucketLoggingStatus::operator=(BucketLoggingStatus *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_18 [8];
  XmlNode aXStack_10 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_18);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      LoggingEnabled::operator=((LoggingEnabled *)this,aXStack_18);
      this[0x5c] = (BucketLoggingStatus)0x1;
    }
  }
  return this;
}
