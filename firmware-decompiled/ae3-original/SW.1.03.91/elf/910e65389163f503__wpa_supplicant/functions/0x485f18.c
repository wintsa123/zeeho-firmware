// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_new、EVP_CIPHER_CTX_set_padding 的调用。
// rea decompile_all
// name: FUN_00485f18
// address: 0x485f18
// body: available
// range: 0x485f18-0x486027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00485f18(uchar *param_1,int param_2,ulong param_3,uchar *param_4,int param_5)

{
  int iVar1;
  EVP_CIPHER_CTX *c;
  EVP_CIPHER *cipher;
  int iStack_14;
  uchar auStack_10 [16];
  
  c = EVP_CIPHER_CTX_new();
  if (c == (EVP_CIPHER_CTX *)0x0) {
    return -1;
  }
  iVar1 = EVP_CIPHER_CTX_set_padding(c,0);
  if (iVar1 != 0) {
    cipher = EVP_rc4();
    iVar1 = EVP_CipherInit_ex(c,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,1);
    if (((iVar1 != 0) && (iVar1 = EVP_CIPHER_CTX_set_key_length(c,param_2), iVar1 != 0)) &&
       (iVar1 = EVP_CipherInit_ex(c,(EVP_CIPHER *)0x0,(ENGINE *)0x0,param_1,(uchar *)0x0,1),
       iVar1 != 0)) {
      for (; 0xf < param_3; param_3 = param_3 - 0x10) {
        iVar1 = EVP_CipherUpdate(c,auStack_10,&iStack_14,auStack_10,0x10);
        if (iVar1 == 0) goto LAB_00486020;
      }
      iVar1 = EVP_CipherUpdate(c,param_4,&iStack_14,param_4,param_5);
      iVar1 = -(uint)(iVar1 == 0);
      goto LAB_00485fd4;
    }
  }
LAB_00486020:
  iVar1 = -1;
LAB_00485fd4:
  EVP_CIPHER_CTX_free(c);
  return iVar1;
}

