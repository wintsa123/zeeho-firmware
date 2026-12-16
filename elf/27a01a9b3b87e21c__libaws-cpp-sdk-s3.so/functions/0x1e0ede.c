// 功能：构造 ExistingObjectReplication 对象。
// 名称：ExistingObjectReplication
// 地址：0x1e0ede
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ExistingObjectReplication::ExistingObjectReplication() */

ExistingObjectReplication * __thiscall
Aws::S3::Model::ExistingObjectReplication::ExistingObjectReplication
          (ExistingObjectReplication *this)

{
  *(undefined4 *)this = 0;
  this[4] = (ExistingObjectReplication)0x0;
  return this;
}
