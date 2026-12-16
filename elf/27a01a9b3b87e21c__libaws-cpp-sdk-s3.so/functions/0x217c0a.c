// 功能：构造 ReplicaModifications 对象。
// 名称：ReplicaModifications
// 地址：0x217c0a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicaModifications::ReplicaModifications(Aws::Utils::Xml::XmlNode const&) */

ReplicaModifications * __thiscall
Aws::S3::Model::ReplicaModifications::ReplicaModifications
          (ReplicaModifications *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (ReplicaModifications)0x0;
  operator=(this,param_1);
  return this;
}
