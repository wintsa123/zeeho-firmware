// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x37950
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00037934) */
/* WARNING: Removing unreachable block (ram,0x00037922) */
/* WARNING: Removing unreachable block (ram,0x0003791a) */
/* WARNING: Removing unreachable block (ram,0x0003792c) */
/* WARNING: Removing unreachable block (ram,0x0003793c) */
/* android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface() */

BnInterface<spbt::IBlueToothDataReceiver> * __thiscall
android::BnInterface<spbt::IBlueToothDataReceiver>::~BnInterface
          (BnInterface<spbt::IBlueToothDataReceiver> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver((IBlueToothDataReceiver *)this);
  return this;
}
