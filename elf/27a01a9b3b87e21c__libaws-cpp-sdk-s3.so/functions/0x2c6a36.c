// 功能：构造 InventoryS3BucketDestination 对象。
// 名称：InventoryS3BucketDestination
// 地址：0x2c6a36
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryS3BucketDestination::InventoryS3BucketDestination(Aws::S3::Model::InventoryS3BucketDestination&&)
    */

InventoryS3BucketDestination * __thiscall
Aws::S3::Model::InventoryS3BucketDestination::InventoryS3BucketDestination
          (InventoryS3BucketDestination *this,InventoryS3BucketDestination *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  this[0x34] = param_1[0x34];
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  this[0x3c] = param_1[0x3c];
  std::__cxx11::string::string((string *)(this + 0x40),(string *)(param_1 + 0x40));
  this[0x58] = param_1[0x58];
  InventoryEncryption::InventoryEncryption
            ((InventoryEncryption *)(this + 0x5c),(InventoryEncryption *)(param_1 + 0x5c));
  this[0x80] = param_1[0x80];
  return this;
}
