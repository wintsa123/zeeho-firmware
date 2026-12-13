// 功能：功能未能确认；可见对 SSL_CIPHER_get_digest_nid、OBJ_nid2sn 的调用。
// rea decompile_all
// name: FUN_0012ec08
// address: 0x12ec08
// body: available
// range: 0x12ec08-0x12ed23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012ec08(long param_1,long *param_2,undefined8 *param_3,long *param_4,long *param_5)

{
  int iVar1;
  char *pcVar2;
  EVP_MD *md;
  EVP_CIPHER *cipher;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
  if ((*(uint *)(param_1 + 0x24) & 0x30f000) == 0) {
    if ((*(uint *)(param_1 + 0x24) & 0xb0000) == 0) {
      if ((*(uint *)(param_1 + 0x28) >> 6 & 1) != 0) {
        return 0;
      }
      iVar1 = SSL_CIPHER_get_digest_nid();
      pcVar2 = OBJ_nid2sn(iVar1);
      md = EVP_get_digestbyname(pcVar2);
      if (md == (EVP_MD *)0x0) {
        return 0;
      }
      iVar1 = EVP_MD_size(md);
      lVar7 = (long)iVar1;
      if (*(int *)(param_1 + 0x24) == 0x20) {
        lVar6 = 0;
        lVar4 = 0;
        uVar5 = 0;
      }
      else {
        iVar1 = SSL_CIPHER_get_cipher_nid(param_1);
        pcVar2 = OBJ_nid2sn(iVar1);
        cipher = EVP_get_cipherbyname(pcVar2);
        if (cipher == (EVP_CIPHER *)0x0) {
          return 0;
        }
        uVar3 = EVP_CIPHER_flags(cipher);
        if ((uVar3 & 0xf0007) != 2) {
          return 0;
        }
        iVar1 = EVP_CIPHER_iv_length(cipher);
        lVar6 = (long)iVar1;
        iVar1 = EVP_CIPHER_block_size(cipher);
        lVar4 = (long)iVar1;
        uVar5 = 1;
      }
      goto LAB_0012ece0;
    }
    lVar6 = 0x10;
  }
  else {
    lVar6 = 0x18;
  }
  lVar4 = 0;
  uVar5 = 0;
  lVar7 = 0;
LAB_0012ece0:
  *param_2 = lVar7;
  *param_3 = uVar5;
  *param_4 = lVar4;
  *param_5 = lVar6;
  return 1;
}

