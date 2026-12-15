// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、mbsrtowcs 的调用。
// rea decompile_all
// name: FUN_0047ed54
// address: 0x47ed54
// body: available
// range: 0x47ed54-0x47f0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47edfc to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47ee70 to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47efd0 to 0x404dc0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0047ed54(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  ulong uVar6;
  wchar_t awStack_290 [128];
  char *local_50;
  char *local_48 [2];
  mbstate_t mStack_38;
  uint local_2c;
  wchar_t *local_28;
  ulong local_20;
  size_t local_18;
  ulong local_10;
  wchar_t *local_8;
  
  local_50 = param_2;
  local_48[0] = param_1;
  sVar4 = __ctype_get_mb_cur_max();
  if (sVar4 != 1) {
    memset(&mStack_38,0,8);
    sVar4 = mbsrtowcs((wchar_t *)0x0,local_48,0,&mStack_38);
    local_10 = sVar4 + 1;
    if (local_10 != 0) {
      iVar3 = mbsinit(&mStack_38);
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("mbsinit (&ps)",
                      "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/fnmatch.c"
                      ,0x125,"gnu_fnmatch");
      }
      local_18 = mbsrtowcs((wchar_t *)0x0,&local_50,0,&mStack_38);
      local_18 = local_18 + 1;
      if (local_18 != 0) {
        iVar3 = mbsinit(&mStack_38);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("mbsinit (&ps)",
                        "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/fnmatch.c"
                        ,0x129,"gnu_fnmatch");
        }
        local_20 = local_10 + local_18;
        if ((local_20 < local_10) || (0x3fffffffffffffff < local_20)) {
          piVar5 = __errno_location();
          *piVar5 = 0xc;
          return 0xffffffff;
        }
        if (local_20 < 2000) {
          local_8 = (wchar_t *)
                    ((long)awStack_290 + (0x200 - (local_20 * 4 + 0x1e & 0xfffffffffffffff0)));
        }
        else {
          local_8 = malloc(local_20 * 4);
          if (local_8 == (wchar_t *)0x0) {
            piVar5 = __errno_location();
            *piVar5 = 0xc;
            return 0xffffffff;
          }
        }
        local_28 = local_8 + local_10;
        mbsrtowcs(local_8,local_48,local_10,&mStack_38);
        iVar3 = mbsinit(&mStack_38);
        if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("mbsinit (&ps)",
                        "/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../gnulib/import/fnmatch.c"
                        ,0x143,"gnu_fnmatch");
        }
        mbsrtowcs(local_28,&local_50,local_18,&mStack_38);
        local_2c = FUN_0047d538(local_8,local_28,local_28 + (local_18 - 1),(param_3 & 4) != 0,
                                param_3);
        if (1999 < local_20) {
          free(local_8);
        }
        return (ulong)local_2c;
      }
    }
  }
  pcVar2 = local_48[0];
  pcVar1 = local_50;
  sVar4 = strlen(local_50);
  uVar6 = FUN_0047bc70(pcVar2,pcVar1,pcVar1 + sVar4,(param_3 & 4) != 0,param_3);
  return uVar6;
}

