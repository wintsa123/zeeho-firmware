// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00430d60
// address: 0x430d60
// body: available
// range: 0x430d60-0x430e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00430d60(long *param_1,void *param_2,undefined2 *param_3)

{
  void *pvVar1;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  pvVar1 = (void *)*param_1;
  pvVar4 = (void *)param_1[1];
  lVar8 = (long)param_2 - (long)pvVar1;
  uVar3 = (long)pvVar4 - (long)pvVar1;
  if ((long)uVar3 >> 1 == 0) {
    uVar3 = 1;
LAB_00430e6c:
    uVar6 = uVar3 << 1;
  }
  else {
    uVar6 = 0xfffffffffffffffe;
    if (((ulong)((long)uVar3 >> 1) <= uVar3) && (-1 < (long)uVar3)) {
      if (uVar3 == 0) {
        lVar5 = 2;
        lVar7 = 0;
        pvVar2 = (void *)0x0;
        goto LAB_00430dc4;
      }
      goto LAB_00430e6c;
    }
  }
  pvVar2 = operator_new(uVar6);
  lVar7 = (long)pvVar2 + uVar6;
  lVar5 = (long)pvVar2 + 2;
  pvVar1 = (void *)*param_1;
  pvVar4 = (void *)param_1[1];
LAB_00430dc4:
  *(undefined2 *)((long)pvVar2 + lVar8) = *param_3;
  if (param_2 != pvVar1) {
    lVar8 = 0;
    while( true ) {
      *(undefined2 *)((long)pvVar2 + lVar8) = *(undefined2 *)((long)pvVar1 + lVar8);
      if (((long)param_2 - ((long)pvVar1 + 2) & 0xfffffffffffffffeU) + 2 == lVar8 + 2) break;
      lVar8 = lVar8 + 2;
    }
    lVar5 = (long)pvVar2 + lVar8 + 4;
  }
  if (param_2 != pvVar4) {
    lVar8 = 0;
    do {
      *(undefined2 *)(lVar5 + lVar8) = *(undefined2 *)((long)param_2 + lVar8);
      lVar8 = lVar8 + 2;
    } while (lVar8 != ((long)pvVar4 - ((long)param_2 + 2) & 0xfffffffffffffffeU) + 2);
    lVar5 = lVar5 + lVar8;
  }
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  *param_1 = (long)pvVar2;
  param_1[1] = lVar5;
  param_1[2] = lVar7;
  return;
}

