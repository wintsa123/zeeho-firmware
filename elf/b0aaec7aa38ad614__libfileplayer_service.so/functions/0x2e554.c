// 功能：析构 FilePlayer 对象。
// 名称：~FilePlayer
// 地址：0x2e554
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e4d8) */
/* WARNING: Removing unreachable block (ram,0x0002e4d2) */
/* WARNING: Removing unreachable block (ram,0x0002e4e2) */
/* spfileplayer::FilePlayer::~FilePlayer() */

FilePlayer * __thiscall spfileplayer::FilePlayer::~FilePlayer(FilePlayer *this)

{
  *(undefined4 *)this = 0x44c2c;
  *(undefined4 *)(this + 0x98) = 0x44ea0;
  *(undefined4 *)(this + 4) = 0x44e40;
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
  android::RefBase::~RefBase((RefBase *)(this + 0x98));
  return this;
}
