// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2fe74
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002fe1c) */
/* WARNING: Removing unreachable block (ram,0x0002fe08) */
/* WARNING: Removing unreachable block (ram,0x0002fe02) */
/* WARNING: Removing unreachable block (ram,0x0002fe12) */
/* WARNING: Removing unreachable block (ram,0x0002fe26) */
/* android::BpInterface<spbt::IBlueTooth>::~BpInterface() */

BpInterface<spbt::IBlueTooth> * __thiscall
android::BpInterface<spbt::IBlueTooth>::~BpInterface(BpInterface<spbt::IBlueTooth> *this)

{
  *(undefined4 *)this = 0x5b774;
  *(undefined4 *)(this + 0x14) = 0x5bacc;
  *(undefined4 *)(this + 4) = 0x5ba9c;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  spbt::IBlueTooth::~IBlueTooth((IBlueTooth *)this);
  return this;
}
