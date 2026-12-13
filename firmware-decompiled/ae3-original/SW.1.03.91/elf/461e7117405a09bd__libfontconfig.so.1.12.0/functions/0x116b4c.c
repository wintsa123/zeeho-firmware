// 功能：功能未能确认；检查条件 *param_2 != 0。
// rea decompile_all
// name: FcLangSetCompare
// address: 0x116b4c
// body: available
// range: 0x116b4c-0x116c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FcLangSetCompare(long *param_1,long *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  iVar5 = 0;
  uVar3 = *(uint *)(param_2 + 1);
  if (*(uint *)(param_1 + 1) < *(uint *)(param_2 + 1)) {
    uVar3 = *(uint *)(param_1 + 1);
  }
  if (8 < (int)uVar3) {
    uVar3 = 8;
  }
  lVar4 = 0xc;
  for (; iVar5 < (int)uVar3; iVar5 = iVar5 + 1) {
    puVar1 = (uint *)((long)param_1 + lVar4);
    puVar2 = (uint *)((long)param_2 + lVar4);
    lVar4 = lVar4 + 4;
    if ((*puVar1 & *puVar2) != 0) {
      return 0;
    }
  }
  puVar7 = &DAT_00126a58;
  uVar10 = 2;
  do {
    lVar6 = 0xc;
    lVar4 = 0;
    uVar9 = 0;
    uVar8 = 0;
    do {
      if ((int)uVar3 <= (int)lVar4) goto LAB_00116c1c;
      puVar1 = puVar7 + lVar4;
      lVar4 = lVar4 + 1;
      uVar8 = uVar8 | *puVar1 & *(uint *)((long)param_1 + lVar6);
      puVar2 = (uint *)((long)param_2 + lVar6);
      lVar6 = lVar6 + 4;
      uVar9 = uVar9 | *puVar1 & *puVar2;
    } while (uVar8 == 0 || uVar9 == 0);
    uVar10 = 1;
LAB_00116c1c:
    puVar7 = puVar7 + 8;
    if (puVar7 == (undefined4 *)&DAT_00126b98) {
      if ((*param_1 != 0) && (uVar3 = FUN_00116adc(param_2), uVar3 < uVar10)) {
        if (uVar3 == 0) {
          return 0;
        }
        uVar10 = 1;
      }
      if (*param_2 != 0) {
        uVar3 = FUN_00116adc(param_1);
        if (uVar3 < uVar10) {
          uVar10 = uVar3;
        }
      }
      return uVar10;
    }
  } while( true );
}

