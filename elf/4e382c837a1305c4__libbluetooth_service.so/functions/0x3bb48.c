// 功能：构造 BlueTooth 对象。
// 名称：BlueTooth
// 地址：0x3bb48
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003ba92) */
/* WARNING: Removing unreachable block (ram,0x0003ba86) */
/* WARNING: Removing unreachable block (ram,0x0003ba8c) */
/* WARNING: Removing unreachable block (ram,0x0003ba9c) */
/* spbt::BlueTooth::BlueTooth() */

BlueTooth * __thiscall spbt::BlueTooth::BlueTooth(BlueTooth *this)

{
  int iVar1;

  android::RefBase::RefBase((RefBase *)(this + 0x2c));
  BnBlueTooth::BnBlueTooth((BnBlueTooth *)this);
  *(undefined4 *)this = 0x677d4;
  *(undefined4 *)(this + 0x2c) = 0x67bb8;
  *(undefined4 *)(this + 4) = 0x67b58;
  *(undefined4 *)(this + 0x28) = 0;
  iVar1 = sem_init((sem_t *)&DAT_0006ba34,0,1);
  if (iVar1 != 0) {
    __android_log_print(6,"BlueToothImpl",
                        "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n",
                        "BlueTooth.cpp","BlueTooth",0x3f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return this;
}
