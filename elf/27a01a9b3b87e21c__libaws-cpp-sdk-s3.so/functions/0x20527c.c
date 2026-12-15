// 功能：构造 ObjectLockConfiguration 对象。
// 名称：ObjectLockConfiguration
// 地址：0x20527c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectLockConfiguration::ObjectLockConfiguration(Aws::Utils::Xml::XmlNode const&)
    */

ObjectLockConfiguration * __thiscall
Aws::S3::Model::ObjectLockConfiguration::ObjectLockConfiguration
          (ObjectLockConfiguration *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (ObjectLockConfiguration)0x0;
  ObjectLockRule::ObjectLockRule((ObjectLockRule *)(this + 8));
  this[0x24] = (ObjectLockConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
