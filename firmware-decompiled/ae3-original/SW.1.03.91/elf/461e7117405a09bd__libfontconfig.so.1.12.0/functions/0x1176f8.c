// 功能：功能未能确认；可见调用方 FcFontSetList。
// rea decompile_all
// name: FUN_001176f8
// address: 0x1176f8
// body: available
// range: 0x1176f8-0x117803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001176f8(int *param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  long lVar8;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  lVar8 = 0;
  do {
    if (*param_1 <= (int)lVar8) {
      return 1;
    }
    lVar1 = lVar8 * 0x10 + *(long *)(param_1 + 2);
    if (*(int *)((long)param_1 + lVar8 * 0x10 + *(long *)(param_1 + 2)) != 0x2a) {
      lVar3 = FUN_0011b5e0(param_2);
      if (lVar3 == 0) {
        return 0;
      }
      puVar6 = *(ulong **)((long)param_1 + lVar1 + 8);
      if (((ulong)puVar6 & 1) != 0) {
        puVar6 = (ulong *)((long)param_1 + ((ulong)puVar6 & 0xfffffffffffffffe) + lVar1);
      }
      puVar7 = *(ulong **)(lVar3 + 8);
      if (((ulong)puVar7 & 1) != 0) {
        puVar7 = (ulong *)(lVar3 + ((ulong)puVar7 & 0xfffffffffffffffe));
      }
      while (puVar6 != (ulong *)0x0) {
        puVar5 = puVar7;
        while( true ) {
          if (puVar5 == (ulong *)0x0) {
            return 0;
          }
          iVar2 = FUN_0010b7a4(puVar5 + 1,0x10019,puVar6 + 1);
          if (iVar2 != 0) break;
          puVar4 = (ulong *)*puVar5;
          if (((ulong)puVar4 & 1) != 0) {
            puVar4 = (ulong *)((long)puVar5 + ((ulong)puVar4 & 0xfffffffffffffffe));
          }
          puVar5 = puVar4;
        }
        puVar5 = (ulong *)*puVar6;
        if (((ulong)puVar5 & 1) != 0) {
          puVar5 = (ulong *)((long)puVar6 + ((ulong)puVar5 & 0xfffffffffffffffe));
        }
        puVar6 = puVar5;
      }
    }
    lVar8 = lVar8 + 1;
  } while( true );
}

