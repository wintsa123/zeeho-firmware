// 功能：构造 NoncurrentVersionTransition 对象。
// 名称：NoncurrentVersionTransition
// 地址：0x203134
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NoncurrentVersionTransition::NoncurrentVersionTransition() */

NoncurrentVersionTransition * __thiscall
Aws::S3::Model::NoncurrentVersionTransition::NoncurrentVersionTransition
          (NoncurrentVersionTransition *this)

{
  *(undefined4 *)this = 0;
  this[4] = (NoncurrentVersionTransition)0x0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (NoncurrentVersionTransition)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (NoncurrentVersionTransition)0x0;
  return this;
}
