// 功能：功能未能确认；可见对 BUF_MEM_new、BUF_MEM_free 的调用。
// rea decompile_all
// name: PEM_read_bio
// address: 0x25a2d8
// body: available
// range: 0x25a2d8-0x25a89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PEM_read_bio(BIO *bp,char **name,char **header,uchar **data,long *len)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BUF_MEM *a;
  BUF_MEM *pBVar6;
  BUF_MEM *a_00;
  size_t sVar7;
  byte *pbVar8;
  BUF_MEM *ptr;
  char *__s;
  int local_168;
  int local_164;
  EVP_ENCODE_CTX EStack_160;
  byte local_100 [9];
  char acStack_f7 [2];
  char acStack_f5 [243];
  undefined1 local_2;
  
  local_164 = 0;
  a = BUF_MEM_new();
  pBVar6 = BUF_MEM_new();
  a_00 = BUF_MEM_new();
  if ((a == (BUF_MEM *)0x0 || pBVar6 == (BUF_MEM *)0x0) || a_00 == (BUF_MEM *)0x0) {
    BUF_MEM_free(a);
    BUF_MEM_free(pBVar6);
    BUF_MEM_free(a_00);
    ERR_put_error(9,0x6d,0x41,"pem_lib.c",0x2b0);
    return 0;
  }
  local_2 = 0;
  do {
    do {
      iVar3 = BIO_gets(bp,(char *)local_100,0xfe);
      if (iVar3 < 1) {
        ERR_put_error(9,0x6d,0x6c,"pem_lib.c",0x2b9);
        goto LAB_0025a554;
      }
      pbVar8 = local_100 + iVar3;
      do {
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + -1;
        if (0x20 < bVar2) break;
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
      local_100[iVar3 + 1] = 10;
      local_100[iVar3 + 2] = 0;
      iVar3 = strncmp((char *)local_100,"-----BEGIN ",0xb);
    } while (iVar3 != 0);
    sVar7 = strlen(acStack_f5);
    iVar3 = (int)sVar7;
    iVar4 = strncmp((char *)(local_100 + (iVar3 + 5)),"-----\n",6);
  } while (iVar4 != 0);
  iVar4 = BUF_MEM_grow(a,(long)(iVar3 + 9));
  if (iVar4 == 0) {
    iVar3 = 0x2c8;
  }
  else {
    memcpy(a->data,acStack_f5,(long)(iVar3 + -6));
    a->data[(long)iVar3 + -6] = '\0';
    iVar3 = BUF_MEM_grow(pBVar6,0x100);
    if (iVar3 == 0) {
      iVar3 = 0x2d2;
    }
    else {
      *pBVar6->data = '\0';
      iVar3 = 0;
      while (iVar4 = BIO_gets(bp,(char *)local_100,0xfe), 0 < iVar4) {
        pbVar8 = local_100 + iVar4;
        do {
          bVar2 = *pbVar8;
          pbVar8 = pbVar8 + -1;
          if (0x20 < bVar2) break;
          iVar4 = iVar4 + -1;
        } while (iVar4 != -1);
        iVar1 = iVar4 + 2;
        local_100[iVar4 + 1] = 10;
        local_100[iVar1] = 0;
        if (local_100[0] == 10) break;
        iVar4 = iVar3 + iVar1;
        iVar5 = BUF_MEM_grow(pBVar6,(long)(iVar4 + 9));
        if (iVar5 == 0) {
          iVar3 = 0x2e3;
          goto LAB_0025a540;
        }
        iVar5 = strncmp((char *)local_100,"-----END ",9);
        if (iVar5 == 0) {
          local_164 = 0;
          iVar4 = BUF_MEM_grow(a_00,0x400);
          if (iVar4 == 0) goto LAB_0025a5c8;
          *a_00->data = '\0';
          ptr = a_00;
          a_00 = pBVar6;
          local_164 = iVar3;
          goto LAB_0025a60c;
        }
        memcpy(pBVar6->data + iVar3,local_100,(long)iVar1);
        pBVar6->data[iVar4] = '\0';
        iVar3 = iVar4;
      }
      local_164 = 0;
      iVar3 = BUF_MEM_grow(a_00,0x400);
      if (iVar3 != 0) {
        *a_00->data = '\0';
        do {
          iVar3 = BIO_gets(bp,(char *)local_100,0xfe);
          ptr = pBVar6;
          if (iVar3 < 1) goto LAB_0025a60c;
          pbVar8 = local_100 + iVar3;
          do {
            bVar2 = *pbVar8;
            pbVar8 = pbVar8 + -1;
            if (0x20 < bVar2) break;
            iVar3 = iVar3 + -1;
          } while (iVar3 != -1);
          iVar4 = iVar3 + 2;
          local_100[iVar3 + 1] = 10;
          local_100[iVar4] = 0;
          iVar3 = strncmp((char *)local_100,"-----END ",9);
          if (0x41 < iVar4 || iVar3 == 0) goto LAB_0025a60c;
          iVar3 = BUF_MEM_grow_clean(a_00,(long)(iVar4 + local_164 + 9));
          if (iVar3 == 0) {
            iVar3 = 0x307;
            goto LAB_0025a540;
          }
          memcpy(a_00->data + local_164,local_100,(long)iVar4);
          a_00->data[iVar4 + local_164] = '\0';
          local_164 = local_164 + iVar4;
        } while (iVar4 == 0x41);
        local_100[0] = 0;
        iVar3 = BIO_gets(bp,(char *)local_100,0xfe);
        if (0 < iVar3) {
          pbVar8 = local_100 + iVar3;
          do {
            bVar2 = *pbVar8;
            pbVar8 = pbVar8 + -1;
            if (0x20 < bVar2) break;
            iVar3 = iVar3 + -1;
          } while (iVar3 != -1);
          local_100[iVar3 + 1] = 10;
          local_100[iVar3 + 2] = 0;
        }
LAB_0025a60c:
        __s = a->data;
        sVar7 = strlen(__s);
        iVar3 = strncmp((char *)local_100,"-----END ",9);
        pBVar6 = ptr;
        if (iVar3 == 0) {
          iVar3 = strncmp(__s,acStack_f7,(long)(int)sVar7);
          if ((iVar3 == 0) &&
             (iVar3 = strncmp((char *)(local_100 + ((int)sVar7 + 9)),"-----\n",6), iVar3 == 0)) {
            EVP_DecodeInit(&EStack_160);
            iVar3 = EVP_DecodeUpdate(&EStack_160,(uchar *)a_00->data,&local_164,(uchar *)a_00->data,
                                     local_164);
            iVar4 = 0x32e;
            if (-1 < iVar3) {
              iVar3 = EVP_DecodeFinal(&EStack_160,(uchar *)(a_00->data + local_164),&local_168);
              if (-1 < iVar3) {
                local_164 = local_164 + local_168;
                if (local_164 != 0) {
                  *name = a->data;
                  *header = ptr->data;
                  *data = (uchar *)a_00->data;
                  *len = (long)local_164;
                  CRYPTO_free(a);
                  CRYPTO_free(ptr);
                  CRYPTO_free(a_00);
                  return 1;
                }
                goto LAB_0025a554;
              }
              iVar4 = 0x333;
            }
            ERR_put_error(9,0x6d,100,"pem_lib.c",iVar4);
            goto LAB_0025a554;
          }
        }
        ERR_put_error(9,0x6d,0x66,"pem_lib.c",0x325);
        goto LAB_0025a554;
      }
LAB_0025a5c8:
      iVar3 = 0x2f1;
    }
  }
LAB_0025a540:
  ERR_put_error(9,0x6d,0x41,"pem_lib.c",iVar3);
LAB_0025a554:
  BUF_MEM_free(a);
  BUF_MEM_free(pBVar6);
  BUF_MEM_free(a_00);
  return 0;
}

