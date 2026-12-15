// 功能：析构 BTApplicationDeathRecipient 对象。
// 名称：~BTApplicationDeathRecipient
// 地址：0x4ab34
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient() */

BTApplicationDeathRecipient * __thiscall
spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient(BTApplicationDeathRecipient *this)

{
  ~BTApplicationDeathRecipient(this);
  operator_delete(this,0x18);
  return this;
}
