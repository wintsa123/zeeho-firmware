// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x1b1a8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<videoin::IVideoIn>::BpInterface(android::sp<android::IBinder> const&) */

sp * android::BpInterface<videoin::IVideoIn>::BpInterface(sp *param_1)

{
  videoin::IVideoIn::IVideoIn((IVideoIn *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_0002f240);
  *(undefined4 *)param_1 = 0x2f25c;
  *(undefined4 *)(param_1 + 0x14) = 0x2f324;
  *(undefined4 *)(param_1 + 4) = 0x2f2f4;
  return param_1;
}
