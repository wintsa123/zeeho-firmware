// 功能：功能未能确认；可见对 BUF_MEM_new、BUF_MEM_grow 的调用。
// rea decompile_all
// name: TXT_DB_read
// address: 0x26f37c
// body: available
// range: 0x26f37c-0x26f653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


TXT_DB * TXT_DB_read(BIO *in,int num)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  BUF_MEM *str;
  TXT_DB *ptr;
  stack_st_OPENSSL_PSTRING *psVar7;
  lhash_st_OPENSSL_STRING **pplVar8;
  _func_4786 **pp_Var9;
  size_t sVar10;
  undefined8 *ptr_00;
  char *pcVar11;
  long lVar12;
  char *pcVar13;
  
  str = BUF_MEM_new();
  if (((str == (BUF_MEM *)0x0) || (iVar4 = BUF_MEM_grow(str,0x200), iVar4 == 0)) ||
     (ptr = CRYPTO_malloc(0x40,"crypto/txt_db/txt_db.c",0x25), ptr == (TXT_DB *)0x0)) {
    ptr = (TXT_DB *)0x0;
  }
  else {
    ptr->num_fields = num;
    ptr->index = (lhash_st_OPENSSL_STRING **)0x0;
    ptr->qual = (_func_4786 **)0x0;
    psVar7 = (stack_st_OPENSSL_PSTRING *)OPENSSL_sk_new_null();
    ptr->data = psVar7;
    if (psVar7 != (stack_st_OPENSSL_PSTRING *)0x0) {
      pplVar8 = CRYPTO_malloc(num << 3,"crypto/txt_db/txt_db.c",0x2c);
      ptr->index = pplVar8;
      if (pplVar8 != (lhash_st_OPENSSL_STRING **)0x0) {
        pp_Var9 = CRYPTO_malloc(num << 3,"crypto/txt_db/txt_db.c",0x2e);
        ptr->qual = pp_Var9;
        if (pp_Var9 != (_func_4786 **)0x0) {
          for (lVar12 = 0; (int)lVar12 < num; lVar12 = lVar12 + 1) {
            ptr->index[lVar12] = (lhash_st_OPENSSL_STRING *)0x0;
            pp_Var9[lVar12] = (_func_4786 *)0x0;
          }
          iVar6 = 0;
          iVar2 = (num + 1) * 8;
          iVar4 = 0x200;
          str->data[0x1ff] = '\0';
          do {
            do {
              while( true ) {
                str->data[iVar6] = '\0';
                BIO_gets(in,str->data + iVar6,iVar4 - iVar6);
                pcVar13 = str->data;
                if (pcVar13[iVar6] == '\0') {
                  BUF_MEM_free(str);
                  return ptr;
                }
                if ((iVar6 != 0) || (*pcVar13 != '#')) break;
LAB_0026f59c:
                iVar6 = 0;
              }
              sVar10 = strlen(pcVar13 + iVar6);
              iVar6 = iVar6 + (int)sVar10;
              if (pcVar13[(long)iVar6 + -1] == '\n') {
                pcVar13[(long)iVar6 + -1] = '\0';
                ptr_00 = CRYPTO_malloc(iVar2 + iVar6,"crypto/txt_db/txt_db.c",0x4b);
                if (ptr_00 != (undefined8 *)0x0) {
                  pcVar11 = (char *)((long)ptr_00 + (long)iVar2);
                  *ptr_00 = pcVar11;
                  iVar6 = 1;
                  bVar3 = false;
                  pcVar13 = str->data;
                  while (cVar1 = *pcVar13, cVar1 != '\0') {
                    pcVar13 = pcVar13 + 1;
                    if (cVar1 == '\t') {
                      if (bVar3) {
                        pcVar11 = pcVar11 + -1;
                        goto LAB_0026f508;
                      }
                      *pcVar11 = '\0';
                      pcVar11 = pcVar11 + 1;
                      if (num <= iVar6) break;
                      ptr_00[iVar6] = pcVar11;
                      iVar6 = iVar6 + 1;
                    }
                    else {
LAB_0026f508:
                      bVar3 = cVar1 == '\\';
                      *pcVar11 = cVar1;
                      pcVar11 = pcVar11 + 1;
                    }
                  }
                  *pcVar11 = '\0';
                  if ((iVar6 == num) && (*pcVar13 == '\0')) {
                    psVar7 = ptr->data;
                    ptr_00[iVar6] = pcVar11 + 1;
                    iVar6 = OPENSSL_sk_push(psVar7,ptr_00);
                    if (iVar6 != 0) goto LAB_0026f59c;
                    CRYPTO_free(ptr_00);
                  }
                  else {
                    CRYPTO_free(ptr_00);
                    ptr->error = 6;
                  }
                }
                goto LAB_0026f548;
              }
            } while (iVar6 == 0);
            iVar4 = iVar4 + 0x200;
            iVar5 = BUF_MEM_grow_clean(str,(long)iVar4);
          } while (iVar5 != 0);
        }
      }
    }
  }
LAB_0026f548:
  BUF_MEM_free(str);
  if (ptr != (TXT_DB *)0x0) {
    OPENSSL_sk_free(ptr->data);
    CRYPTO_free(ptr->index);
    CRYPTO_free(ptr->qual);
    CRYPTO_free(ptr);
  }
  return (TXT_DB *)0x0;
}

