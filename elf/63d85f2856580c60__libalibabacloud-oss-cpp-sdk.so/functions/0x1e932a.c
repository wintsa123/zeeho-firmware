// 功能：InventoryOSSBucketDestination：设置 Prefix。
// 名称：setPrefix
// 地址：0x1e932a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryOSSBucketDestination::setPrefix(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::InventoryOSSBucketDestination::setPrefix
          (InventoryOSSBucketDestination *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x4c),param_1);
  return;
}
