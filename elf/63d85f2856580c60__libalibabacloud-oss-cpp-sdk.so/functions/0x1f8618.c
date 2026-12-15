// 功能：LifecycleRule：检查是否具有 Expiration。
// 名称：hasExpiration
// 地址：0x1f8618
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::LifecycleRule::hasExpiration() const */

undefined4 __thiscall AlibabaCloud::OSS::LifecycleRule::hasExpiration(LifecycleRule *this)

{
  char cVar1;
  int iVar2;

  iVar2 = LifeCycleExpiration::Days((LifeCycleExpiration *)(this + 0x34));
  if (iVar2 == 0) {
    LifeCycleExpiration::CreatedBeforeDate_abi_cxx11_((LifeCycleExpiration *)(this + 0x34));
    cVar1 = std::__cxx11::string::empty();
    if ((cVar1 == '\x01') && (this[0x84] == (LifecycleRule)0x0)) {
      return 0;
    }
  }
  return 1;
}
