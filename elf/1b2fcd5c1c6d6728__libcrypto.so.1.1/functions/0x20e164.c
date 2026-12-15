// 功能：功能未能确认；可见对 CRYPTO_memdup、OBJ_nid2obj 的调用。
// rea decompile_all
// name: FUN_0020e164
// address: 0x20e164
// body: available
// range: 0x20e164-0x20e2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0020e164(X509_PUBKEY *param_1,long param_2)

{
  int iVar1;
  uchar *penc;
  ASN1_OBJECT *aobj;
  char cVar2;
  int line;
  
  if (*(long *)(param_2 + 0x28) == 0) {
    line = 0x82;
    iVar1 = 0x74;
  }
  else {
    iVar1 = **(int **)(param_2 + 0x10);
    if (iVar1 == 0x40a || iVar1 == 0x43f) {
      cVar2 = ' ';
    }
    else {
      cVar2 = (iVar1 != 0x40b) + '8';
    }
    penc = (uchar *)CRYPTO_memdup(*(long *)(param_2 + 0x28),cVar2,"crypto/ec/ecx_meth.c",0x86);
    if (penc != (uchar *)0x0) {
      aobj = OBJ_nid2obj(**(int **)(param_2 + 0x10));
      iVar1 = **(int **)(param_2 + 0x10);
      if (iVar1 == 0x40a || iVar1 == 0x43f) {
        iVar1 = 0x20;
      }
      else {
        iVar1 = (iVar1 != 0x40b) + 0x38;
      }
      iVar1 = X509_PUBKEY_set0_param(param_1,aobj,-1,(void *)0x0,penc,iVar1);
      if (iVar1 == 0) {
        CRYPTO_free(penc);
        ERR_put_error(0x10,0x10c,0x41,"crypto/ec/ecx_meth.c",0x8f);
        return 0;
      }
      return 1;
    }
    line = 0x88;
    iVar1 = 0x41;
  }
  ERR_put_error(0x10,0x10c,iVar1,"crypto/ec/ecx_meth.c",line);
  return 0;
}

