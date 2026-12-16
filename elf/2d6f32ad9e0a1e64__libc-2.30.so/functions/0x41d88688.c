// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __libc_dlopen_mode、__libc_dlsym、__libc_fatal，使用字符串 "libgcc_s.so.1"，并访问全局量 DAT_41e64498，根据条件分支处理。
// 名称：FUN_41d88688
// 地址：0x41d88688
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d88688(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = __libc_dlopen_mode("libgcc_s.so.1",0x80000002);
  if (((iVar1 == 0) || (uVar2 = __libc_dlsym(iVar1,"_Unwind_Resume"), uVar2 == 0)) ||
     (uVar3 = __libc_dlsym(iVar1,"__gcc_personality_v0"), uVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("libgcc_s.so.1 must be installed for unwinding to work\n");
  }
  DAT_41e64498 = uVar2 ^ __pointer_chk_guard;
  DAT_41e62370 = uVar3 ^ __pointer_chk_guard;
  return;
}
