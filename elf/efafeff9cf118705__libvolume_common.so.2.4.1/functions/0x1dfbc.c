// 功能：析构 BnVolumeManager 对象。
// 名称：~BnVolumeManager
// 地址：0x1dfbc
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001df40) */
/* WARNING: Removing unreachable block (ram,0x0001df3a) */
/* WARNING: Removing unreachable block (ram,0x0001df4a) */
/* volume::BnVolumeManager::~BnVolumeManager() */

BnVolumeManager * __thiscall volume::BnVolumeManager::~BnVolumeManager(BnVolumeManager *this)

{
  *(undefined4 *)this = 0x32f68;
  *(undefined4 *)(this + 0x58) = 0x33010;
  *(undefined4 *)(this + 4) = 0x32fb0;
  android::sp<volume::VolumeManagerImplItf>::~sp((sp<volume::VolumeManagerImplItf> *)(this + 0x54));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<volume::VolumeManagerNotifierDeathRecipient>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<volume::VolumeManagerNotifierDeathRecipient>>>
                   *)(this + 0x40));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<volume::VolumeManagerNotifierWapper>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<volume::VolumeManagerNotifierWapper>>>
                   *)(this + 0x2c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x14));
  android::sp<volume::VolumeManagerNotifierProxy>::~sp
            ((sp<volume::VolumeManagerNotifierProxy> *)(this + 0x10));
  android::BnInterface<volume::IVolumeManager>::~BnInterface
            ((BnInterface<volume::IVolumeManager> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x58));
  return this;
}
