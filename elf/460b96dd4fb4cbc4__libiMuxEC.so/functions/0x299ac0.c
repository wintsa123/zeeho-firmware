// 功能：功能未能确认；可见对 BN_set_word、CRYPTO_malloc 的调用。
// rea decompile_all
// name: BN_pseudo_rand
// address: 0x299ac0
// body: available
// range: 0x299ac0-0x299cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_pseudo_rand(BIGNUM *rnd,int bits,int top,int bottom)

{
  int num;
  int iVar1;
  byte *buf;
  BIGNUM *pBVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  time_t tStack_8;
  
  if (bits == 0) {
    if (bottom == 0 && top == -1) {
      BN_set_word(rnd,0);
      return 1;
    }
  }
  else if ((-1 < bits) && (top < 1 || bits != 1)) {
    num = bits + 7 >> 3;
    buf = CRYPTO_malloc(num,"bn_rand.c",0x89);
    if (buf == (byte *)0x0) {
      ERR_put_error(3,0x7f,0x41,"bn_rand.c",0x8b);
      return 0;
    }
    time(&tStack_8);
    uVar5 = 0;
    RAND_add(&tStack_8,8,0.0);
    iVar1 = RAND_bytes(buf,num);
    if (0 < iVar1) {
      uVar5 = bits - 1U & 7;
      if (top < 0) {
        bVar3 = *buf;
      }
      else if (top == 0) {
        bVar3 = (byte)(1 << (ulong)uVar5) | *buf;
      }
      else if (uVar5 == 0) {
        bVar3 = 1;
        buf[1] = buf[1] | 0x80;
      }
      else {
        bVar3 = (byte)(3 << (ulong)(uVar5 - 1 & 0x1f)) | *buf;
      }
      *buf = bVar3 & ((byte)(0xff << (ulong)(uVar5 + 1)) ^ 0xff);
      if (bottom != 0) {
        lVar4 = (long)num - 1;
        buf[lVar4] = buf[lVar4] | 1;
      }
      pBVar2 = BN_bin2bn(buf,num,rnd);
      uVar5 = (uint)(pBVar2 != (BIGNUM *)0x0);
    }
    OPENSSL_cleanse(buf,(long)num);
    CRYPTO_free(buf);
    return uVar5;
  }
  ERR_put_error(3,0x7f,0x76,"bn_rand.c",199);
  return 0;
}

