// 功能：析构 InventoryS3BucketDestination 对象。
// 名称：~InventoryS3BucketDestination
// 地址：0x2b3a02
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryS3BucketDestination::~InventoryS3BucketDestination() */

InventoryS3BucketDestination * __thiscall
Aws::S3::Model::InventoryS3BucketDestination::~InventoryS3BucketDestination
          (InventoryS3BucketDestination *this)

{
  InventoryEncryption::~InventoryEncryption((InventoryEncryption *)(this + 0x5c));
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
