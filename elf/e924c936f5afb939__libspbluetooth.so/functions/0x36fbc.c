// 功能：析构 BpBlueTooth 对象。
// 名称：~BpBlueTooth
// 地址：0x36fbc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00036f60) */
/* WARNING: Removing unreachable block (ram,0x00036f4a) */
/* WARNING: Removing unreachable block (ram,0x00036f42) */
/* WARNING: Removing unreachable block (ram,0x00036f56) */
/* WARNING: Removing unreachable block (ram,0x00036f36) */
/* spbt::BpBlueTooth::~BpBlueTooth() */

BpBlueTooth * __thiscall spbt::BpBlueTooth::~BpBlueTooth(BpBlueTooth *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<spbt::IBlueTooth>::~BpInterface((BpInterface<spbt::IBlueTooth> *)this);
  return this;
}
