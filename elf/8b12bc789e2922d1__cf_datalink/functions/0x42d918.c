// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_0042d918
// address: 0x42d918
// body: available
// range: 0x42d918-0x42da4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042d918(long *param_1,void *param_2,undefined4 *param_3)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  pvVar1 = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  lVar9 = (long)param_2 - (long)pvVar1;
  uVar3 = (long)pvVar5 - (long)pvVar1 >> 2;
  if (uVar3 == 0) {
    uVar4 = 1;
LAB_0042da24:
    uVar7 = uVar4 << 2;
  }
  else {
    uVar4 = uVar3 * 2;
    uVar7 = 0xfffffffffffffffc;
    if ((uVar3 <= uVar4) && (uVar4 < 0x4000000000000000)) {
      if (uVar4 == 0) {
        lVar6 = 4;
        lVar8 = 0;
        pvVar2 = (void *)0x0;
        goto LAB_0042d97c;
      }
      goto LAB_0042da24;
    }
  }
  pvVar2 = operator_new(uVar7);
  lVar8 = (long)pvVar2 + uVar7;
  lVar6 = (long)pvVar2 + 4;
  pvVar1 = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
LAB_0042d97c:
  *(undefined4 *)((long)pvVar2 + lVar9) = *param_3;
  if (param_2 != pvVar1) {
    lVar9 = 0;
    while( true ) {
      *(undefined4 *)((long)pvVar2 + lVar9) = *(undefined4 *)((long)pvVar1 + lVar9);
      if (((long)param_2 - ((long)pvVar1 + 4) & 0xfffffffffffffffcU) + 4 == lVar9 + 4) break;
      lVar9 = lVar9 + 4;
    }
    lVar6 = (long)pvVar2 + lVar9 + 8;
  }
  if (param_2 != pvVar5) {
    lVar9 = 0;
    do {
      *(undefined4 *)(lVar6 + lVar9) = *(undefined4 *)((long)param_2 + lVar9);
      lVar9 = lVar9 + 4;
    } while (lVar9 != ((long)pvVar5 - ((long)param_2 + 4) & 0xfffffffffffffffcU) + 4);
    lVar6 = lVar6 + lVar9;
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  *param_1 = (long)pvVar2;
  param_1[1] = lVar6;
  param_1[2] = lVar8;
  return;
}

