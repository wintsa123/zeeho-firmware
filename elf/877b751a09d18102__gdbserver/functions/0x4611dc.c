// 功能：功能未能确认；可见对 sigfillset、sigprocmask 的调用。
// rea decompile_all
// name: FUN_004611dc
// address: 0x4611dc
// body: available
// range: 0x4611dc-0x4616db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004611dc(undefined8 param_1,undefined8 *param_2,undefined4 *param_3,uint param_4)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  int *piVar4;
  char *pcVar5;
  long lVar6;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  uint local_13c;
  undefined4 *local_138;
  undefined8 local_128;
  sigset_t sStack_120;
  sigset_t sStack_a0;
  long *local_20;
  int local_14;
  long *local_10;
  long local_8;
  
  local_13c = param_4;
  local_138 = param_3;
  while( true ) {
    local_8 = 0;
    local_20 = (long *)0x0;
    local_10 = (long *)0x0;
    cVar2 = FUN_00409e64(param_2,&DAT_004ca8c8);
    if ((cVar2 == '\0') && (cVar2 = FUN_0043bc70(param_2), cVar2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      local_8 = FUN_00469a94(param_2);
      if (local_8 != 0) {
        local_20 = (long *)FUN_00425044(local_8);
      }
      if ((DAT_004ce358 != 0) && (local_8 != 0)) {
        uVar3 = FUN_0045c98c(local_8);
        FUN_0040b5b8("Got a pending child %ld\n",uVar3);
      }
    }
    else {
      cVar2 = FUN_00409ecc(param_2,&DAT_004cb8f8);
      if (cVar2 != '\0') {
        local_160 = *param_2;
        uStack_158 = param_2[1];
        local_150 = param_2[2];
        local_10 = (long *)FUN_0045f900(&local_160);
        if (((DAT_004d1208 == 0) && ((int)local_10[10] != 0)) && ((int)local_10[0x14] != 0)) {
          FUN_004603c0(local_10,(long)local_10 + 0x54);
          *(undefined4 *)(local_10 + 10) = 0;
          *(undefined4 *)((long)local_10 + 0x54) = 0;
          FUN_00464d68(local_10,0,0,0);
        }
        if ((*(int *)((long)local_10 + 0xc) != 0) && ((int)local_10[10] != 0)) {
          FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/linux-low.c"
                       ,0xa6d,"requesting an event out of a suspended child?");
        }
        if ((int)local_10[10] != 0) {
          local_20 = local_10;
          local_8 = *local_10;
        }
      }
    }
    if (local_20 != (long *)0x0) {
      if (DAT_004ce358 != 0) {
        uVar3 = FUN_0045c98c(local_8);
        FUN_0040b5b8("Got an event from pending child %ld (%04x)\n",uVar3,
                     *(undefined4 *)((long)local_20 + 0x54));
      }
      *local_138 = *(undefined4 *)((long)local_20 + 0x54);
      *(undefined4 *)(local_20 + 10) = 0;
      *(undefined4 *)((long)local_20 + 0x54) = 0;
      DAT_004ce700 = local_8;
      uVar3 = FUN_0045c98c(local_8);
      return uVar3;
    }
    sigfillset(&sStack_a0);
    sigprocmask(0,&sStack_a0,&sStack_120);
    while( true ) {
      if (local_20 != (long *)0x0) goto LAB_004616a0;
      local_14 = 0;
      piVar4 = __errno_location();
      *piVar4 = 0;
      local_14 = FUN_00472600(0xffffffff,local_138,local_13c | 1);
      if (DAT_004ce358 != 0) {
        piVar4 = __errno_location();
        if (*piVar4 == 0) {
          pcVar5 = "ERRNO-OK";
        }
        else {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
        }
        FUN_0040b5b8("LWFE: waitpid(-1, ...) returned %d, %s\n",local_14,pcVar5);
      }
      if (local_14 < 1) break;
      if (DAT_004ce358 != 0) {
        lVar6 = (long)local_14;
        uVar3 = FUN_004724d0(*local_138);
        FUN_0040b5b8("LLW: waitpid %ld received %s\n",lVar6,uVar3);
      }
      FUN_0046089c(local_14,*local_138);
    }
    if (DAT_004d1208 == 0) {
      FUN_00469b78(FUN_00460fe8);
    }
    local_8 = FUN_00469cac(param_2);
    if (local_8 != 0) break;
    FUN_0045fba0();
    local_128 = param_1;
    lVar6 = FUN_00469d90(param_1);
    if (lVar6 == 0) {
      if (DAT_004ce358 != 0) {
        FUN_0040b5b8("LLW: exit (no unwaited-for LWP)\n");
      }
      sigprocmask(2,&sStack_120,(sigset_t *)0x0);
      return 0xffffffff;
    }
    if ((local_13c & 1) != 0) {
      if (DAT_004ce358 != 0) {
        FUN_0040b5b8("WNOHANG set, no event found\n");
      }
      sigprocmask(2,&sStack_120,(sigset_t *)0x0);
      return 0;
    }
    if (DAT_004ce358 != 0) {
      FUN_0040b5b8("sigsuspend\'ing\n");
    }
    sigsuspend(&sStack_120);
    sigprocmask(2,&sStack_120,(sigset_t *)0x0);
  }
  local_20 = (long *)FUN_00425044(local_8);
  *local_138 = *(undefined4 *)((long)local_20 + 0x54);
  *(undefined4 *)(local_20 + 10) = 0;
  *(undefined4 *)((long)local_20 + 0x54) = 0;
LAB_004616a0:
  sigprocmask(2,&sStack_120,(sigset_t *)0x0);
  DAT_004ce700 = local_8;
  uVar3 = FUN_0045c98c(local_8);
  return uVar3;
}

