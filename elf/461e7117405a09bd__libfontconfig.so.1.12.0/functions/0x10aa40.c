// 功能：功能未能确认；可见对 FcStrListCreate、FcStrListNext 的调用。
// rea decompile_all
// name: FUN_0010aa40
// address: 0x10aa40
// body: available
// range: 0x10aa40-0x10aae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0010aa40(void)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_80 [88];
  long local_28;
  
  lVar3 = FcStrListCreate();
  if (lVar3 == 0) {
    uVar5 = 0;
    lVar6 = 0;
  }
  else {
    uVar5 = 0;
    lVar6 = 0;
    while (lVar4 = FcStrListNext(lVar3), lVar4 != 0) {
      iVar2 = thunk_FUN_00123fb0(lVar4,auStack_80);
      if (iVar2 == 0) {
        if ((uint)uVar5 == 0) {
          uVar5 = 1;
          lVar6 = local_28;
        }
        else {
          uVar1 = (uint)uVar5;
          lVar4 = local_28;
          if (local_28 - lVar6 < 1) {
            uVar1 = 1;
            lVar4 = lVar6;
          }
          uVar5 = (ulong)uVar1;
          lVar6 = lVar4;
        }
      }
    }
    FcStrListDone(lVar3);
  }
  auVar7._8_8_ = uVar5;
  auVar7._0_8_ = lVar6;
  return auVar7;
}

