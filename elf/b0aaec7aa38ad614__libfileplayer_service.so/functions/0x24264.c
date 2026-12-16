// 功能：构造 BpFilePlayerCallback 对象。
// 名称：BpFilePlayerCallback
// 地址：0x24264
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayerCallback::BpFilePlayerCallback(android::sp<android::IBinder> const&) */

BpFilePlayerCallback * __thiscall
BpFilePlayerCallback::BpFilePlayerCallback(BpFilePlayerCallback *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<spfileplayer::IFilePlayerCallback>::BpInterface
            ((BpInterface<spfileplayer::IFilePlayerCallback> *)this,(sp *)&PTR_DAT_00041db0);
  *(undefined4 *)this = 0x41de8;
  *(undefined4 *)(this + 0x14) = 0x41e4c;
  *(undefined4 *)(this + 4) = 0x41e1c;
  return this;
}
