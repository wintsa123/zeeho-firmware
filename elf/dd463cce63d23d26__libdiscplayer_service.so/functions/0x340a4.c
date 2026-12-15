// 功能：构造 BpDiscPlayer 对象。
// 名称：BpDiscPlayer
// 地址：0x340a4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* BpDiscPlayer::BpDiscPlayer(android::sp<android::IBinder> const&) */

BpDiscPlayer * __thiscall BpDiscPlayer::BpDiscPlayer(BpDiscPlayer *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<spdiscplayer::IDiscPlayer>::BpInterface
            ((BpInterface<spdiscplayer::IDiscPlayer> *)this,(sp *)&PTR_DAT_0004f088);
  *(undefined4 *)this = 0x4f0c0;
  *(undefined4 *)(this + 0x14) = 0x4f444;
  *(undefined4 *)(this + 4) = 0x4f414;
  return this;
}
