// 功能：析构 BnDeviceManager 对象。
// 名称：~BnDeviceManager
// 地址：0x1f040
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001efc4) */
/* WARNING: Removing unreachable block (ram,0x0001efbe) */
/* WARNING: Removing unreachable block (ram,0x0001efce) */
/* device::BnDeviceManager::~BnDeviceManager() */

BnDeviceManager * __thiscall device::BnDeviceManager::~BnDeviceManager(BnDeviceManager *this)

{
  *(undefined4 *)this = 0x32f5c;
  *(undefined4 *)(this + 0x58) = 0x33004;
  *(undefined4 *)(this + 4) = 0x32fa4;
  android::sp<device::DeviceManagerImplItf>::~sp((sp<device::DeviceManagerImplItf> *)(this + 0x54));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierDeathRecipient>>>
                   *)(this + 0x40));
  android::
  SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>
  ::~SortedVector((SortedVector<android::key_value_pair_t<unsigned_int,android::sp<device::DeviceManagerNotifierWapper>>>
                   *)(this + 0x2c));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x14));
  android::sp<device::DeviceManagerNotifierProxy>::~sp
            ((sp<device::DeviceManagerNotifierProxy> *)(this + 0x10));
  android::BnInterface<device::IDeviceManager>::~BnInterface
            ((BnInterface<device::IDeviceManager> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x58));
  return this;
}
