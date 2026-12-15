// 功能：功能未能确认；可见对 RSA_size、EVP_MD_size 的调用。
// rea decompile_all
// name: FUN_002547bc
// address: 0x2547bc
// body: available
// range: 0x2547bc-0x254883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002547bc(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  stack_st_void *psVar5;
  long lVar6;
  RSA *rsa;
  int local_14;
  EVP_MD *local_10;
  undefined8 local_8;
  
  rsa = *(RSA **)(*(long *)(param_1 + 0x10) + 0x28);
  psVar5 = (rsa->ex_data).sk;
  if (psVar5 == (stack_st_void *)0x0) {
LAB_0025487c:
    uVar4 = 1;
  }
  else {
    lVar6 = *(long *)(param_1 + 0x28);
    iVar1 = FUN_0024f33c(psVar5,&local_10,&local_8,&local_14);
    if (iVar1 != 0) {
      iVar1 = RSA_size(rsa);
      iVar2 = EVP_MD_size(local_10);
      uVar3 = RSA_bits(rsa);
      if (local_14 <= (int)((iVar1 - iVar2) - (uint)((uVar3 & 7) == 1))) {
        *(EVP_MD **)(lVar6 + 0x20) = local_10;
        *(undefined8 *)(lVar6 + 0x28) = local_8;
        *(int *)(lVar6 + 0x30) = local_14;
        *(int *)(lVar6 + 0x34) = local_14;
        goto LAB_0025487c;
      }
      ERR_put_error(4,0xa5,0x96,"crypto/rsa/rsa_pmeth.c",0x334);
    }
    uVar4 = 0;
  }
  return uVar4;
}

