// 功能：功能未能确认；可见对 NAN 的调用。
// rea decompile_all
// name: FUN_00362f1c
// address: 0x362f1c
// body: available
// range: 0x362f1c-0x363007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00362f1c(double param_1,double param_2,double param_3,double param_4,long param_5,
                 undefined4 param_6)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  
  switch(param_6) {
  case 1:
    if (*(int *)(param_5 + 0x58c) != 0) {
      return param_2 + *(double *)(param_5 + 0x658) < *(double *)(param_5 + 0x5a0);
    }
    break;
  case 2:
    if (*(int *)(param_5 + 0x588) != 0) {
      param_1 = param_1 + *(double *)(param_5 + 0x650);
      if (NAN(param_1) || NAN(*(double *)(param_5 + 0x598))) {
        return false;
      }
      return param_1 < *(double *)(param_5 + 0x598);
    }
    break;
  case 4:
    if (*(int *)(param_5 + 0x590) < *(int *)(param_5 + 0x5f8) + -1) {
      dVar4 = (param_1 + param_3) - *(double *)(param_5 + 0x650);
      dVar5 = *(double *)(param_5 + 0x5a8) + *(double *)(param_5 + 0x598);
      bVar1 = false;
      bVar2 = false;
      bVar3 = true;
      if (!NAN(dVar4) && !NAN(dVar5)) {
        bVar1 = dVar4 < dVar5;
        bVar2 = dVar4 == dVar5;
        bVar3 = false;
      }
LAB_00362fa4:
      return !bVar2 && bVar1 == bVar3;
    }
    break;
  case 8:
    if (*(int *)(param_5 + 0x594) < *(int *)(param_5 + 0x5fc) + -1) {
      dVar5 = (param_2 + param_4) - *(double *)(param_5 + 0x658);
      dVar4 = *(double *)(param_5 + 0x5a0) + *(double *)(param_5 + 0x5b0);
      bVar3 = NAN(dVar5) || NAN(dVar4);
      bVar2 = dVar5 == dVar4;
      bVar1 = dVar5 < dVar4;
      goto LAB_00362fa4;
    }
  }
  return false;
}

