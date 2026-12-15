// 功能：功能未能确认；可见对 FcPatternDuplicate、FcPatternCreate 的调用。
// rea decompile_all
// name: FcPatternFilter
// address: 0x11cad0
// body: available
// range: 0x11cad0-0x11cbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11cad4 to 0x11ca00 FcPatternDuplicate (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FcPatternFilter(undefined8 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  uint *puVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  if (param_2 == (int *)0x0) {
    lVar3 = FcPatternDuplicate();
    return lVar3;
  }
  lVar3 = FcPatternCreate();
  if (lVar3 != 0) {
    for (lVar8 = 0; (int)lVar8 < *param_2; lVar8 = lVar8 + 1) {
      uVar1 = thunk_FUN_0011ad20(*(undefined8 *)(*(long *)(param_2 + 2) + lVar8 * 8));
      puVar4 = (uint *)FUN_0011b5e0(param_1,uVar1);
      if (puVar4 != (uint *)0x0) {
        puVar7 = *(ulong **)(puVar4 + 2);
        if (((ulong)puVar7 & 1) != 0) {
          puVar7 = (ulong *)((long)puVar4 + ((ulong)puVar7 & 0xfffffffffffffffe));
        }
        while (puVar7 != (ulong *)0x0) {
          uVar6 = (ulong)*puVar4;
          auVar9 = FUN_0011af14(puVar7 + 1);
          iVar2 = FUN_0011bae0(lVar3,uVar6 & 0xffffffff,auVar9._0_8_,auVar9._8_8_,(int)puVar7[3],1);
          if (iVar2 == 0) {
            FcPatternDestroy(lVar3);
            return 0;
          }
          puVar5 = (ulong *)*puVar7;
          if (((ulong)puVar5 & 1) != 0) {
            puVar5 = (ulong *)((long)puVar7 + ((ulong)puVar5 & 0xfffffffffffffffe));
          }
          puVar7 = puVar5;
        }
      }
    }
  }
  return lVar3;
}

