// 功能：功能未能确认；可见对 FcPatternCreate、FcPatternIterStart 的调用。
// rea decompile_all
// name: FcPatternDuplicate
// address: 0x11ca00
// body: available
// range: 0x11ca00-0x11cacf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FcPatternDuplicate(long param_1)

{
  int iVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  uint *local_10 [2];
  
  if ((param_1 == 0) || (lVar5 = FcPatternCreate(), lVar5 == 0)) {
LAB_0011ca14:
    lVar5 = 0;
  }
  else {
    FcPatternIterStart(param_1,local_10);
    do {
      puVar2 = (ulong *)FUN_0011c9d8(param_1,local_10);
      while (puVar3 = puVar2, puVar3 != (ulong *)0x0) {
        if (local_10[0] == (uint *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (ulong)*local_10[0];
        }
        auVar6 = FUN_0011af14(puVar3 + 1);
        iVar1 = FUN_0011bae0(lVar5,uVar4 & 0xffffffff,auVar6._0_8_,auVar6._8_8_,(int)puVar3[3],1);
        if (iVar1 == 0) {
          FcPatternDestroy(lVar5);
          goto LAB_0011ca14;
        }
        puVar2 = (ulong *)*puVar3;
        if (((ulong)puVar2 & 1) != 0) {
          puVar2 = (ulong *)((long)puVar3 + ((ulong)puVar2 & 0xfffffffffffffffe));
        }
      }
      iVar1 = FcPatternIterNext(param_1,local_10);
    } while (iVar1 != 0);
  }
  return lVar5;
}

