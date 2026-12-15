// 功能：功能未能确认；可见对 EVP_aes_192_ecb、EVP_aes_256_ecb 的调用。
// rea decompile_all
// name: FUN_00248e2c
// address: 0x248e2c
// body: available
// range: 0x248e2c-0x248f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00248e2c(long param_1)

{
  int iVar1;
  EVP_CIPHER *pEVar2;
  EVP_CIPHER_CTX *pEVar3;
  long lVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0x389) {
    pEVar2 = EVP_aes_192_ecb();
    lVar4 = 0x18;
    *(EVP_CIPHER **)(param_1 + 0xb8) = pEVar2;
  }
  else if (iVar1 == 0x38a) {
    pEVar2 = EVP_aes_256_ecb();
    lVar4 = 0x20;
    *(EVP_CIPHER **)(param_1 + 0xb8) = pEVar2;
  }
  else {
    if (iVar1 != 0x388) {
      return 0;
    }
    pEVar2 = EVP_aes_128_ecb();
    lVar4 = 0x10;
    *(EVP_CIPHER **)(param_1 + 0xb8) = pEVar2;
  }
  *(undefined ***)(param_1 + 0x140) = &PTR_LAB_0030dfb0;
  *(long *)(param_1 + 0xc0) = lVar4;
  if (*(long *)(param_1 + 0xa8) == 0) {
    pEVar3 = EVP_CIPHER_CTX_new();
    *(EVP_CIPHER_CTX **)(param_1 + 0xa8) = pEVar3;
  }
  if (*(long *)(param_1 + 0xa8) == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x30) = (int)lVar4 << 3;
  lVar4 = lVar4 + 0x10;
  *(long *)(param_1 + 0x90) = lVar4;
  if ((*(ushort *)(param_1 + 0x1c) & 1) == 0) {
    if (*(long *)(param_1 + 0xb0) == 0) {
      pEVar3 = EVP_CIPHER_CTX_new();
      *(EVP_CIPHER_CTX **)(param_1 + 0xb0) = pEVar3;
    }
    if (*(EVP_CIPHER_CTX **)(param_1 + 0xb0) == (EVP_CIPHER_CTX *)0x0) {
      return 0;
    }
    iVar1 = EVP_CipherInit_ex(*(EVP_CIPHER_CTX **)(param_1 + 0xb0),*(EVP_CIPHER **)(param_1 + 0xb8),
                              (ENGINE *)0x0,"",(uchar *)0x0,1);
    if (iVar1 == 0) {
      return 0;
    }
    *(ulong *)(param_1 + 0x40) = *(ulong *)(param_1 + 0xc0);
    *(undefined8 *)(param_1 + 0x48) = 0x7fffffff;
    *(undefined8 *)(param_1 + 0x58) = 0x7fffffff;
    *(undefined8 *)(param_1 + 0x60) = 0x7fffffff;
    *(ulong *)(param_1 + 0x50) = *(ulong *)(param_1 + 0xc0) >> 1;
    *(undefined8 *)(param_1 + 0x68) = 0x7fffffff;
  }
  else {
    *(long *)(param_1 + 0x40) = lVar4;
    *(long *)(param_1 + 0x48) = lVar4;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    *(long *)(param_1 + 0x60) = lVar4;
    *(long *)(param_1 + 0x68) = lVar4;
  }
  *(undefined8 *)(param_1 + 0x38) = 0x10000;
  return 1;
}

