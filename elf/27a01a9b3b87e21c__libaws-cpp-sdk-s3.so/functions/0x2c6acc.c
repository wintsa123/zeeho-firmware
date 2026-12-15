// 功能：构造 InventoryDestination 对象。
// 名称：InventoryDestination
// 地址：0x2c6acc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryDestination::InventoryDestination(Aws::S3::Model::InventoryDestination&&)
    */

InventoryDestination * __thiscall
Aws::S3::Model::InventoryDestination::InventoryDestination
          (InventoryDestination *this,InventoryDestination *param_1)

{
  InventoryS3BucketDestination::InventoryS3BucketDestination
            ((InventoryS3BucketDestination *)this,(InventoryS3BucketDestination *)param_1);
  this[0x84] = param_1[0x84];
  return this;
}
