// 功能：构造 ObjectLockRule 对象。
// 名称：ObjectLockRule
// 地址：0x205e64
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectLockRule::ObjectLockRule() */

ObjectLockRule * __thiscall Aws::S3::Model::ObjectLockRule::ObjectLockRule(ObjectLockRule *this)

{
  DefaultRetention::DefaultRetention((DefaultRetention *)this);
  this[0x18] = (ObjectLockRule)0x0;
  return this;
}
