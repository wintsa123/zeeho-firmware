// 功能：构造 SourceSelectionCriteria 对象。
// 名称：SourceSelectionCriteria
// 地址：0x220652
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SourceSelectionCriteria::SourceSelectionCriteria(Aws::Utils::Xml::XmlNode const&)
    */

SourceSelectionCriteria * __thiscall
Aws::S3::Model::SourceSelectionCriteria::SourceSelectionCriteria
          (SourceSelectionCriteria *this,XmlNode *param_1)

{
  SseKmsEncryptedObjects::SseKmsEncryptedObjects((SseKmsEncryptedObjects *)this);
  this[8] = (SourceSelectionCriteria)0x0;
  ReplicaModifications::ReplicaModifications((ReplicaModifications *)(this + 0xc));
  this[0x14] = (SourceSelectionCriteria)0x0;
  operator=(this,param_1);
  return this;
}
