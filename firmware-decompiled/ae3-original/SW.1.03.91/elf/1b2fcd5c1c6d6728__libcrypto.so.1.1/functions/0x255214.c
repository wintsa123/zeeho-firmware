// 功能：功能未能确认；可见对 RSA_public_decrypt、EVP_MD_type 的调用。
// rea decompile_all
// name: FUN_00255214
// address: 0x255214
// body: available
// range: 0x255214-0x2553b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00255214(long param_1,uchar *param_2,undefined8 param_3,uchar *param_4,size_t param_5)

{
  int iVar1;
  uint uVar2;
  EVP_MD *md;
  long lVar3;
  RSA *rsa;
  size_t local_8;
  
  lVar3 = *(long *)(param_1 + 0x28);
  rsa = *(RSA **)(*(long *)(param_1 + 0x10) + 0x28);
  md = *(EVP_MD **)(lVar3 + 0x20);
  uVar2 = (uint)param_3;
  if (md == (EVP_MD *)0x0) {
    iVar1 = FUN_00254e4c(lVar3 + 0x38,param_1 + 0x10);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar1 = RSA_public_decrypt(uVar2,param_2,*(uchar **)(lVar3 + 0x38),rsa,*(int *)(lVar3 + 0x1c));
    local_8 = (size_t)iVar1;
    if (local_8 == 0) {
      return 0;
    }
  }
  else {
    if (*(int *)(lVar3 + 0x1c) == 1) {
      iVar1 = EVP_MD_type(md);
      uVar2 = RSA_verify(iVar1,param_4,(uint)param_5,param_2,uVar2,rsa);
      return uVar2;
    }
    iVar1 = EVP_MD_size(md);
    if (param_5 != (long)iVar1) {
      ERR_put_error(4,0x95,0x8f,"crypto/rsa/rsa_pmeth.c",0xfc);
      return 0xffffffff;
    }
    if (*(int *)(lVar3 + 0x1c) != 5) {
      if (*(int *)(lVar3 + 0x1c) != 6) {
        return 0xffffffff;
      }
      iVar1 = FUN_00254e4c(lVar3 + 0x38,param_1 + 0x10);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = RSA_public_decrypt(uVar2,param_2,*(uchar **)(lVar3 + 0x38),rsa,3);
      if (iVar1 < 1) {
        return 0;
      }
      iVar1 = RSA_verify_PKCS1_PSS_mgf1
                        (rsa,param_4,*(EVP_MD **)(lVar3 + 0x20),*(EVP_MD **)(lVar3 + 0x28),
                         *(uchar **)(lVar3 + 0x38),*(int *)(lVar3 + 0x30));
      return (uint)(0 < iVar1);
    }
    iVar1 = FUN_00255084(param_1,0,&local_8,param_2,param_3);
    if (iVar1 < 1) {
      return 0;
    }
  }
  if (local_8 == param_5) {
    iVar1 = memcmp(param_4,*(void **)(lVar3 + 0x38),param_5);
    return (uint)(iVar1 == 0);
  }
  return 0;
}

