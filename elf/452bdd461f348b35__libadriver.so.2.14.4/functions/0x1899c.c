// 功能：实现 _INIT_10：初始化全局对象并登记析构回调；调用 __aeabi_atexit、pthread_mutex_init，操作全局量 DAT_00043370。
// 名称：_INIT_10
// 地址：0x1899c
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

void _INIT_10(void)

{
  AudioAutoDump::mDumpInfoList_abi_cxx11_._8_4_ = 0;
  AudioAutoDump::mDumpInfoList_abi_cxx11_._0_4_ = AudioAutoDump::mDumpInfoList_abi_cxx11_;
  AudioAutoDump::mDumpInfoList_abi_cxx11_._4_4_ = AudioAutoDump::mDumpInfoList_abi_cxx11_;
  __aeabi_atexit(AudioAutoDump::mDumpInfoList_abi_cxx11_,
                 std::__cxx11::list<AudioDumpInfo*,std::allocator<AudioDumpInfo*>>::~list,
                 &DAT_00043370);
  pthread_mutex_init((pthread_mutex_t *)AudioAutoDump::mListMutex,(pthread_mutexattr_t *)0x0);
  __aeabi_atexit(AudioAutoDump::mListMutex,AudioMutex::~AudioMutex,&DAT_00043370);
  return;
}
