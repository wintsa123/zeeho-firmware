// 功能：功能未能确认；可见对 tcgetattr、cfsetispeed 的调用。
// rea decompile_all
// name: FUN_00108404
// address: 0x108404
// body: available
// range: 0x108404-0x1085c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 56714c5d5f6a1095799a712a5e48f32fa1bde1b37235d4990bba6d93044e38e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1085c4 to 0x101e50 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00108404(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  speed_t __speed;
  int iVar3;
  tm *ptVar4;
  time_t local_70;
  termios tStack_68;
  char local_28 [32];
  long local_8;
  
  iVar3 = DAT_0011b6d0;
  local_8 = ___stack_chk_guard;
  iVar2 = tcgetattr(DAT_0011b6d0,&tStack_68);
  if (iVar2 == 0) {
    __speed = FUN_001077cc(param_1);
    cfsetispeed(&tStack_68,__speed);
    cfsetospeed(&tStack_68,__speed);
    iVar2 = tcsetattr(iVar3,1,&tStack_68);
    if (iVar2 == 0) {
      tcflush(iVar3,0);
    }
    else {
      cVar1 = FUN_001025f0();
      if ((cVar1 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
        local_70 = time((time_t *)0x0);
        local_28[0] = '\0';
        local_28[1] = '\0';
        local_28[2] = '\0';
        local_28[3] = '\0';
        local_28[4] = '\0';
        local_28[5] = '\0';
        local_28[6] = '\0';
        local_28[7] = '\0';
        local_28[8] = '\0';
        local_28[9] = '\0';
        local_28[10] = '\0';
        local_28[0xb] = '\0';
        local_28[0xc] = '\0';
        local_28[0xd] = '\0';
        local_28[0xe] = '\0';
        local_28[0xf] = '\0';
        local_28[0x10] = '\0';
        local_28[0x11] = '\0';
        local_28[0x12] = '\0';
        local_28[0x13] = '\0';
        local_28[0x14] = '\0';
        local_28[0x15] = '\0';
        local_28[0x16] = '\0';
        local_28[0x17] = '\0';
        local_28[0x18] = '\0';
        local_28[0x19] = '\0';
        local_28[0x1a] = '\0';
        local_28[0x1b] = '\0';
        local_28[0x1c] = '\0';
        local_28[0x1d] = '\0';
        local_28[0x1e] = '\0';
        local_28[0x1f] = '\0';
        ptVar4 = localtime(&local_70);
        strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
        fprintf(_stderr,"[%s]: %s tcsetattr failed%s",local_28,"goc","\n");
      }
    }
  }
  else {
    cVar1 = FUN_001025f0();
    if ((cVar1 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_70 = time((time_t *)0x0);
      local_28[0] = '\0';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '\0';
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = '\0';
      local_28[0xd] = '\0';
      local_28[0xe] = '\0';
      local_28[0xf] = '\0';
      local_28[0x10] = '\0';
      local_28[0x11] = '\0';
      local_28[0x12] = '\0';
      local_28[0x13] = '\0';
      local_28[0x14] = '\0';
      local_28[0x15] = '\0';
      local_28[0x16] = '\0';
      local_28[0x17] = '\0';
      local_28[0x18] = '\0';
      local_28[0x19] = '\0';
      local_28[0x1a] = '\0';
      local_28[0x1b] = '\0';
      local_28[0x1c] = '\0';
      local_28[0x1d] = '\0';
      local_28[0x1e] = '\0';
      local_28[0x1f] = '\0';
      ptVar4 = localtime(&local_70);
      strftime(local_28,0x20,"%Y-%m-%d %H:%M:%S",ptVar4);
      fprintf(_stdout,"[%s]: %s tcgetattr fd%s",local_28,"goc","\n");
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

