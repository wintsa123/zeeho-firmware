// 功能：功能未能确认；可见对 AudioMP3ENCcount_bits 的调用。
// rea decompile_all
// name: bin_search_StepSize
// address: 0x1149f8
// body: available
// range: 0x1149f8-0x114ae3 inclusive
// range: 0x114ae8-0x114b4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void bin_search_StepSize(long param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  lVar6 = (long)*(int *)(param_1 + 0x43e8);
  iVar7 = 0;
  bVar3 = false;
  iVar1 = *(int *)(param_1 + lVar6 * 4 + 0x84);
  iVar8 = iVar1;
  while( true ) {
    *(int *)(param_1 + (lVar6 + (long)*(int *)(param_1 + 0x43ec) * 2) * 4 + 0x3fe8) = iVar8;
    AudioMP3ENCcount_bits(param_1);
    iVar4 = *(int *)(param_1 + 0x8c);
    if (iVar4 == 1) break;
    lVar6 = (long)*(int *)(param_1 + 0x43e8);
    if (bVar3) {
      iVar4 = iVar4 / 2;
      iVar7 = *(int *)(param_1 + (lVar6 + 0x2848) * 4 + 8);
      *(int *)(param_1 + 0x8c) = iVar4;
      if (*(int *)(param_1 + 0xa148) <= iVar7) {
        if (*(int *)(param_1 + 0xa148) < iVar7) {
LAB_00114a8c:
          iVar8 = iVar8 - iVar4;
          if (-1 < iVar8) goto LAB_00114a94;
        }
        break;
      }
LAB_00114ad0:
      iVar8 = iVar8 + iVar4;
      if (0xff < iVar8) break;
      iVar7 = 1;
    }
    else {
      iVar2 = *(int *)(param_1 + (lVar6 + 0x2848) * 4 + 8);
      if (iVar2 < *(int *)(param_1 + 0xa148)) {
        if (iVar7 == 2) {
          bVar3 = true;
          iVar4 = iVar4 / 2;
          *(int *)(param_1 + 0x8c) = iVar4;
        }
        goto LAB_00114ad0;
      }
      if (iVar2 <= *(int *)(param_1 + 0xa148)) break;
      if (iVar7 != 1) goto LAB_00114a8c;
      *(int *)(param_1 + 0x8c) = iVar4 / 2;
      iVar8 = iVar8 - iVar4 / 2;
      bVar3 = true;
      if (iVar8 < 0) break;
LAB_00114a94:
      iVar7 = 2;
      lVar6 = (long)*(int *)(param_1 + 0x43e8);
    }
  }
  iVar1 = iVar1 - iVar8;
  iVar8 = iVar1 + 3;
  if (-1 < iVar1) {
    iVar8 = iVar1;
  }
  uVar5 = 2;
  if (iVar8 >> 2 != 0) {
    uVar5 = 4;
  }
  *(undefined4 *)(param_1 + 0x8c) = uVar5;
  return;
}

