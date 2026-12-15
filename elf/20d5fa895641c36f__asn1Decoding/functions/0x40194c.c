// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding 的调用。
// rea decompile_all
// name: FUN_0040194c
// address: 0x40194c
// body: available
// range: 0x40194c-0x401a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 003d4f181d8b0d8ed99d9aa94c11b7a72348a5bd421f3bde097cd32f8bddc2e5
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040194c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                int param_5,int param_6)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_94 [3];
  undefined8 local_88;
  char acStack_80 [128];
  
  local_88 = 0;
  local_94[0] = param_4;
  iVar2 = asn1_create_element(param_1,param_2,&local_88);
  pFVar1 = stderr;
  if (iVar2 == 0) {
    if (param_6 == 0) {
      iVar3 = asn1_der_decoding(&local_88,param_3,local_94[0],acStack_80);
    }
    else {
      iVar3 = asn1_der_decoding2(&local_88,param_3,local_94,param_6,acStack_80);
    }
    pFVar1 = stderr;
    if (param_5 == 0) {
      pcVar4 = (char *)asn1_strerror();
      fprintf(pFVar1,"\nDecoding: %s\n",pcVar4);
      if (iVar3 != 0) {
LAB_004019fc:
        fprintf(stderr,"asn1Decoding: %s\n",acStack_80);
        asn1_delete_structure(&local_88);
        return iVar3;
      }
      fputs("\nDECODING RESULT:\n",stderr);
      asn1_print_structure(stdout,local_88,"",3);
    }
    else if (iVar3 != 0) goto LAB_004019fc;
  }
  else {
    pcVar4 = (char *)asn1_strerror();
    fprintf(pFVar1,"Structure creation: %s\n",pcVar4);
  }
  asn1_delete_structure(&local_88);
  return iVar2;
}

