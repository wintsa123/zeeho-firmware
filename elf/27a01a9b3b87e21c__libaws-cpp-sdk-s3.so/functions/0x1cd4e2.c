// 功能：BucketLifecycleConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x1cd4e2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketLifecycleConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

BucketLifecycleConfiguration * __thiscall
Aws::S3::Model::BucketLifecycleConfiguration::operator=
          (BucketLifecycleConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_190 [8];
  XmlNode aXStack_188 [8];
  XmlNode aXStack_180 [8];
  LifecycleRule aLStack_178 [352];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_180,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_188);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_190,aXStack_188);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        LifecycleRule::LifecycleRule(aLStack_178,aXStack_190);
        std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::
        push_back((vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>
                   *)this,aLStack_178);
        LifecycleRule::~LifecycleRule(aLStack_178);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_190,aXStack_18);
      }
      this[0xc] = (BucketLifecycleConfiguration)0x1;
    }
  }
  return this;
}
