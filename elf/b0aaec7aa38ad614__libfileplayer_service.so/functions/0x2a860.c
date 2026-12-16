// 功能：构造 BpFilePlayer 对象。
// 名称：BpFilePlayer
// 地址：0x2a860
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* BpFilePlayer::BpFilePlayer(android::sp<android::IBinder> const&) */

BpFilePlayer * __thiscall BpFilePlayer::BpFilePlayer(BpFilePlayer *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x24));
  android::BpInterface<spfileplayer::IFilePlayer>::BpInterface
            ((BpInterface<spfileplayer::IFilePlayer> *)this,(sp *)&PTR_DAT_00042d90);
  *(undefined4 *)this = 0x42dc8;
  *(undefined4 *)(this + 0x24) = 0x43004;
  *(undefined4 *)(this + 4) = 0x42fd4;
  this[0x20] = (BpFilePlayer)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
