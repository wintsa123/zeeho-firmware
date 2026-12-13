// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_001ac760
// address: 0x1ac760
// body: available
// range: 0x1ac760-0x1ac867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ac760(long *param_1,undefined8 param_2,void *param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  long lVar5;
  code *pcVar6;
  float fVar7;
  
  if ((int)param_1[0x4d] < 2) {
    memset(param_3,0,*param_1 << 3);
    *(int *)(param_1 + 0x4d) = (int)param_1[0x4d] + 1;
  }
  else {
    lVar5 = param_1[0x17] >> 1;
    if ((param_1[0x17] & 1U) == 0) {
      pcVar6 = (code *)param_1[0x16];
    }
    else {
      pcVar6 = *(code **)(*(long *)((long)param_1 + lVar5 + 0x38) + param_1[0x16]);
    }
    (*pcVar6)((long)param_1 + lVar5 + 0x38,param_2,0);
    iVar2 = (int)param_1[6];
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = (int)param_1[0x4d] / iVar2;
    }
    if ((int)param_1[0x4d] - iVar3 * iVar2 == iVar2 + -1) {
      pfVar4 = (float *)param_1[0xe];
      pfVar1 = pfVar4 + *param_1;
      fVar7 = 0.0;
      for (; pfVar1 != pfVar4; pfVar4 = pfVar4 + 1) {
        fVar7 = fVar7 + *pfVar4;
      }
      FUN_001ac69c(fVar7,param_1);
      *(int *)((long)param_1 + 0x26c) = *(int *)((long)param_1 + 0x26c) + 1;
    }
    *(int *)(param_1 + 0x4d) = (int)param_1[0x4d] + 1;
    if (*(char *)((long)param_1 + 0x34) != '\0') {
      FUN_001b1210(param_1 + 0x32,param_2,param_3);
    }
  }
  return;
}

