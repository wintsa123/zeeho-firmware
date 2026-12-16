// 功能：析构 BnBlueTooth 对象。
// 名称：~BnBlueTooth
// 地址：0x3ba54
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003ba36) */
/* WARNING: Removing unreachable block (ram,0x0003ba22) */
/* WARNING: Removing unreachable block (ram,0x0003ba2a) */
/* WARNING: Removing unreachable block (ram,0x0003ba40) */
/* spbt::BnBlueTooth::~BnBlueTooth() */

BnBlueTooth * __thiscall spbt::BnBlueTooth::~BnBlueTooth(BnBlueTooth *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  std::
  _Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
  ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>,std::_Select1st<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,android::sp<spbt::BTApplicationDeathRecipient>>>>
              *)(this + 0x10),*(_Rb_tree_node **)(this + 0x18));
  android::BnInterface<spbt::IBlueTooth>::~BnInterface((BnInterface<spbt::IBlueTooth> *)this);
  return this;
}
