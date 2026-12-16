// 功能：InventoryOSSBucketDestination：设置 Bucket。
// 名称：setBucket
// 地址：0x1e930c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryOSSBucketDestination::setBucket(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::InventoryOSSBucketDestination::setBucket
          (InventoryOSSBucketDestination *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x34),param_1);
  return;
}
