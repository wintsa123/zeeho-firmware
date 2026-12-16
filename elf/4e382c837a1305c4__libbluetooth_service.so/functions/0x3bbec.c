// 功能：析构 BlueTooth 对象。
// 名称：~BlueTooth
// 地址：0x3bbec
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003bbda) */
/* WARNING: Removing unreachable block (ram,0x0003bbc4) */
/* WARNING: Removing unreachable block (ram,0x0003bbbc) */
/* WARNING: Removing unreachable block (ram,0x0003bbd0) */
/* WARNING: Removing unreachable block (ram,0x0003bbb0) */
/* spbt::BlueTooth::~BlueTooth() */

BlueTooth * __thiscall spbt::BlueTooth::~BlueTooth(BlueTooth *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
  android::sp<spbt::BluetoothDataReceiverClient>::~sp
            ((sp<spbt::BluetoothDataReceiverClient> *)(this + 0x28));
  BnBlueTooth::~BnBlueTooth((BnBlueTooth *)this);
  return this;
}
