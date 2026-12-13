// 功能：功能未能确认；可见对 ASN1_object_size、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_00237638
// address: 0x237638
// body: available
// range: 0x237638-0x23772f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00237638(stack_st_X509_EXTENSION **param_1,void *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uchar *local_20;
  int local_18 [2];
  uchar *local_10;
  
  if (param_3 < 1) {
    param_3 = 0x10;
  }
  local_18[0] = ASN1_object_size(0,param_3,4);
  if (local_18[0] < 0) {
    return false;
  }
  local_10 = CRYPTO_malloc(local_18[0],"crypto/ocsp/ocsp_ext.c",0x106);
  if (local_10 == (uchar *)0x0) {
LAB_00237694:
    bVar1 = false;
  }
  else {
    local_20 = local_10;
    ASN1_put_object(&local_20,0,param_3,4,0);
    if (param_2 == (void *)0x0) {
      iVar2 = RAND_bytes(local_20,param_3);
      if (iVar2 < 1) goto LAB_00237694;
    }
    else {
      memcpy(local_20,param_2,(long)param_3);
    }
    iVar2 = X509V3_add1_i2d(param_1,0x16e,local_18,0,2);
    bVar1 = iVar2 != 0;
  }
  CRYPTO_free(local_10);
  return bVar1;
}

