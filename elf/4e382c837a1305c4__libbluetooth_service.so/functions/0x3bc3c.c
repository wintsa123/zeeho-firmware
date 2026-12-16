// 功能：析构 BnBlueTooth 对象。
// 名称：~BnBlueTooth
// 地址：0x3bc3c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003ba06) */
/* WARNING: Removing unreachable block (ram,0x0003b9f6) */
/* WARNING: Removing unreachable block (ram,0x0003b9fc) */
/* WARNING: Removing unreachable block (ram,0x0003ba16) */
/* spbt::BnBlueTooth::~BnBlueTooth() */

BnBlueTooth * __thiscall spbt::BnBlueTooth::~BnBlueTooth(BnBlueTooth *this)

{
  *(undefined4 *)this = 0x6a7b0;
  *(undefined4 *)(this + 0x28) = 0x6ab40;
  *(undefined4 *)(this + 4) = 0x6aae0;
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
  ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
              *)(this + 0x10),*(_Rb_tree_node **)(this + 0x18));
  android::BnInterface<spbt::IBlueTooth>::~BnInterface((BnInterface<spbt::IBlueTooth> *)this);
  return this;
}
