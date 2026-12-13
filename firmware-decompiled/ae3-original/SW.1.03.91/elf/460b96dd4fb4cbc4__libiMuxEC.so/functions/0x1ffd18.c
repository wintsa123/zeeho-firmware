// 功能：功能未能确认；可见对 builtin_strncpy、ERR_put_error 的调用。
// rea decompile_all
// name: SSL_CTX_use_serverinfo_file
// address: 0x1ffd18
// body: available
// range: 0x1ffd18-0x200017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 SSL_CTX_use_serverinfo_file(long param_1,void *param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  BIO_METHOD *type;
  BIO *bp;
  long lVar3;
  size_t sVar4;
  void *pvVar5;
  int line;
  long lVar6;
  void *addr;
  uchar *local_30;
  size_t local_28;
  char *local_20;
  char *local_18;
  char local_10 [16];
  
  local_30 = (uchar *)0x0;
  local_28 = 0;
  local_20 = (char *)0x0;
  local_18 = (char *)0x0;
  builtin_strncpy(local_10,"SERVERINFO FOR ",0x10);
  if (param_1 == 0 || param_2 == (void *)0x0) {
    ERR_put_error(0x14,0x151,0x43,"ssl_rsa.c",0x3cb);
  }
  else {
    type = BIO_s_file();
    bp = BIO_new(type);
    if (bp != (BIO *)0x0) {
      lVar3 = BIO_ctrl(bp,0x6c,3,param_2);
      if (lVar3 < 1) {
        uVar2 = 0;
        ERR_put_error(0x14,0x151,2,"ssl_rsa.c",0x3d5);
        addr = (void *)0x0;
      }
      else {
        lVar6 = 0;
        lVar3 = 0;
        addr = (void *)0x0;
        while( true ) {
          iVar1 = PEM_read_bio(bp,&local_20,&local_18,&local_30,(long *)&local_28);
          __s1 = local_20;
          if (iVar1 == 0) break;
          lVar3 = lVar3 + 1;
          sVar4 = strlen(local_20);
          if (sVar4 < 0xf) {
            line = 0x3e9;
            iVar1 = 0x188;
            goto LAB_001fff28;
          }
          iVar1 = strncmp(__s1,local_10,0xf);
          if (iVar1 != 0) {
            line = 0x3ee;
            iVar1 = 0x187;
            goto LAB_001fff28;
          }
          if (((long)local_28 < 4) ||
             (local_28 - 4 != (long)(int)(uint)CONCAT11(local_30[2],local_30[3]))) {
            line = 0x3f6;
            iVar1 = 0x186;
            goto LAB_001fff28;
          }
          pvVar5 = CRYPTO_realloc(addr,(int)lVar6 + (int)local_28,"ssl_rsa.c",0x3fb);
          if (pvVar5 == (void *)0x0) {
            line = 0x3fd;
            iVar1 = 0x41;
            goto LAB_001fff28;
          }
          memcpy((void *)((long)pvVar5 + lVar6),local_30,local_28);
          lVar6 = lVar6 + local_28;
          CRYPTO_free(local_20);
          local_20 = (char *)0x0;
          CRYPTO_free(local_18);
          local_18 = (char *)0x0;
          CRYPTO_free(local_30);
          local_30 = (uchar *)0x0;
          addr = pvVar5;
        }
        if (lVar3 == 0) {
          line = 0x3e1;
          iVar1 = 0x185;
LAB_001fff28:
          uVar2 = 0;
          ERR_put_error(0x14,0x151,iVar1,"ssl_rsa.c",line);
        }
        else {
          uVar2 = SSL_CTX_use_serverinfo(param_1,addr,lVar6);
        }
      }
      CRYPTO_free(local_20);
      CRYPTO_free(local_18);
      CRYPTO_free(local_30);
      CRYPTO_free(addr);
      BIO_free(bp);
      return uVar2;
    }
    ERR_put_error(0x14,0x151,7,"ssl_rsa.c",0x3d1);
  }
  CRYPTO_free(local_20);
  CRYPTO_free(local_18);
  CRYPTO_free(local_30);
  CRYPTO_free((void *)0x0);
  return 0;
}

