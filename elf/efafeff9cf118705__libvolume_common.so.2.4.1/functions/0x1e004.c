// 功能：析构 BnVolumeManager 对象。
// 名称：~BnVolumeManager
// 地址：0x1e004
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001dfaa) */
/* WARNING: Removing unreachable block (ram,0x0001df98) */
/* WARNING: Removing unreachable block (ram,0x0001df90) */
/* WARNING: Removing unreachable block (ram,0x0001dfa2) */
/* WARNING: Removing unreachable block (ram,0x0001df84) */
/* volume::BnVolumeManager::~BnVolumeManager() */

BnVolumeManager * __thiscall volume::BnVolumeManager::~BnVolumeManager(BnVolumeManager *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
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
  return this;
}
