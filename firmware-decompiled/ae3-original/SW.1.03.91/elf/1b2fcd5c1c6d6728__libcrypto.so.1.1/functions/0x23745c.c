// 功能：功能未能确认；可见对 time、ASN1_GENERALIZEDTIME_check 的调用。
// rea decompile_all
// name: OCSP_check_validity
// address: 0x23745c
// body: available
// range: 0x23745c-0x2375eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int OCSP_check_validity(ASN1_GENERALIZEDTIME *thisupd,ASN1_GENERALIZEDTIME *nextupd,long sec,
                       long maxsec)

{
  int iVar1;
  int line;
  uint uVar2;
  long local_10;
  long local_8;
  
  time(&local_10);
  iVar1 = ASN1_GENERALIZEDTIME_check(thisupd);
  if (iVar1 == 0) {
    ERR_put_error(0x27,0x73,0x7b,"crypto/ocsp/ocsp_cl.c",0x15a);
    uVar2 = 0;
  }
  else {
    local_8 = local_10 + sec;
    iVar1 = X509_cmp_time(thisupd,&local_8);
    if (iVar1 >= 1) {
      ERR_put_error(0x27,0x73,0x7e,"crypto/ocsp/ocsp_cl.c",0x15f);
    }
    uVar2 = (uint)(iVar1 < 1);
    if (-1 < maxsec) {
      local_8 = local_10 - maxsec;
      iVar1 = X509_cmp_time(thisupd,&local_8);
      if (iVar1 < 0) {
        uVar2 = 0;
        ERR_put_error(0x27,0x73,0x7f,"crypto/ocsp/ocsp_cl.c",0x16a);
      }
    }
  }
  if (nextupd == (ASN1_GENERALIZEDTIME *)0x0) {
    return uVar2;
  }
  iVar1 = ASN1_GENERALIZEDTIME_check(nextupd);
  if (iVar1 == 0) {
    line = 0x175;
    iVar1 = 0x7a;
  }
  else {
    local_8 = local_10 - sec;
    iVar1 = X509_cmp_time(nextupd,&local_8);
    if (-1 < iVar1) goto LAB_002374e4;
    line = 0x17a;
    iVar1 = 0x7d;
  }
  uVar2 = 0;
  ERR_put_error(0x27,0x73,iVar1,"crypto/ocsp/ocsp_cl.c",line);
LAB_002374e4:
  iVar1 = ASN1_STRING_cmp(nextupd,thisupd);
  if (iVar1 < 0) {
    uVar2 = 0;
    ERR_put_error(0x27,0x73,0x7c,"crypto/ocsp/ocsp_cl.c",0x182);
  }
  return uVar2;
}

