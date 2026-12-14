// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 __libc_dlopen_mode、__libc_dlsym、__libc_fatal、DataMemoryBarrier，使用字符串 "libgcc_s.so.1"，并访问全局量 DAT_42114314，根据条件分支处理。
// 名称：FUN_420fee54
// 地址：0x420fee54
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420fee54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if (DAT_42114314 == 0) {
    iVar1 = __libc_dlopen_mode("libgcc_s.so.1",0x80000002,param_3,0,param_4);
    if ((((iVar1 == 0) || (uVar2 = __libc_dlsym(iVar1,"_Unwind_Resume"), uVar2 == 0)) ||
        (uVar3 = __libc_dlsym(iVar1,"__gcc_personality_v0"), uVar3 == 0)) ||
       ((uVar4 = __libc_dlsym(iVar1,"_Unwind_ForcedUnwind"), uVar4 == 0 ||
        (uVar5 = __libc_dlsym(iVar1,"_Unwind_GetCFA"), uVar5 == 0)))) {
                    /* WARNING: Subroutine does not return */
      __libc_fatal("libgcc_s.so.1 must be installed for pthread_cancel to work\n");
    }
    DAT_42114374 = uVar2 ^ __pointer_chk_guard;
    DAT_42114318 = uVar3 ^ __pointer_chk_guard;
    DAT_4211431c = uVar4 ^ __pointer_chk_guard;
    DAT_42114320 = uVar5 ^ __pointer_chk_guard;
    DataMemoryBarrier(0x1b);
    DAT_42114314 = iVar1;
  }
  return;
}
