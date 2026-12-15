// 功能：BnTransportChannelSToC：处理 Transact 事件。
// 名称：onTransact
// 地址：0x247fc
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::BnTransportChannelSToC::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

undefined4
resourcemanager::BnTransportChannelSToC::onTransact
          (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  (**(code **)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10),param_3,param_4);
  return 0;
}
