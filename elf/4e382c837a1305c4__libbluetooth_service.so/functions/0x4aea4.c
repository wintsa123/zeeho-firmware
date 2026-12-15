// 功能：构造 BnBlueTooth 对象。
// 名称：BnBlueTooth
// 地址：0x4aea4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004ae48) */
/* WARNING: Removing unreachable block (ram,0x0004ae34) */
/* WARNING: Removing unreachable block (ram,0x0004ae3e) */
/* WARNING: Removing unreachable block (ram,0x0004ae56) */
/* spbt::BnBlueTooth::BnBlueTooth() */

BnBlueTooth * __thiscall spbt::BnBlueTooth::BnBlueTooth(BnBlueTooth *this)

{
  int *in_r1;
  int iVar1;

  android::BnInterface<spbt::IBlueTooth>::BnInterface();
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xc];
  *(int *)(this + 4) = in_r1[0xd];
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(BnBlueTooth **)(this + 0x1c) = this + 0x14;
  *(BnBlueTooth **)(this + 0x20) = this + 0x14;
  *(undefined4 *)(this + 0x24) = 0;
  iVar1 = sem_init((sem_t *)&DAT_0006ba94,0,1);
  if (iVar1 != 0) {
    __android_log_print(6,"IBlueTooth",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "IBlueToothBn.cpp","BnBlueTooth",0x56);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return this;
}
