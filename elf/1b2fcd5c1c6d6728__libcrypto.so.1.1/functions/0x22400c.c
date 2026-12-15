// 功能：功能未能确认；可见对 EVP_MD_size、HMAC_CTX_new 的调用。
// rea decompile_all
// name: PKCS5_PBKDF2_HMAC
// address: 0x22400c
// body: available
// range: 0x22400c-0x22425f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS5_PBKDF2_HMAC(char *pass,int passlen,uchar *salt,int saltlen,int iter,EVP_MD *digest,
                     int keylen,uchar *out)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  HMAC_CTX *ctx;
  size_t sVar5;
  HMAC_CTX *dctx;
  long lVar6;
  long lVar7;
  uchar local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  byte local_40 [64];
  
  iVar1 = EVP_MD_size(digest);
  if ((iVar1 < 0) || (ctx = (HMAC_CTX *)HMAC_CTX_new(), ctx == (HMAC_CTX *)0x0)) {
    return 0;
  }
  if (pass == (char *)0x0) {
    pass = "";
    passlen = 0;
  }
  else if (passlen == -1) {
    sVar5 = strlen(pass);
    passlen = (int)sVar5;
  }
  iVar2 = HMAC_Init_ex(ctx,pass,passlen,digest,(ENGINE *)0x0);
  if (iVar2 != 0) {
    dctx = (HMAC_CTX *)HMAC_CTX_new();
    if (dctx == (HMAC_CTX *)0x0) {
LAB_002240e8:
      HMAC_CTX_free(ctx);
      return 0;
    }
    lVar7 = 1;
    while( true ) {
      if (keylen == 0) {
        HMAC_CTX_free(dctx);
        HMAC_CTX_free(ctx);
        return 1;
      }
      local_48 = (uchar)((ulong)lVar7 >> 0x18);
      local_47 = (undefined1)((ulong)lVar7 >> 0x10);
      iVar2 = keylen;
      if (iVar1 < keylen) {
        iVar2 = iVar1;
      }
      local_46 = (undefined1)((ulong)lVar7 >> 8);
      local_45 = (undefined1)lVar7;
      iVar3 = HMAC_CTX_copy(dctx,ctx);
      if (iVar3 == 0) break;
      iVar3 = HMAC_Update(dctx,salt,(long)saltlen);
      if (((iVar3 == 0) || (iVar3 = HMAC_Update(dctx,&local_48,4), iVar3 == 0)) ||
         (iVar3 = HMAC_Final(dctx,local_40,(uint *)0x0), iVar3 == 0)) {
LAB_0022414c:
        HMAC_CTX_free(dctx);
        goto LAB_002240e8;
      }
      memcpy(out,local_40,(long)iVar2);
      for (iVar3 = 1; iVar3 < iter; iVar3 = iVar3 + 1) {
        iVar4 = HMAC_CTX_copy(dctx,ctx);
        if (iVar4 == 0) goto LAB_0022412c;
        iVar4 = HMAC_Update(dctx,local_40,(long)iVar1);
        if ((iVar4 == 0) || (iVar4 = HMAC_Final(dctx,local_40,(uint *)0x0), iVar4 == 0))
        goto LAB_0022414c;
        for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
          out[lVar6] = out[lVar6] ^ local_40[lVar6];
        }
      }
      keylen = keylen - iVar2;
      lVar7 = lVar7 + 1;
      out = out + iVar2;
    }
LAB_0022412c:
    HMAC_CTX_free(dctx);
  }
  HMAC_CTX_free(ctx);
  return 0;
}

