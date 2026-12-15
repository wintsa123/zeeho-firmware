// 功能：构造 InventoryS3BucketDestination 对象。
// 名称：InventoryS3BucketDestination
// 地址：0x1f5948
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryS3BucketDestination::InventoryS3BucketDestination(Aws::Utils::Xml::XmlNode
   const&) */

InventoryS3BucketDestination * __thiscall
Aws::S3::Model::InventoryS3BucketDestination::InventoryS3BucketDestination
          (InventoryS3BucketDestination *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (InventoryS3BucketDestination)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (InventoryS3BucketDestination)0x0;
  *(undefined4 *)(this + 0x38) = 0;
  this[0x3c] = (InventoryS3BucketDestination)0x0;
  std::__cxx11::string::string((string *)(this + 0x40));
  this[0x58] = (InventoryS3BucketDestination)0x0;
  InventoryEncryption::InventoryEncryption((InventoryEncryption *)(this + 0x5c));
  this[0x80] = (InventoryS3BucketDestination)0x0;
  operator=(this,param_1);
  return this;
}
