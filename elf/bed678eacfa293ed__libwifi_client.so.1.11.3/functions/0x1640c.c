// 功能：析构 sp 对象。
// 名称：~sp
// 地址：0x1640c
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* android::sp<accessory::ServiceInfo>::~sp() */

sp<accessory::ServiceInfo> * __thiscall
android::sp<accessory::ServiceInfo>::~sp(sp<accessory::ServiceInfo> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
