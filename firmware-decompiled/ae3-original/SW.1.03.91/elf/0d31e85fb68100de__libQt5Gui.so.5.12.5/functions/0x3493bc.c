// 功能：功能未能确认；可见返回表达式 uVar5 & 1。
// rea decompile_all
// name: FUN_003493bc
// address: 0x3493bc
// body: available
// range: 0x3493bc-0x34949f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003493bc(double param_1,double param_2,long param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  iVar1 = *(int *)(param_3 + 4);
  uVar5 = 0;
  for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
    piVar2 = (int *)FUN_0034d928(param_3,iVar4);
    if (((*piVar2 >> 5 ^ *piVar2 >> 4) & 1U) != 0) {
      lVar3 = FUN_0034d960(param_3,piVar2[3]);
      dVar8 = *(double *)(lVar3 + 8);
      dVar7 = *(double *)(lVar3 + 0x10);
      lVar3 = FUN_0034d960(param_3,piVar2[4]);
      dVar6 = *(double *)(lVar3 + 0x10);
      if ((((dVar7 < param_2) && (param_2 < dVar6)) || ((param_2 < dVar7 && (dVar6 < param_2)))) &&
         (param_1 < ((*(double *)(lVar3 + 8) - dVar8) * (param_2 - dVar7)) / (dVar6 - dVar7) + dVar8
         )) {
        uVar5 = uVar5 + 1;
      }
    }
  }
  return uVar5 & 1;
}

