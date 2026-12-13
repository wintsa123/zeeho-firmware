// 功能：功能未能确认；函数体调用了 FUN_0014c818、FUN_0014c8ec。
// rea decompile_all
// name: FUN_0014ba68
// address: 0x14ba68
// body: available
// range: 0x14ba68-0x14bb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014ba68(long param_1,int param_2,int param_3)

{
  float *pfVar1;
  long *plVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_4;
  
  local_4 = param_2;
  plVar2 = (long *)FUN_0014c818(param_1 + 0xf8,&local_4);
  if (*plVar2 != 0) {
    lVar4 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x48) + (long)local_4 * 8);
    FUN_0014c8ec(lVar4 + 0x38);
    lVar4 = *(long *)(lVar4 + 0x38);
    lVar5 = *(long *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)param_3 * 8);
    plVar2 = (long *)FUN_0014c818(param_1 + 0xf8,&local_4);
    dVar7 = *(double *)(param_1 + 0x30);
    dVar10 = *(double *)(param_1 + 0x38);
    fVar8 = *(float *)(lVar5 + 8);
    fVar18 = *(float *)(lVar5 + 0x10);
    fVar17 = *(float *)(lVar5 + 0x14);
    fVar16 = *(float *)(lVar5 + 0x18);
    fVar15 = *(float *)(lVar5 + 0x1c);
    fVar6 = *(float *)(lVar5 + 0xc);
    lVar4 = *(long *)(*(long *)(*plVar2 + 0x60) + 0x20);
    fVar14 = *(float *)(lVar5 + 0x20);
    fVar13 = *(float *)(lVar5 + 0x24);
    fVar12 = *(float *)(lVar5 + 0x28);
    fVar11 = *(float *)(lVar5 + 0x2c);
    fVar9 = *(float *)(lVar5 + 0xa8);
    pfVar3 = (float *)(lVar4 + (long)param_3 * 0xd0);
    do {
      *pfVar3 = (float)((double)fVar8 - dVar7);
      pfVar3[1] = (float)((double)fVar6 - dVar10);
      pfVar3[4] = fVar18;
      pfVar3[5] = fVar17;
      pfVar3[6] = fVar16;
      pfVar3[7] = fVar15;
      pfVar3[8] = fVar14;
      pfVar3[9] = fVar13;
      pfVar3[10] = fVar12;
      pfVar3[0xb] = fVar11;
      pfVar1 = pfVar3 + 0xd;
      pfVar3[0xc] = fVar9;
      pfVar3 = pfVar1;
    } while (pfVar1 != (float *)(lVar4 + (long)param_3 * 0xd0 + 0xd0));
  }
  return;
}

