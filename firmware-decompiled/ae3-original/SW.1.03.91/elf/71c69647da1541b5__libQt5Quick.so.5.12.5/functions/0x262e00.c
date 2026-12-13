// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: FUN_00262e00
// address: 0x262e00
// body: available
// range: 0x262e00-0x262f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00262e00(long *param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  *(byte *)((long)param_1 + 0x34) = *(byte *)((long)param_1 + 0x34) | 1;
  lVar4 = *(long *)(*param_1 + 0x50);
  iVar2 = FUN_00262c5c(lVar4);
  if (iVar2 == -1) {
    param_1[4] = -0x80000000800001;
    *(undefined4 *)(param_1 + 5) = 0x7f7fffff;
    *(undefined4 *)((long)param_1 + 0x2c) = 0x7f7fffff;
  }
  else {
    lVar3 = *(long *)(lVar4 + 0x20);
    *(undefined4 *)(param_1 + 4) = 0x7f7fffff;
    *(undefined4 *)((long)param_1 + 0x24) = 0x7f7fffff;
    param_1[5] = -0x80000000800001;
    lVar3 = lVar3 + iVar2;
    for (iVar2 = 0; iVar2 < *(int *)(lVar4 + 0xc); iVar2 = iVar2 + 1) {
      FUN_0026bc04(param_1 + 4,lVar3);
      lVar3 = lVar3 + *(int *)(*(long *)(lVar4 + 0x18) + 4);
    }
    FUN_00262cc4(param_1 + 4,*(undefined8 *)(*param_1 + 0x60));
    if ((3.4028235e+38 < ABS(*(float *)(param_1 + 4))) || (*(float *)(param_1 + 4) == 3.4028235e+38)
       ) {
      *(undefined4 *)(param_1 + 4) = 0xff7fffff;
    }
    if ((3.4028235e+38 < ABS(*(float *)((long)param_1 + 0x24))) ||
       (*(float *)((long)param_1 + 0x24) == 3.4028235e+38)) {
      *(undefined4 *)((long)param_1 + 0x24) = 0xff7fffff;
    }
    if ((3.4028235e+38 < ABS(*(float *)(param_1 + 5))) ||
       (*(float *)(param_1 + 5) == -3.4028235e+38)) {
      *(undefined4 *)(param_1 + 5) = 0x7f7fffff;
    }
    if ((3.4028235e+38 < ABS(*(float *)((long)param_1 + 0x2c))) ||
       (*(float *)((long)param_1 + 0x2c) == -3.4028235e+38)) {
      *(undefined4 *)((long)param_1 + 0x2c) = 0x7f7fffff;
    }
    if (((*(float *)(param_1 + 4) < -1e+06) || (*(float *)((long)param_1 + 0x24) < -1e+06)) ||
       (1e+06 < *(float *)(param_1 + 5))) {
      bVar1 = true;
    }
    else {
      bVar1 = 1e+06 < *(float *)((long)param_1 + 0x2c);
    }
    *(byte *)((long)param_1 + 0x34) =
         *(byte *)((long)param_1 + 0x34) & 0xfc | *(byte *)((long)param_1 + 0x34) & 1 | bVar1 << 1;
  }
  return;
}

