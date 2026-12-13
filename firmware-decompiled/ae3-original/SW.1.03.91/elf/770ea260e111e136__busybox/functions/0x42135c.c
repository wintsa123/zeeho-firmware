// 功能：功能未能确认；可见对 vfork、close 的调用。
// rea decompile_all
// name: FUN_0042135c
// address: 0x42135c
// body: available
// range: 0x42135c-0x421583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x421578 to 0x405fe0 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_0042135c(int param_1)

{
  int __fd;
  __pid_t _Var1;
  void *__ptr;
  void *__ptr_00;
  void *local_70;
  int local_68;
  char *local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  termios local_40;
  
  local_70 = (void *)FUN_00408b94(0x1000);
  __fd = FUN_0047c7c4(auStack_50);
  if (_DAT_004be080 < __fd) {
    _DAT_004be080 = __fd;
  }
  *(int *)((long)local_70 + 0x14) = __fd;
  FUN_004084c0(__fd);
  FUN_00408538(__fd);
  FUN_004867a0(param_1);
  *(int *)((long)local_70 + 0xc) = param_1;
  FUN_004084c0(param_1);
  local_68 = param_1;
  if (param_1 == 0) {
    local_68 = 1;
    FUN_004084c0();
  }
  *(int *)((long)local_70 + 0x10) = local_68;
  if (_DAT_004be080 < local_68) {
    _DAT_004be080 = local_68;
  }
  FUN_00409ad8(local_68,&DAT_004a056f,0xc);
  FUN_00408efc();
  _Var1 = vfork();
  if (_Var1 < 0) {
    free(local_70);
    close(__fd);
    FUN_0040801c("vfork");
    local_70 = (void *)0x0;
  }
  else {
    if (_Var1 == 0) {
      FUN_00409b6c(0x22000,0);
      _Var1 = getpid();
      __ptr = (void *)FUN_00486800(local_68);
      if (__ptr == (void *)0x0) {
        __ptr_00 = (void *)0x0;
      }
      else {
        __ptr_00 = (void *)FUN_00486db0((long)__ptr + 4);
        free(__ptr);
      }
      FUN_004859d4(_Var1,6,auStack_50,"LOGIN",__ptr_00);
      free(__ptr_00);
      setsid();
      close(0);
      FUN_00408ca4(auStack_50,2);
      FUN_00408d74(0,1);
      FUN_00408d74(0,2);
      tcsetpgrp(0,_Var1);
      tcgetattr(0,&local_40);
      local_40.c_lflag = local_40.c_lflag | 8;
      local_40.c_oflag = local_40.c_oflag | 0x1804;
      local_40.c_iflag = local_40.c_iflag & 0xffffefff | 0x100;
      FUN_00408914(&local_40);
      FUN_00480b00(DAT_004be078,auStack_50);
      local_60 = DAT_004be070;
      uStack_58 = 0;
      execvp(DAT_004be070,&local_60);
                    /* WARNING: Subroutine does not return */
      _exit(1);
    }
    *(__pid_t *)((long)local_70 + 8) = _Var1;
  }
  return local_70;
}

