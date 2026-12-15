// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp<network::WMSItemCommon>
// 地址：0x16054
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<accessory::ServiceItem>::sp<network::WMSItemCommon>
          (sp<accessory::ServiceItem> *this,sp *param_1)

{
  sp<network::WMSItemCommon>(this,param_1);
  return;
}
