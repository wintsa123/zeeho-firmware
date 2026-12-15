// 功能：析构 DiscPlayer 对象。
// 名称：~DiscPlayer
// 地址：0x383d0
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003835c) */
/* WARNING: Removing unreachable block (ram,0x00038356) */
/* WARNING: Removing unreachable block (ram,0x00038366) */
/* spdiscplayer::DiscPlayer::~DiscPlayer() */

DiscPlayer * __thiscall spdiscplayer::DiscPlayer::~DiscPlayer(DiscPlayer *this)

{
  *(undefined4 *)this = 0x51ae4;
  *(undefined4 *)(this + 0x4e4) = 0x51ea0;
  *(undefined4 *)(this + 4) = 0x51e40;
  std::
  _Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
  ::_M_erase((_Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
              *)(this + 0x14),*(_Rb_tree_node **)(this + 0x1c));
  android::sp<spdiscplayer::IDiscPlayerCallback>::~sp
            ((sp<spdiscplayer::IDiscPlayerCallback> *)(this + 0x10));
  BnDiscPlayer::~BnDiscPlayer((BnDiscPlayer *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x4e4));
  return this;
}
