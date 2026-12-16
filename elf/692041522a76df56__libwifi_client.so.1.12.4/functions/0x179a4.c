// 功能：构造 sp 对象。
// 名称：sp<network::WMSItemCommon>
// 地址：0x179a4
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* android::sp<accessory::ServiceItem>::sp<network::WMSItemCommon>(android::sp<network::WMSItemCommon>
   const&) */

sp<accessory::ServiceItem> * __thiscall
android::sp<accessory::ServiceItem>::sp<network::WMSItemCommon>
          (sp<accessory::ServiceItem> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
