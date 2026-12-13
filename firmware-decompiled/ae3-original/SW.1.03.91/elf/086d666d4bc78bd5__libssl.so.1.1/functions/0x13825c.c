// 功能：功能未能确认；可见对 builtin_strncpy、ERR_put_error 的调用。
// rea decompile_all
// name: SSL_CTX_use_serverinfo_file
// address: 0x13825c
// body: available
// range: 0x13825c-0x1385e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 SSL_CTX_use_serverinfo_file(long param_1,void *param_2)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  BIO_METHOD *type;
  long lVar3;
  size_t sVar4;
  size_t sVar5;
  void *pvVar6;
  int iVar7;
  void *addr;
  long lVar8;
  long lVar9;
  BIO *bp;
  uchar *local_48;
  size_t local_40;
  char *local_38;
  char *local_30;
  char local_28 [40];
  
  builtin_strncpy(local_28,"SERVERINFO FOR ",0x10);
  local_48 = (uchar *)0x0;
  local_40 = 0;
  local_38 = (char *)0x0;
  local_30 = (char *)0x0;
  builtin_strncpy(local_28 + 0x10,"SERVERINFOV2 FOR ",0x12);
  if (param_1 == 0 || param_2 == (void *)0x0) {
    bp = (BIO *)0x0;
    ERR_put_error(0x14,0x151,0x43,"ssl/ssl_rsa.c",0x39c);
  }
  else {
    type = BIO_s_file();
    bp = BIO_new(type);
    if (bp == (BIO *)0x0) {
      iVar7 = 0x3a2;
      iVar1 = 7;
    }
    else {
      lVar3 = BIO_ctrl(bp,0x6c,3,param_2);
      if (0 < (int)lVar3) {
        lVar9 = 0;
        lVar3 = 0;
        lVar8 = 0;
        addr = (void *)0x0;
        while (iVar1 = PEM_read_bio(bp,&local_38,&local_30,&local_48,(long *)&local_40),
              __s1 = local_38, iVar1 != 0) {
          sVar4 = strlen(local_38);
          sVar5 = strlen(local_28);
          if (sVar4 < sVar5) {
            iVar1 = 0x3bb;
LAB_00138438:
            iVar7 = 0x188;
LAB_00138440:
            uVar2 = 0;
            ERR_put_error(0x14,0x151,iVar7,"ssl/ssl_rsa.c",iVar1);
            goto LAB_001382e8;
          }
          iVar1 = strncmp(__s1,local_28,sVar5);
          if (iVar1 != 0) {
            sVar5 = strlen(local_28 + 0x10);
            if (sVar4 < sVar5) {
              iVar1 = 0x3c3;
              goto LAB_00138438;
            }
            iVar1 = strncmp(__s1,local_28 + 0x10,sVar5);
            if (iVar1 == 0) {
              if (((long)local_40 < 8) ||
                 (local_40 - 8 != (long)(int)(uint)CONCAT11(local_48[6],local_48[7]))) {
                iVar1 = 0x3e2;
                goto LAB_001384c0;
              }
              goto LAB_00138500;
            }
            iVar1 = 0x3c8;
            iVar7 = 0x187;
            goto LAB_00138440;
          }
          if (((long)local_40 < 4) ||
             (local_40 - 4 != (long)(int)(uint)CONCAT11(local_48[2],local_48[3]))) {
            iVar1 = 0x3d5;
LAB_001384c0:
            iVar7 = 0x186;
            goto LAB_00138404;
          }
          lVar9 = 4;
LAB_00138500:
          pvVar6 = CRYPTO_realloc(addr,(int)lVar8 + (int)local_40 + (int)lVar9,"ssl/ssl_rsa.c",1000)
          ;
          if (pvVar6 == (void *)0x0) {
            iVar1 = 0x3ea;
            iVar7 = 0x41;
            goto LAB_00138440;
          }
          if (lVar9 != 0) {
            *(undefined4 *)((long)pvVar6 + lVar8) = 0xd0010000;
          }
          lVar3 = lVar3 + 1;
          memcpy((void *)((long)pvVar6 + lVar8 + lVar9),local_48,local_40);
          lVar8 = lVar8 + lVar9 + local_40;
          CRYPTO_free(local_38);
          local_38 = (char *)0x0;
          CRYPTO_free(local_30);
          local_30 = (char *)0x0;
          CRYPTO_free(local_48);
          local_48 = (uchar *)0x0;
          addr = pvVar6;
        }
        if (lVar3 == 0) {
          iVar1 = 0x3b4;
          iVar7 = 0x185;
LAB_00138404:
          uVar2 = 0;
          ERR_put_error(0x14,0x151,iVar7,"ssl/ssl_rsa.c",iVar1);
        }
        else {
          uVar2 = SSL_CTX_use_serverinfo_ex(param_1,2,addr,lVar8);
        }
        goto LAB_001382e8;
      }
      iVar7 = 0x3a6;
      iVar1 = 2;
    }
    ERR_put_error(0x14,0x151,iVar1,"ssl/ssl_rsa.c",iVar7);
  }
  uVar2 = 0;
  addr = (void *)0x0;
LAB_001382e8:
  CRYPTO_free(local_38);
  CRYPTO_free(local_30);
  CRYPTO_free(local_48);
  CRYPTO_free(addr);
  BIO_free(bp);
  return uVar2;
}

