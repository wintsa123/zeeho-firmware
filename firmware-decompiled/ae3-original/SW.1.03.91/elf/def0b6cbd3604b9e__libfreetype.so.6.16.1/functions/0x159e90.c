// 功能：功能未能确认；可见对 FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00159e90
// address: 0x159e90
// body: available
// range: 0x159e90-0x15a027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00159e90(long *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  param_4 = param_4 - param_2;
  param_5 = param_5 - param_3;
  if (*(char *)(*param_1 + 0x134) == '\0') {
    iVar2 = param_5;
    iVar1 = param_4;
  }
  else {
    iVar2 = -param_5;
    iVar1 = -param_4;
  }
  *param_7 = 0;
  *param_6 = 0;
  if (*(char *)((long)param_1 + 0x48ea) == '\0') {
    return;
  }
  *(int *)(param_1[1] + 0x20) =
       *(int *)(param_1[1] + 0x20) +
       ((param_2 >> 0x10) * (param_5 >> 0x10) - (param_3 >> 0x10) * (param_4 >> 0x10));
  if (iVar1 < 0) {
    if (iVar2 < 0) {
      if (-iVar1 <= iVar2 * -2) {
        iVar4 = (int)param_1[0x923];
        if (iVar1 * -2 < -iVar2) goto LAB_00159f8c;
        uVar3 = 0xffffffffffff4cce;
        goto LAB_00159fe0;
      }
    }
    else if (-iVar1 <= iVar2 * 2) {
      iVar4 = (int)param_1[0x923];
      if (iVar1 * -2 < iVar2) goto LAB_00159f40;
      uVar3 = 0xb333;
LAB_00159fe0:
      iVar2 = FT_MulFix(uVar3,(long)iVar4);
      *param_6 = iVar2;
      uVar3 = 0x1b333;
      iVar2 = *(int *)((long)param_1 + 0x491c);
      goto LAB_00159f64;
    }
    *param_6 = 0;
    iVar2 = *(int *)((long)param_1 + 0x491c) << 1;
LAB_00159fbc:
    *param_7 = iVar2;
  }
  else {
    if (iVar2 < 0) {
      if (iVar1 <= iVar2 * -2) {
        iVar4 = (int)param_1[0x923];
        if (iVar1 * 2 < -iVar2) {
LAB_00159f8c:
          iVar4 = -iVar4;
          goto LAB_00159f40;
        }
        uVar3 = 0xffffffffffff4cce;
LAB_00159f54:
        iVar2 = FT_MulFix(uVar3,(long)iVar4);
        *param_6 = iVar2;
        uVar3 = 0x4ccd;
        iVar2 = *(int *)((long)param_1 + 0x491c);
LAB_00159f64:
        iVar2 = FT_MulFix(uVar3,(long)iVar2);
        goto LAB_00159fbc;
      }
    }
    else if (iVar1 <= iVar2 * 2) {
      iVar4 = (int)param_1[0x923];
      if (iVar2 <= iVar1 * 2) {
        uVar3 = 0xb333;
        goto LAB_00159f54;
      }
LAB_00159f40:
      *param_6 = iVar4;
      iVar2 = *(int *)((long)param_1 + 0x491c);
      goto LAB_00159fbc;
    }
    *param_6 = 0;
    *param_7 = 0;
  }
  return;
}

