// 功能：SourceSelectionCriteria：执行赋值操作。
// 名称：operator=
// 地址：0x22068c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SourceSelectionCriteria::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

SourceSelectionCriteria * __thiscall
Aws::S3::Model::SourceSelectionCriteria::operator=(SourceSelectionCriteria *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_20 [8];
  XmlNode aXStack_18 [8];
  XmlNode aXStack_10 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_18);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      SseKmsEncryptedObjects::operator=((SseKmsEncryptedObjects *)this,aXStack_18);
      this[8] = (SourceSelectionCriteria)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_20);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      ReplicaModifications::operator=((ReplicaModifications *)(this + 0xc),aXStack_20);
      this[0x14] = (SourceSelectionCriteria)0x1;
    }
  }
  return this;
}
