// 功能：功能未能确认；可见将 0 写入 DAT_00529334 的操作。
// rea decompile_all
// name: FUN_0048d1c8
// address: 0x48d1c8
// body: available
// range: 0x48d1c8-0x48d22b inclusive
// range: 0x48d230-0x48d353 inclusive
// range: 0x48d358-0x48d39f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x48d39c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0048d1c8(void)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 local_18;
  undefined1 auStack_14 [20];
  
  if (DAT_00529334 != 0) {
    if (DAT_00529338 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("last_type != 0","../sysdeps/unix/sysv/linux/opensock.c",0x3f,"__opensock");
    }
    uVar5 = FUN_00402940(DAT_00529334,DAT_00529338 | 0x80000,0);
    if (((int)uVar5 != -1) || (lVar2 = tpidr_el0, *(int *)((undefined *)0x80 + lVar2) != 0x61)) {
      return uVar5;
    }
    DAT_00529334 = 0;
    DAT_00529338 = 0;
  }
  pcVar7 = "net/unix";
  iVar3 = FUN_0045ede8("/proc/net",4);
  local_18 = 0x6f72702f;
  auStack_14._0_3_ = 0x2f63;
  do {
    if ((iVar3 == -1) || (*pcVar7 == '\0')) {
LAB_0048d2a8:
      iVar4 = *(int *)(pcVar7 + -4);
      uVar1 = 0x80005;
      if (iVar4 != 6 && iVar4 != 9) {
        uVar1 = 0x80002;
      }
      uVar6 = 5;
      if (iVar4 != 6 && iVar4 != 9) {
        uVar6 = 2;
      }
      uVar5 = FUN_00402940(iVar4,uVar1,0);
      if ((int)uVar5 != -1) {
        DAT_00529334 = iVar4;
        DAT_00529338 = uVar6;
        return uVar5;
      }
    }
    else {
      FUN_00401080(auStack_14 + 2,pcVar7);
      iVar4 = FUN_0045ede8(&local_18,4);
      if (iVar4 != -1) goto LAB_0048d2a8;
    }
    pcVar7 = pcVar7 + 0x14;
    if (pcVar7 == "../sysdeps/unix/sysv/linux/opensock.c") {
      lVar2 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar2) = 2;
      return 0xffffffff;
    }
  } while( true );
}

