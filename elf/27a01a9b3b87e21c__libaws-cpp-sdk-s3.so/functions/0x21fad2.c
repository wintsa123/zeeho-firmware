// 功能：ServerSideEncryptionConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x21fad2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

ServerSideEncryptionConfiguration * __thiscall
Aws::S3::Model::ServerSideEncryptionConfiguration::operator=
          (ServerSideEncryptionConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_58 [8];
  XmlNode aXStack_50 [8];
  XmlNode aXStack_48 [8];
  ServerSideEncryptionRule aSStack_40 [40];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_48,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_50);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_58,aXStack_50);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        ServerSideEncryptionRule::ServerSideEncryptionRule(aSStack_40,aXStack_58);
        std::
        vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
        ::push_back((vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
                     *)this,aSStack_40);
        ServerSideEncryptionRule::~ServerSideEncryptionRule(aSStack_40);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_58,aXStack_18);
      }
      this[0xc] = (ServerSideEncryptionConfiguration)0x1;
    }
  }
  return this;
}
