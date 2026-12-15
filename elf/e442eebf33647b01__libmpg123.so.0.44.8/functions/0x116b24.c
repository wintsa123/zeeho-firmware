// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00116b24
// address: 0x116b24
// body: available
// range: 0x116b24-0x116c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116b24(long param_1,code *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined4 uVar10;
  
  uVar8 = 0xffffffffffffff00;
  do {
    uVar10 = (*param_2)(param_1,uVar8 & 0xffffffff);
    lVar7 = uVar8 * 4;
    uVar8 = uVar8 + 1;
    *(undefined4 *)(param_1 + lVar7 + 0x2f0c) = uVar10;
  } while (uVar8 != 0x7a);
  iVar3 = *(int *)(param_1 + 0x4e60);
  piVar6 = (int *)(param_1 + 0x2914);
  puVar5 = &DAT_00121af8;
  do {
    lVar7 = 0;
    do {
      lVar2 = param_1 + lVar7 * 4;
      iVar1 = ((ushort)puVar5[lVar7] + 7) / 0x12 + 1;
      if (iVar3 < iVar1) {
        *(int *)(lVar2 + 0x25d8) = iVar3;
      }
      else {
        *(int *)(lVar2 + 0x25d8) = iVar1;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x17);
    puVar4 = puVar5 + 0x22;
    piVar9 = piVar6;
    do {
      iVar1 = (int)(*puVar4 - 1) / 0x12 + 1;
      if (iVar3 < iVar1) {
        *piVar9 = iVar3;
      }
      else {
        *piVar9 = iVar1;
      }
      puVar4 = puVar4 + 1;
      piVar9 = piVar9 + 1;
    } while (puVar4 != puVar5 + 0x30);
    puVar5 = puVar5 + 0x37;
    piVar6 = piVar6 + 0xe;
    param_1 = param_1 + 0x5c;
  } while (puVar5 != (undefined2 *)&UNK_00121ed6);
  return;
}

