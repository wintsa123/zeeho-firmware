// 功能：InventoryOSSBucketDestination：执行赋值操作。
// 名称：operator=
// 地址：0x1e9480
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InventoryOSSBucketDestination::TEMPNAMEPLACEHOLDERVALUE(AlibabaCloud::OSS::InventoryOSSBucketDestination
   const&) */

InventoryOSSBucketDestination * __thiscall
AlibabaCloud::OSS::InventoryOSSBucketDestination::operator=
          (InventoryOSSBucketDestination *this,InventoryOSSBucketDestination *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  std::__cxx11::string::operator=((string *)(this + 4),(string *)(param_1 + 4));
  std::__cxx11::string::operator=((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  std::__cxx11::string::operator=((string *)(this + 0x34),(string *)(param_1 + 0x34));
  std::__cxx11::string::operator=((string *)(this + 0x4c),(string *)(param_1 + 0x4c));
  InventoryEncryption::operator=
            ((InventoryEncryption *)(this + 100),(InventoryEncryption *)(param_1 + 100));
  return this;
}
