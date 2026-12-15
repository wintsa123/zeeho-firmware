// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mmap、FUN_0001e62c、get_log_level、__android_log_print、memset，使用字符串 "mmap error"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_0001fe84
// 地址：0x1fe84
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001fe84(void)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  goodocom_shm = mmap((void *)0x0,0x10c,3,0x21,-1,0);
  if (goodocom_shm == (undefined1 *)0xffffffff) {
    iVar3 = FUN_0001e62c();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_00088cf8,"mmap error");
    }
    goodocom_shm = (undefined1 *)0x0;
  }
  else {
    memset(goodocom_shm,0,0x10c);
    puVar1 = goodocom_shm;
    *(undefined4 *)(goodocom_shm + 0x104) = 0;
    puVar1[0x108] = 0;
    *puVar1 = 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
