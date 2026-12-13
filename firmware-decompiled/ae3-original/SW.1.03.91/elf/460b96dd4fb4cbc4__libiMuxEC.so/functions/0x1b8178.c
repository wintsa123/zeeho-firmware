// 功能：功能未能确认；可见对 __assert_fail、gmtime64_r 的调用。
// rea decompile_all
// name: localtime64_r
// address: 0x1b8178
// body: available
// range: 0x1b8178-0x1b833f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b8318 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b833c to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long localtime64_r(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  tm *ptVar3;
  uint uVar4;
  time_t local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long lStack_48;
  char *local_40;
  undefined1 auStack_38 [16];
  int local_28;
  uint local_24;
  
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("local_tm != NULL","libplist/src/time64.c",0x2b4,"localtime64_r");
  }
  lVar2 = gmtime64_r(param_1,auStack_38);
  uVar4 = local_24;
  if (lVar2 != 0) {
    if (0x43 < local_24 - 0x46) {
      iVar1 = local_24 + 0x76c;
      if (0x42 < (long)iVar1 - 0x7b3U) {
        iVar1 = FUN_001b74e0((long)iVar1);
      }
      local_24 = iVar1 - 0x76c;
    }
    local_78 = timegm64(auStack_38);
    ptVar3 = localtime(&local_78);
    if (ptVar3 != (tm *)0x0) {
      local_70._0_4_ = ptVar3->tm_sec;
      local_70._4_4_ = ptVar3->tm_min;
      uStack_68._0_4_ = ptVar3->tm_hour;
      uStack_68._4_4_ = ptVar3->tm_mday;
      local_60._0_4_ = ptVar3->tm_mon;
      local_60._4_4_ = ptVar3->tm_year;
      uStack_58._0_4_ = ptVar3->tm_wday;
      uStack_58._4_4_ = ptVar3->tm_yday;
      local_50 = *(undefined8 *)&ptVar3->tm_isdst;
      lStack_48 = ptVar3->tm_gmtoff;
      local_40 = ptVar3->tm_zone;
      copy_tm_to_TM64(&local_70,param_2);
      *(uint *)(param_2 + 0x14) = uVar4;
      local_28 = *(int *)(param_2 + 0x10) - local_28;
      if (local_28 == 0xb) {
        uVar4 = uVar4 - 1;
        *(uint *)(param_2 + 0x14) = uVar4;
      }
      else if (local_28 == -0xb) {
        uVar4 = uVar4 + 1;
        *(uint *)(param_2 + 0x14) = uVar4;
      }
      if (((int)(uVar4 + 0x76c) % 400 != 0) &&
         ((((uVar4 & 3) != 0 || ((int)(uVar4 + 0x76c) % 100 == 0)) &&
          (*(int *)(param_2 + 0x1c) == 0x16d)))) {
        *(undefined4 *)(param_2 + 0x1c) = 0x16c;
      }
      iVar1 = FUN_001b7170(param_2);
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("check_tm(local_tm)","libplist/src/time64.c",0x300,"localtime64_r");
      }
      return param_2;
    }
  }
  return 0;
}

