// 功能：构造 BlueTooth 对象。
// 名称：BlueTooth
// 地址：0x3bb40
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003bad8) */
/* WARNING: Removing unreachable block (ram,0x0003ba6e) */
/* WARNING: Removing unreachable block (ram,0x0003bace) */
/* WARNING: Removing unreachable block (ram,0x0003bae6) */
/* spbt::BlueTooth::BlueTooth() */

BlueTooth * __thiscall spbt::BlueTooth::BlueTooth(BlueTooth *this)

{
  int *in_r1;
  int iVar1;

  BnBlueTooth::BnBlueTooth((BnBlueTooth *)this);
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[0xf];
  *(int *)(this + 4) = in_r1[0x10];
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
