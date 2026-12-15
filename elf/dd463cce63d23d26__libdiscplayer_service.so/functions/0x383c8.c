// 功能：析构 DiscPlayer 对象。
// 名称：~DiscPlayer
// 地址：0x383c8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000383b6) */
/* WARNING: Removing unreachable block (ram,0x0003839e) */
/* WARNING: Removing unreachable block (ram,0x00038396) */
/* WARNING: Removing unreachable block (ram,0x000383ac) */
/* WARNING: Removing unreachable block (ram,0x0003838a) */
/* spdiscplayer::DiscPlayer::~DiscPlayer() */

DiscPlayer * __thiscall spdiscplayer::DiscPlayer::~DiscPlayer(DiscPlayer *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  std::
  _Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
  ::_M_erase((_Rb_tree<spdiscplayer::DPCallbackType,std::pair<spdiscplayer::DPCallbackType_const,int>,std::_Select1st<std::pair<spdiscplayer::DPCallbackType_const,int>>,std::less<spdiscplayer::DPCallbackType>,std::allocator<std::pair<spdiscplayer::DPCallbackType_const,int>>>
              *)(this + 0x14),*(_Rb_tree_node **)(this + 0x1c));
  android::sp<spdiscplayer::IDiscPlayerCallback>::~sp
            ((sp<spdiscplayer::IDiscPlayerCallback> *)(this + 0x10));
  BnDiscPlayer::~BnDiscPlayer((BnDiscPlayer *)this);
  return this;
}
