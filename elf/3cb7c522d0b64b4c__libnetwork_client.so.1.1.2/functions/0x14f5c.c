// 功能：构造 sp 对象。
// 名称：sp<network::NMSItemManagerCommon>
// 地址：0x14f5c
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* android::sp<accessory::ServiceItem>::sp<network::NMSItemManagerCommon>(network::NMSItemManagerCommon*)
    */

sp<accessory::ServiceItem> * __thiscall
android::sp<accessory::ServiceItem>::sp<network::NMSItemManagerCommon>
          (sp<accessory::ServiceItem> *this,NMSItemManagerCommon *param_1)

{
  *(NMSItemManagerCommon **)this = param_1;
  if (param_1 != (NMSItemManagerCommon *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  return this;
}
