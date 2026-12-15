// 功能：功能未能确认；可见对 tls1_check_chain、EVP_PKEY_id 的调用。
// rea decompile_all
// name: FUN_00207d40
// address: 0x207d40
// body: available
// range: 0x207d40-0x207e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00207d40(long param_1)

{
  int iVar1;
  int iVar2;
  EVP_PKEY *b;
  long *plVar3;
  long *plVar4;
  long lVar5;
  EVP_PKEY *pkey;
  
  plVar3 = *(long **)(param_1 + 0x100);
  if ((((plVar3 == (long *)0x0) || (plVar4 = (long *)*plVar3, *plVar4 == 0)) || (plVar4[1] == 0)) ||
     (((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) >> 1 & 1) != 0 && (plVar4[2] == 0)
      ))) {
    return 0;
  }
  if (((*(uint *)((long)plVar3 + 0x6c) & 0x30001) != 0) &&
     (iVar2 = tls1_check_chain(param_1,0,0,0,0xfffffffe), iVar2 == 0)) {
    return 0;
  }
  if ((*(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x3a8) + 0x18) & 6) != 0) {
    lVar5 = *(long *)(*(long *)(param_1 + 0x130) + 0xa8);
    pkey = *(EVP_PKEY **)(**(long **)(param_1 + 0x100) + 8);
    iVar2 = *(int *)(lVar5 + 8);
    iVar1 = EVP_PKEY_id(pkey);
    if (iVar1 == 0x1c) {
      if ((-1 < iVar2) &&
         (b = X509_get_pubkey(*(X509 **)(lVar5 + (long)iVar2 * 0x38 + 0x18)), b != (EVP_PKEY *)0x0))
      {
        iVar2 = EVP_PKEY_cmp_parameters(pkey,b);
        EVP_PKEY_free(b);
        if (iVar2 != 1) {
          return 0;
        }
      }
      **(ulong **)(param_1 + 0x80) = **(ulong **)(param_1 + 0x80) | 0x10;
    }
  }
  return 1;
}

