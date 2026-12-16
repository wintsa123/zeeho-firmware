// 功能：构造 ObjectLockRetention 对象。
// 名称：ObjectLockRetention
// 地址：0x205a32
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectLockRetention::ObjectLockRetention(Aws::Utils::Xml::XmlNode const&) */

ObjectLockRetention * __thiscall
Aws::S3::Model::ObjectLockRetention::ObjectLockRetention(ObjectLockRetention *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (ObjectLockRetention)0x0;
  Aws::Utils::DateTime::DateTime((DateTime *)(this + 8));
  this[0x18] = (ObjectLockRetention)0x0;
  operator=(this,param_1);
  return this;
}
