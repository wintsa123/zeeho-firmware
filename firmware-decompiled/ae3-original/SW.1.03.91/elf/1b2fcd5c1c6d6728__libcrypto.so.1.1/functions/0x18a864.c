// 功能：功能未能确认；可见对 ASN1_OBJECT_free、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0018a864
// address: 0x18a864
// body: available
// range: 0x18a864-0x18a98b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018a864(long *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == (char *)0x0) {
    puVar2 = (undefined4 *)*param_1;
    if (*(long *)(puVar2 + 2) == 0) {
      return;
    }
    param_1 = (long *)(puVar2 + 2);
    switch(*puVar2) {
    case 1:
      puVar2[2] = 0xffffffff;
      return;
    case 5:
      goto switchD_0018a988_caseD_5;
    case 6:
switchD_0018a988_caseD_6:
      ASN1_OBJECT_free((ASN1_OBJECT *)*param_1);
      goto switchD_0018a988_caseD_5;
    case 0xfffffffc:
switchD_0018a988_caseD_fffffffc:
      FUN_0018a864(param_1,0,0);
      CRYPTO_free((void *)*param_1);
      goto switchD_0018a988_caseD_5;
    }
  }
  else {
    lVar3 = *(long *)(param_2 + 0x20);
    if (param_3 == 0) {
      if (lVar3 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar3 + 0x18);
        goto LAB_0018a88c;
      }
    }
    else if (lVar3 != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(lVar3 + 0x20);
LAB_0018a88c:
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0018a898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
    }
    if (*param_2 == '\x05') {
      if (*param_1 == 0) {
        return;
      }
    }
    else {
      iVar1 = (int)*(undefined8 *)(param_2 + 8);
      if (iVar1 == 1) {
        *(int *)param_1 = (int)*(undefined8 *)(param_2 + 0x28);
        return;
      }
      if (*param_1 == 0) {
        return;
      }
      if (iVar1 == 5) goto switchD_0018a988_caseD_5;
      if (iVar1 == 6) goto switchD_0018a988_caseD_6;
      if (iVar1 == -4) goto switchD_0018a988_caseD_fffffffc;
    }
  }
  FUN_00182b5c(*param_1,param_3);
switchD_0018a988_caseD_5:
  *param_1 = 0;
  return;
}

