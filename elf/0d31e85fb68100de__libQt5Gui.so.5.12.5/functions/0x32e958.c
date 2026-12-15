// 功能：功能未能确认；可见对 QPen::capStyle、QPen::dashPattern 的调用。
// rea decompile_all
// name: FUN_0032e958
// address: 0x32e958
// body: available
// range: 0x32e958-0x32eb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032e958(double param_1,double param_2,double param_3,double param_4,double param_5,
                 long param_6,int *param_7,double *param_8,byte *param_9)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_80;
  double local_78;
  long local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double dStack_8;
  
  dVar8 = param_3;
  dVar10 = param_4;
  lVar5 = FUN_003289a0(*(undefined8 *)(param_6 + 0x10));
  iVar4 = QPen::capStyle((QPen *)(lVar5 + 0x1c8));
  QPen::dashPattern();
  dVar6 = 0.0;
  for (lVar5 = 0; (int)lVar5 < *(int *)(local_58 + 4); lVar5 = lVar5 + 1) {
    dVar6 = dVar6 + *(double *)(local_58 + lVar5 * 8 + *(long *)(local_58 + 0x10));
  }
  if (0.0 < dVar6) {
    dVar6 = (double)QLineF::length();
    local_80 = param_1;
    local_78 = param_2;
    while (0.0 < dVar6) {
      iVar1 = *param_7;
      bVar2 = *param_9;
      local_40 = local_80;
      local_38 = local_78;
      dVar12 = (*(double *)(local_58 + *(long *)(local_58 + 0x10) + (long)iVar1 * 8) - *param_8) *
               param_5;
      local_30 = param_3;
      local_28 = param_4;
      if (dVar12 < dVar6) {
        *param_8 = 0.0;
        *param_9 = bVar2 ^ 1;
        iVar1 = iVar1 + 1;
        *param_7 = iVar1;
        dVar6 = dVar6 - dVar12;
        if (*(int *)(local_58 + 4) <= iVar1) {
          iVar1 = 0;
        }
        *param_7 = iVar1;
        dVar7 = param_3;
        cVar3 = FUN_00328dd8(local_80);
        if ((cVar3 == '\0') ||
           (dVar7 = local_28, cVar3 = FUN_00328dd8(local_38), dVar9 = dVar8, dVar11 = dVar10,
           cVar3 == '\0')) {
          local_20 = (double)QLineF::unitVector();
          dVar11 = local_38 + (dVar10 - dVar7) * dVar12;
          dVar9 = local_40 + (dVar8 - local_20) * dVar12;
          local_30 = dVar9;
          local_28 = dVar11;
          local_18 = dVar7;
          local_10 = dVar8;
          dStack_8 = dVar10;
        }
        local_80 = local_30;
        local_78 = local_28;
        dVar8 = dVar9;
        dVar10 = dVar11;
      }
      else {
        dVar12 = (double)QLineF::length();
        dVar6 = 0.0;
        *param_8 = *param_8 + dVar12 / param_5;
      }
      if ((bVar2 != 0) && (0.0 < dVar12)) {
        local_50 = local_40;
        local_48 = local_38;
        local_20 = local_30;
        local_18 = local_28;
        FUN_0035c948(param_5 / dVar12,*(undefined8 *)(param_6 + 0x5f8),&local_50,&local_20,
                     iVar4 == 0x10);
      }
    }
  }
  FUN_00326b94(&local_58);
  return;
}

