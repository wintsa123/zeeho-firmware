// 功能：功能未能确认；可见对 OPENSSL_gmtime、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0024ba9c
// address: 0x24ba9c
// body: available
// range: 0x24ba9c-0x24ba9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_GENERALIZEDTIME *
FUN_0024ba9c(ASN1_GENERALIZEDTIME *param_1,time_t param_2,int param_3,long param_4)

{
  int iVar1;
  long lVar2;
  ASN1_GENERALIZEDTIME *pAVar3;
  time_t atStack_48 [2];
  undefined1 auStack_38 [56];
  
  atStack_48[0] = param_2;
  lVar2 = OPENSSL_gmtime(atStack_48,auStack_38);
  if (lVar2 == 0) {
    ERR_put_error(0xd,0xd9,0xad,"a_time.c",0x73);
    pAVar3 = (ASN1_GENERALIZEDTIME *)0x0;
  }
  else if ((param_3 == 0 && param_4 == 0) ||
          (iVar1 = OPENSSL_gmtime_adj(lVar2,param_3,param_4), iVar1 != 0)) {
    if (*(int *)(lVar2 + 0x14) - 0x32U < 100) {
      pAVar3 = ASN1_UTCTIME_adj(param_1,atStack_48[0],param_3,param_4);
      return pAVar3;
    }
    pAVar3 = ASN1_GENERALIZEDTIME_adj(param_1,atStack_48[0],param_3,param_4);
  }
  else {
    pAVar3 = (ASN1_GENERALIZEDTIME *)0x0;
  }
  return pAVar3;
}

