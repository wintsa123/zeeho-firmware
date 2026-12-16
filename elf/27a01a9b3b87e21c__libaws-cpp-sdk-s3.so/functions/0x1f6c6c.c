// 功能：构造 LifecycleExpiration 对象。
// 名称：LifecycleExpiration
// 地址：0x1f6c6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleExpiration::LifecycleExpiration() */

LifecycleExpiration * __thiscall
Aws::S3::Model::LifecycleExpiration::LifecycleExpiration(LifecycleExpiration *this)

{
  Aws::Utils::DateTime::DateTime((DateTime *)this);
  this[0x10] = (LifecycleExpiration)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (LifecycleExpiration)0x0;
  this[0x19] = (LifecycleExpiration)0x0;
  this[0x1a] = (LifecycleExpiration)0x0;
  return this;
}
