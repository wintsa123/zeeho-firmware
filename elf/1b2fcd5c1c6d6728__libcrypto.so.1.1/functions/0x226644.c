// 功能：功能未能确认；可见对 ERR_put_error、EVP_PKEY_size 的调用。
// rea decompile_all
// name: EVP_PKEY_verify_recover
// address: 0x226644
// body: available
// range: 0x226644-0x22677f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_PKEY_verify_recover(EVP_PKEY_CTX *ctx,uchar *rout,size_t *routlen,uchar *sig,size_t siglen)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  
  if (((ctx == (EVP_PKEY_CTX *)0x0) || (lVar2 = *(long *)ctx, lVar2 == 0)) ||
     (*(long *)(lVar2 + 0x68) == 0)) {
    ERR_put_error(6,0x90,0x96,"crypto/evp/pmeth_fn.c",0x7d);
    iVar1 = -2;
  }
  else if (*(int *)(ctx + 0x20) == 0x20) {
    if ((*(uint *)(lVar2 + 4) >> 1 & 1) == 0) {
LAB_00226750:
                    /* WARNING: Could not recover jumptable at 0x0022677c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*(long *)ctx + 0x68))(ctx,rout,routlen,sig,siglen);
      return iVar1;
    }
    iVar1 = EVP_PKEY_size(*(EVP_PKEY **)(ctx + 0x10));
    uVar3 = (ulong)iVar1;
    if (uVar3 == 0) {
      iVar1 = 0xa3;
    }
    else {
      if (rout == (uchar *)0x0) {
        *routlen = uVar3;
        return 1;
      }
      if (uVar3 <= *routlen) goto LAB_00226750;
      iVar1 = 0x9b;
    }
    ERR_put_error(6,0x90,iVar1,"crypto/evp/pmeth_fn.c",0x84);
    iVar1 = 0;
  }
  else {
    ERR_put_error(6,0x90,0x97,"crypto/evp/pmeth_fn.c",0x81);
    iVar1 = -1;
  }
  return iVar1;
}

