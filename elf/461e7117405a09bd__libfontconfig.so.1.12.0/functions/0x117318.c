// 功能：功能未能确认；可见调用方 FcFontSetList。
// rea decompile_all
// name: FUN_00117318
// address: 0x117318
// body: available
// range: 0x117318-0x117407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00117318(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  ulong *puVar3;
  undefined8 extraout_x1;
  ulong *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  lVar2 = FUN_0011b5e0();
  if (lVar2 == 0) {
    iVar6 = -1;
  }
  else {
    puVar4 = *(ulong **)(lVar2 + 8);
    if (((ulong)puVar4 & 1) != 0) {
      puVar4 = (ulong *)(lVar2 + ((ulong)puVar4 & 0xfffffffffffffffe));
    }
    iVar6 = -1;
    iVar5 = -1;
    iVar7 = 0;
    while (puVar4 != (ulong *)0x0) {
      iVar1 = FUN_0011af14(puVar4 + 1);
      if (iVar1 == 3) {
        iVar1 = FUN_001162cc(extraout_x1,param_3);
        if (iVar1 == 0) {
          return iVar7;
        }
        if (iVar5 < 0 && iVar1 == 1) {
          iVar5 = iVar7;
        }
        if (iVar6 == -1) {
          iVar1 = FUN_001162cc(extraout_x1,"en");
          if (iVar1 == 0) {
            iVar6 = iVar7;
          }
        }
      }
      puVar3 = (ulong *)*puVar4;
      if (((ulong)puVar3 & 1) != 0) {
        puVar3 = (ulong *)((long)puVar4 + ((ulong)puVar3 & 0xfffffffffffffffe));
      }
      iVar7 = iVar7 + 1;
      puVar4 = puVar3;
    }
    if (0 < iVar5) {
      return iVar5;
    }
  }
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  return iVar6;
}

