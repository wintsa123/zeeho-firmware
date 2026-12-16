// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp<network::NMSItemManagerCommon>
// 地址：0x140d8
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<accessory::ServiceItem>::sp<network::NMSItemManagerCommon>
          (sp<accessory::ServiceItem> *this,NMSItemManagerCommon *param_1)

{
  sp<network::NMSItemManagerCommon>(this,param_1);
  return;
}
