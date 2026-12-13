// 功能：功能未能确认；可见对 sincos 的调用。
// rea decompile_all
// name: FUN_00123244
// address: 0x123244
// body: available
// range: 0x123244-0x12338b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00123244(double param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double local_10;
  double local_8;
  
  dVar8 = *(double *)(param_2 + 0x70);
  if (dVar8 == 0.0) {
    uVar2 = 0;
  }
  else {
    if (*(char *)(param_2 + 0x80) != '\0') {
      *(undefined1 *)(param_2 + 0x80) = 0;
      sincos(*(double *)(param_2 + 0x78) * 0.017453292520444443,&local_8,&local_10);
      *(double *)(param_2 + 0x88) = local_10 * dVar8;
      *(double *)(param_2 + 0x90) = local_8 * dVar8;
    }
    lVar1 = *(long *)(param_2 + 0x28);
    fVar5 = *(float *)(param_3 + 0x28);
    fVar7 = *(float *)(param_3 + 0x20);
    fVar4 = (float)*(int *)(lVar1 + 0x164) / 1000.0 - *(float *)(param_3 + 0x10);
    dVar8 = *(double *)(param_2 + 0x90);
    fVar3 = (float)((double)(fVar7 + fVar5 * fVar4) + *(double *)(param_2 + 0x88) * param_1) -
            fVar5 * fVar4;
    *(float *)(param_3 + 0x20) = fVar3;
    fVar6 = *(float *)(param_3 + 0x24);
    *(float *)(param_3 + 8) =
         ((*(float *)(param_3 + 8) + fVar7 * fVar4 + fVar5 * 0.5 * fVar4 * fVar4) - fVar4 * fVar3) -
         fVar5 * fVar4 * fVar4 * 0.5;
    uVar2 = 1;
    fVar4 = *(float *)(param_3 + 0x2c);
    fVar3 = (float)*(int *)(lVar1 + 0x164) / 1000.0 - *(float *)(param_3 + 0x10);
    fVar5 = (float)((double)(fVar6 + fVar4 * fVar3) + dVar8 * param_1) - fVar4 * fVar3;
    *(float *)(param_3 + 0x24) = fVar5;
    *(float *)(param_3 + 0xc) =
         ((*(float *)(param_3 + 0xc) + fVar6 * fVar3 + fVar4 * 0.5 * fVar3 * fVar3) - fVar3 * fVar5)
         - fVar4 * fVar3 * fVar3 * 0.5;
  }
  return uVar2;
}

