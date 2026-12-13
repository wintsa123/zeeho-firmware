// 功能：功能未能确认；可见调用方 QPathClipper::intersect。
// rea decompile_all
// name: FUN_00348520
// address: 0x348520
// body: available
// range: 0x348520-0x348733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00348520(undefined8 param_1,long param_2,long param_3)

{
  double *pdVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  double *pdVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double in_d3;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  undefined8 local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  if ((*(int *)(param_2 + 0x14) == 0) || (*(int *)(param_3 + 0x14) == 0)) {
    return '\0';
  }
  iVar6 = 1;
  lVar4 = *(long *)(param_3 + 0x18);
  dVar13 = *(double *)(lVar4 + 0x10);
  dVar14 = *(double *)(lVar4 + 0x18);
  dVar9 = dVar13 + *(double *)(lVar4 + 0x20);
  pdVar5 = (double *)(lVar4 + 0x40);
  dVar10 = dVar14 + *(double *)(lVar4 + 0x28);
  while (iVar6 < *(int *)(param_3 + 0x14)) {
    dVar12 = *pdVar5;
    dVar11 = pdVar5[1];
    iVar6 = iVar6 + 1;
    pdVar1 = pdVar5 + 6;
    if (dVar12 <= dVar13) {
      dVar13 = dVar12;
    }
    if (dVar11 <= dVar14) {
      dVar14 = dVar11;
    }
    if (dVar9 < dVar12 + pdVar5[2]) {
      dVar9 = dVar12 + pdVar5[2];
    }
    in_d3 = pdVar5[3];
    pdVar5 = pdVar1;
    if (dVar10 < dVar11 + in_d3) {
      dVar10 = dVar11 + in_d3;
    }
  }
  uVar7 = 0;
  do {
    if (*(int *)(param_2 + 0x14) <= (int)uVar7) {
      return '\0';
    }
    lVar4 = *(long *)(param_2 + 0x18) + uVar7 * 0x30;
    if ((((*(double *)(lVar4 + 0x10) <= dVar13 + (dVar9 - dVar13)) &&
         (dVar13 <= *(double *)(lVar4 + 0x10) + *(double *)(lVar4 + 0x20))) &&
        (*(double *)(lVar4 + 0x18) <= dVar14 + (dVar10 - dVar14))) &&
       (dVar14 <= *(double *)(lVar4 + 0x18) + *(double *)(lVar4 + 0x28))) {
      for (uVar8 = 0; (int)uVar8 < *(int *)(param_3 + 0x14); uVar8 = uVar8 + 1) {
        lVar3 = *(long *)(param_3 + 0x18) + uVar8 * 0x30;
        if ((*(double *)(lVar4 + 0x10) <= *(double *)(lVar3 + 0x10) + *(double *)(lVar3 + 0x20)) &&
           (*(double *)(lVar3 + 0x10) <= *(double *)(lVar4 + 0x10) + *(double *)(lVar4 + 0x20))) {
          dVar11 = *(double *)(lVar3 + 0x18);
          if ((*(double *)(lVar4 + 0x18) <= dVar11 + *(double *)(lVar3 + 0x28)) &&
             (dVar12 = *(double *)(lVar4 + 0x28), dVar11 <= *(double *)(lVar4 + 0x18) + dVar12)) {
            local_40 = FUN_0034d8c8(param_2,uVar7 & 0xffffffff);
            dStack_38 = dVar12;
            local_30 = dVar11;
            dStack_28 = in_d3;
            local_20 = FUN_0034d8c8(param_3,uVar8 & 0xffffffff);
            dStack_18 = dVar12;
            local_10 = dVar11;
            dStack_8 = in_d3;
            cVar2 = FUN_00348280(param_1,&local_40,&local_20);
            if (cVar2 != '\0') {
              return cVar2;
            }
          }
        }
      }
    }
    uVar7 = uVar7 + 1;
  } while( true );
}

