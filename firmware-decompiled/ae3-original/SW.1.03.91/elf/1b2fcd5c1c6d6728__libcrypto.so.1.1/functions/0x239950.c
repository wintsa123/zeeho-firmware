// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_00239950
// address: 0x239950
// body: available
// range: 0x239950-0x239a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00239950(X509 *param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  char *name;
  EVP_MD *md;
  X509_NAME *data;
  undefined8 *puVar3;
  ulong uVar4;
  uchar auStack_40 [64];
  
  if (param_2 == (undefined8 *)0x0) {
    iVar1 = 0;
    while( true ) {
      iVar2 = OPENSSL_sk_num(param_3);
      if (iVar2 <= iVar1) {
        return 1;
      }
      puVar3 = (undefined8 *)OPENSSL_sk_value(param_3,iVar1);
      uVar4 = FUN_00239950(param_1,*puVar3,0);
      if ((int)uVar4 < 1) break;
      iVar1 = iVar1 + 1;
    }
    return uVar4;
  }
  iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*param_2);
  name = OBJ_nid2sn(iVar1);
  md = EVP_get_digestbyname(name);
  if (md == (EVP_MD *)0x0) {
    ERR_put_error(0x27,0x6d,0x77,"crypto/ocsp/ocsp_vfy.c",0x120);
  }
  else {
    iVar1 = EVP_MD_size(md);
    if (-1 < iVar1) {
      if ((iVar1 == *(int *)(param_2 + 2)) && (iVar1 == *(int *)(param_2 + 5))) {
        data = X509_get_subject_name(param_1);
        iVar2 = X509_NAME_digest(data,md,auStack_40,(uint *)0x0);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        iVar2 = memcmp(auStack_40,(void *)param_2[3],(long)iVar1);
        if (iVar2 == 0) {
          X509_pubkey_digest(param_1,md,auStack_40,(uint *)0x0);
          iVar1 = memcmp(auStack_40,(void *)param_2[6],(long)iVar1);
          return (ulong)(iVar1 == 0);
        }
      }
      return 0;
    }
  }
  return 0xffffffff;
}

