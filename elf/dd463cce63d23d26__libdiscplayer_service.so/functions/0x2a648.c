// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x2a648
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spdiscplayer::IDiscPlayerCallback>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<spdiscplayer::IDiscPlayerCallback>::BpInterface(sp *param_1)

{
  spdiscplayer::IDiscPlayerCallback::IDiscPlayerCallback((IDiscPlayerCallback *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&DAT_0004d93c);
  *(undefined4 *)param_1 = 0x4d958;
  *(undefined4 *)(param_1 + 0x14) = 0x4d9c0;
  *(undefined4 *)(param_1 + 4) = 0x4d990;
  return param_1;
}
