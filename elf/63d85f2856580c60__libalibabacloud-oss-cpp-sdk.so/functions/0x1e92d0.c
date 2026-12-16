// 功能：InventoryOSSBucketDestination：设置 AccountId。
// 名称：setAccountId
// 地址：0x1e92d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryOSSBucketDestination::setAccountId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::InventoryOSSBucketDestination::setAccountId
          (InventoryOSSBucketDestination *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 4),param_1);
  return;
}
