// 功能：功能未能确认；可见对 BUF_MEM_new、BUF_MEM_free 的调用。
// rea decompile_all
// name: TXT_DB_read
// address: 0x2c9c68
// body: available
// range: 0x2c9c68-0x2ca12b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

TXT_DB * TXT_DB_read(BIO *in,int num)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  BUF_MEM *str;
  TXT_DB *ptr;
  _STACK *p_Var9;
  lhash_st_OPENSSL_STRING **pplVar10;
  size_t sVar11;
  undefined8 *puVar12;
  long lVar13;
  char *pcVar14;
  uint uVar15;
  lhash_st_OPENSSL_STRING **pplVar16;
  long lVar17;
  char *pcVar18;
  
  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    BUF_MEM_free((BUF_MEM *)0x0);
    fwrite("OPENSSL_malloc failure\n",1,0x17,_stderr);
    return (TXT_DB *)0x0;
  }
  iVar6 = BUF_MEM_grow(str,0x200);
  if (iVar6 == 0) {
    BUF_MEM_free(str);
    fwrite("OPENSSL_malloc failure\n",1,0x17,_stderr);
  }
  else {
    ptr = CRYPTO_malloc(0x40,"txt_db.c",0x59);
    if (ptr != (TXT_DB *)0x0) {
      ptr->num_fields = num;
      ptr->qual = (_func_4786 **)0x0;
      ptr->index = (lhash_st_OPENSSL_STRING **)0x0;
      p_Var9 = sk_new_null();
      ptr->data = (stack_st_OPENSSL_PSTRING *)p_Var9;
      if (p_Var9 == (_STACK *)0x0) {
        BUF_MEM_free(str);
      }
      else {
        pplVar10 = CRYPTO_malloc(num << 3,"txt_db.c",0x60);
        ptr->index = pplVar10;
        if (pplVar10 != (lhash_st_OPENSSL_STRING **)0x0) {
          pplVar10 = CRYPTO_malloc(num << 3,"txt_db.c",0x62);
          ptr->qual = (_func_4786 **)pplVar10;
          if (pplVar10 != (lhash_st_OPENSSL_STRING **)0x0) {
            if (0 < num) {
              pplVar16 = ptr->index;
              if (pplVar10 < pplVar16 + 2 && pplVar16 < pplVar10 + 2 || (uint)num < 9) {
                lVar13 = 0;
                do {
                  pplVar16[lVar13] = (lhash_st_OPENSSL_STRING *)0x0;
                  pplVar10[lVar13] = (lhash_st_OPENSSL_STRING *)0x0;
                  lVar13 = lVar13 + 1;
                } while ((int)lVar13 < num);
              }
              else {
                uVar3 = (uint)pplVar16 >> 3 & 1;
                if (uVar3 != 0) {
                  *pplVar16 = (lhash_st_OPENSSL_STRING *)0x0;
                  *pplVar10 = (lhash_st_OPENSSL_STRING *)0x0;
                }
                uVar2 = num - uVar3;
                lVar13 = 0;
                uVar15 = 0;
                do {
                  puVar12 = (undefined8 *)((long)pplVar16 + lVar13 + (ulong)uVar3 * 8);
                  puVar12[1] = 0;
                  *puVar12 = 0;
                  uVar15 = uVar15 + 1;
                  puVar12 = (undefined8 *)((long)pplVar10 + lVar13 + (ulong)uVar3 * 8);
                  puVar12[1] = 0;
                  *puVar12 = 0;
                  lVar13 = lVar13 + 0x10;
                } while (uVar15 < uVar2 >> 1);
                iVar6 = (uVar2 & 0xfffffffe) + (uint)(uVar3 != 0);
                if ((uVar2 & 0xfffffffe) != uVar2) {
                  pplVar16[iVar6] = (lhash_st_OPENSSL_STRING *)0x0;
                  pplVar10[iVar6] = (lhash_st_OPENSSL_STRING *)0x0;
                  if (iVar6 + 1 < num) {
                    pplVar16[(long)iVar6 + 1] = (lhash_st_OPENSSL_STRING *)0x0;
                    pplVar10[(long)iVar6 + 1] = (lhash_st_OPENSSL_STRING *)0x0;
                  }
                }
              }
            }
            lVar13 = 0;
            iVar8 = 0;
            iVar1 = (num + 1) * 8;
            iVar6 = 0x200;
            str->data[0x1ff] = '\0';
            lVar17 = 0;
            pcVar18 = str->data;
LAB_002c9e78:
            while( true ) {
              pcVar18[lVar17] = '\0';
              lVar13 = lVar13 + 1;
              BIO_gets(in,str->data + lVar17,iVar6 - iVar8);
              pcVar18 = str->data;
              if (pcVar18[lVar17] == '\0') {
                BUF_MEM_free(str);
                return ptr;
              }
              if ((iVar8 != 0) || (*pcVar18 != '#')) break;
LAB_002ca038:
              iVar8 = 0;
              lVar17 = 0;
            }
            sVar11 = strlen(pcVar18 + lVar17);
            iVar8 = iVar8 + (int)sVar11;
            lVar17 = (long)iVar8;
            if (pcVar18[lVar17 + -1] != '\n') {
              if (iVar8 != 0) {
                iVar6 = iVar6 + 0x200;
                iVar7 = BUF_MEM_grow_clean(str,(long)iVar6);
                if (iVar7 == 0) goto LAB_002ca090;
                pcVar18 = str->data;
              }
              goto LAB_002c9e78;
            }
            pcVar18[lVar17 + -1] = '\0';
            puVar12 = CRYPTO_malloc(iVar1 + iVar8,"txt_db.c",0x7f);
            if (puVar12 != (undefined8 *)0x0) {
              pcVar14 = (char *)((long)puVar12 + (long)iVar1);
              *puVar12 = pcVar14;
              iVar8 = 1;
              bVar4 = false;
              pcVar18 = str->data;
LAB_002c9fd4:
              cVar5 = *pcVar18;
              if (cVar5 != '\0') {
                do {
                  pcVar18 = pcVar18 + 1;
                  if (cVar5 == '\t') {
                    if (!bVar4) goto LAB_002ca050;
                    pcVar14 = pcVar14 + -1;
                  }
                  *pcVar14 = cVar5;
                  bVar4 = cVar5 == '\\';
                  pcVar14 = pcVar14 + 1;
                  cVar5 = *pcVar18;
                  if (cVar5 == '\0') break;
                } while( true );
              }
LAB_002ca004:
              *pcVar14 = '\0';
              if ((iVar8 == num) && (*pcVar18 == '\0')) {
                p_Var9 = &ptr->data->stack;
                *(char **)((long)puVar12 +
                          (-(ulong)((uint)num >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)num << 3)
                          ) = pcVar14 + 1;
                iVar8 = sk_push(p_Var9,puVar12);
                if (iVar8 != 0) {
                  pcVar18 = str->data;
                  goto LAB_002ca038;
                }
                fwrite("failure in sk_push\n",1,0x13,_stderr);
              }
              else {
                fprintf(_stderr,
                        "wrong number of fields on line %ld (looking for field %d, got %d, \'%s\' left)\n"
                        ,lVar13,num,iVar8,pcVar18);
              }
              CRYPTO_free(puVar12);
              BUF_MEM_free(str);
              goto LAB_002c9f54;
            }
LAB_002ca090:
            BUF_MEM_free(str);
            goto LAB_002c9f34;
          }
        }
        BUF_MEM_free(str);
      }
LAB_002c9f34:
      fwrite("OPENSSL_malloc failure\n",1,0x17,_stderr);
LAB_002c9f54:
      if (&ptr->data->stack != (_STACK *)0x0) {
        sk_free(&ptr->data->stack);
      }
      if (ptr->index != (lhash_st_OPENSSL_STRING **)0x0) {
        CRYPTO_free(ptr->index);
      }
      if (ptr->qual != (_func_4786 **)0x0) {
        CRYPTO_free(ptr->qual);
      }
      CRYPTO_free(ptr);
      return (TXT_DB *)0x0;
    }
    BUF_MEM_free(str);
    fwrite("OPENSSL_malloc failure\n",1,0x17,_stderr);
  }
  return (TXT_DB *)0x0;
LAB_002ca050:
  *pcVar14 = '\0';
  pcVar14 = pcVar14 + 1;
  if (num <= iVar8) goto LAB_002ca004;
  puVar12[iVar8] = pcVar14;
  iVar8 = iVar8 + 1;
  goto LAB_002c9fd4;
}

