// 功能：析构 FilePlayer 对象。
// 名称：~FilePlayer
// 地址：0x2e59c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e542) */
/* WARNING: Removing unreachable block (ram,0x0002e52c) */
/* WARNING: Removing unreachable block (ram,0x0002e524) */
/* WARNING: Removing unreachable block (ram,0x0002e538) */
/* WARNING: Removing unreachable block (ram,0x0002e518) */
/* spfileplayer::FilePlayer::~FilePlayer() */

FilePlayer * __thiscall spfileplayer::FilePlayer::~FilePlayer(FilePlayer *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  std::
  _Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
  ::_M_erase((_Rb_tree<spfileplayer::FPCallbackType,std::pair<spfileplayer::FPCallbackType_const,int>,std::_Select1st<std::pair<spfileplayer::FPCallbackType_const,int>>,std::less<spfileplayer::FPCallbackType>,std::allocator<std::pair<spfileplayer::FPCallbackType_const,int>>>
              *)(this + 0x78),*(_Rb_tree_node **)(this + 0x80));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<spfileplayer::FileplayerNotifierDeathRecipient>>>
                   *)(this + 100));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x4c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x34));
  BnFilePlayer::~BnFilePlayer((BnFilePlayer *)this);
  return this;
}
