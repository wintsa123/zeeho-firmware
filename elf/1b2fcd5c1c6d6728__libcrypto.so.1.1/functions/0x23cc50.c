// 功能：功能未能确认；可见对 EVP_ENCODE_CTX_new、ERR_put_error 的调用。
// rea decompile_all
// name: PEM_read_bio_ex
// address: 0x23cc50
// body: available
// range: 0x23cc50-0x23d207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_read_bio_ex(BIO *param_1,undefined8 *param_2,long *param_3,long *param_4,long *param_5,
                   uint param_6)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  EVP_ENCODE_CTX *ctx;
  BIO_METHOD *type;
  char *pcVar7;
  size_t __n;
  long lVar8;
  void *pvVar9;
  uint uVar10;
  char *__s;
  BIO *bp;
  BIO *pBVar11;
  BIO *bp_00;
  BIO *local_28;
  int local_10;
  int iStack_c;
  long *local_8;
  
  ctx = (EVP_ENCODE_CTX *)EVP_ENCODE_CTX_new();
  if (ctx == (EVP_ENCODE_CTX *)0x0) {
    ERR_put_error(9,0x91,0x41,"crypto/pem/pem_lib.c",0x380);
    return 0;
  }
  *param_5 = 0;
  *param_3 = 0;
  *param_2 = 0;
  *param_4 = 0;
  if ((param_6 & 6) == 6) {
    __s = (char *)0x0;
    bp = (BIO *)0x0;
    bp_00 = (BIO *)0x0;
    ERR_put_error(9,0x91,7,"crypto/pem/pem_lib.c",0x389);
  }
  else {
    if ((param_6 & 1) == 0) {
      type = BIO_s_mem();
    }
    else {
      type = (BIO_METHOD *)BIO_s_secmem();
    }
    bp_00 = BIO_new(type);
    bp = BIO_new(type);
    if (bp_00 == (BIO *)0x0 || bp == (BIO *)0x0) {
      iVar4 = 0x391;
      iVar3 = 0x91;
    }
    else {
      pcVar7 = (char *)FUN_0023bd54(0x100,param_6);
      if (pcVar7 != (char *)0x0) {
        do {
          do {
            iVar3 = BIO_gets(param_1,pcVar7,0xff);
            if (iVar3 < 1) {
              __s = (char *)0x0;
              iVar3 = 0;
              ERR_put_error(9,0x90,0x6c,"crypto/pem/pem_lib.c",0x2e9);
              goto LAB_0023cddc;
            }
            iVar4 = FUN_0023bc48(pcVar7,iVar3,param_6 & 0xfffffffb);
            iVar3 = strncmp(pcVar7,"-----BEGIN ",0xb);
          } while ((iVar3 != 0) || (iVar4 < 6));
          iVar3 = strncmp(pcVar7 + (long)iVar4 + -6,"-----\n",6);
        } while (iVar3 != 0);
        pcVar7[(long)iVar4 + -6] = '\0';
        __s = (char *)FUN_0023bd54(iVar4 + -0x10,param_6);
        if (__s == (char *)0x0) {
          ERR_put_error(9,0x90,0x41,"crypto/pem/pem_lib.c",0x2f8);
          iVar3 = 0;
        }
        else {
          iVar3 = 1;
          memcpy(__s,pcVar7 + 0xb,(long)(iVar4 + -0x10));
        }
LAB_0023cddc:
        FUN_0023bd28(pcVar7,param_6,0x100);
        if (iVar3 != 0) {
          pcVar7 = (char *)FUN_0023bd54(0x100,param_6);
          if (pcVar7 == (char *)0x0) {
            iVar5 = 0x324;
            iVar4 = 0x41;
            iVar3 = 0x8f;
          }
          else {
            cVar1 = '\0';
            bVar2 = false;
            local_28 = bp_00;
            while (iVar4 = BIO_gets(param_1,pcVar7,0xff), 0 < iVar4) {
              if (cVar1 == '\0') {
                pvVar9 = memchr(pcVar7,0x3a,(long)iVar4);
                cVar1 = pvVar9 != (void *)0x0;
              }
              iVar5 = strncmp(pcVar7,"-----END ",9);
              if (iVar5 == 0) {
                uVar10 = 0xfffffffb;
              }
              else {
                uVar10 = 0xfffffffb;
                if (cVar1 != '\x01') {
                  uVar10 = 0xffffffff;
                }
              }
              iVar4 = FUN_0023bc48(pcVar7,iVar4,param_6 & uVar10);
              if (*pcVar7 == '\n') {
                if (cVar1 == '\x02') {
                  iVar3 = 0x33c;
LAB_0023d028:
                  iVar4 = 0x66;
                  goto LAB_0023cf1c;
                }
                cVar1 = '\x02';
                local_28 = bp;
              }
              else {
                iVar5 = strncmp(pcVar7,"-----END ",9);
                if (iVar5 == 0) {
                  __n = strlen(__s);
                  iVar4 = strncmp(pcVar7 + 9,__s,__n);
                  if ((iVar4 != 0) || (iVar4 = strncmp(pcVar7 + 9 + __n,"-----\n",6), iVar4 != 0)) {
                    iVar3 = 0x34a;
                    goto LAB_0023d028;
                  }
                  pBVar11 = bp;
                  if (cVar1 == '\0') {
                    pBVar11 = local_28;
                    bp_00 = bp;
                  }
                  bp = pBVar11;
                  iVar5 = iVar3;
                  goto LAB_0023cf2c;
                }
                if (bVar2) {
                  iVar3 = 0x354;
                  goto LAB_0023d028;
                }
                iVar6 = BIO_puts(local_28,pcVar7);
                iVar5 = 0;
                if ((iVar6 < 0) || ((cVar1 == '\x02' && (bVar2 = iVar4 != 0x41, 0x41 < iVar4))))
                goto LAB_0023cf2c;
              }
            }
            iVar3 = 0x32c;
            iVar4 = 0x70;
LAB_0023cf1c:
            ERR_put_error(9,0x8f,iVar4,"crypto/pem/pem_lib.c",iVar3);
            iVar5 = 0;
LAB_0023cf2c:
            FUN_0023bd28(pcVar7,param_6,0x100);
            if (iVar5 == 0) goto LAB_0023d1dc;
            EVP_DecodeInit(ctx);
            BIO_ctrl(bp,0x73,0,&local_8);
            local_10 = (int)*local_8;
            iVar3 = EVP_DecodeUpdate(ctx,(uchar *)local_8[1],&local_10,(uchar *)local_8[1],local_10)
            ;
            if ((-1 < iVar3) &&
               (iVar3 = EVP_DecodeFinal(ctx,(uchar *)(local_8[1] + (long)local_10),&iStack_c),
               -1 < iVar3)) {
              local_10 = local_10 + iStack_c;
              *local_8 = (long)local_10;
              if (local_10 != 0) {
                lVar8 = BIO_ctrl(bp_00,3,0,(void *)0x0);
                iVar3 = (int)lVar8;
                lVar8 = FUN_0023bd54(iVar3 + 1,param_6);
                *param_3 = lVar8;
                lVar8 = FUN_0023bd54(local_10,param_6);
                *param_4 = lVar8;
                pvVar9 = (void *)*param_3;
                if ((pvVar9 != (void *)0x0) && (lVar8 != 0)) {
                  BIO_read(bp_00,pvVar9,iVar3);
                  *(undefined1 *)(*param_3 + (long)iVar3) = 0;
                  BIO_read(bp,(void *)*param_4,local_10);
                  *param_5 = (long)local_10;
                  *param_2 = __s;
                  __s = (char *)0x0;
                  goto LAB_0023d1dc;
                }
                FUN_0023bd28(pvVar9,param_6,0);
                FUN_0023bd28(*param_4,param_6,0);
              }
              goto LAB_0023cd1c;
            }
            iVar5 = 0x3a1;
            iVar4 = 100;
            iVar3 = 0x91;
          }
          ERR_put_error(9,iVar3,iVar4,"crypto/pem/pem_lib.c",iVar5);
        }
        goto LAB_0023cd1c;
      }
      iVar4 = 0x2e1;
      iVar3 = 0x90;
    }
    __s = (char *)0x0;
    ERR_put_error(9,iVar3,0x41,"crypto/pem/pem_lib.c",iVar4);
  }
LAB_0023cd1c:
  iVar5 = 0;
LAB_0023d1dc:
  EVP_ENCODE_CTX_free(ctx);
  FUN_0023bd28(__s,param_6,0);
  BIO_free(bp_00);
  BIO_free(bp);
  return iVar5;
}

