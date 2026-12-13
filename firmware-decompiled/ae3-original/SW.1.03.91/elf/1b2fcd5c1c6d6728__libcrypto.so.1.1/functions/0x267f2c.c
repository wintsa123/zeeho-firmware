// 功能：功能未能确认；可见对 d2i_PKCS12、PKCS12_verify_mac 的调用。
// rea decompile_all
// name: FUN_00267f2c
// address: 0x267f2c
// body: available
// range: 0x267f2c-0x26819f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00267f2c(long param_1,undefined8 param_2,uchar *param_3,long param_4,long *param_5,
            undefined4 *param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  PKCS12 *p12;
  char *__s;
  size_t sVar4;
  long lVar5;
  long lVar6;
  int line;
  long lVar7;
  long lVar8;
  uchar *local_428 [2];
  EVP_PKEY *local_418;
  X509 *local_410;
  stack_st_X509 *local_408;
  undefined1 auStack_400 [1024];
  
  lVar7 = *param_5;
  local_428[0] = param_3;
  if (lVar7 == 0) {
    if (param_1 == 0) {
      p12 = d2i_PKCS12((PKCS12 **)0x0,local_428,param_4);
      if (p12 == (PKCS12 *)0x0) {
        bVar1 = false;
      }
      else {
        *param_6 = 1;
        local_418 = (EVP_PKEY *)0x0;
        local_410 = (X509 *)0x0;
        local_408 = (stack_st_X509 *)0x0;
        iVar2 = PKCS12_verify_mac(p12,"",0);
        if ((iVar2 == 0) && (iVar2 = PKCS12_verify_mac(p12,(char *)0x0,0), iVar2 == 0)) {
          __s = (char *)FUN_00267714(param_7,auStack_400,0x400,"PKCS12 import password",param_8);
          if (__s == (char *)0x0) {
            line = 0xe8;
            iVar2 = 0x72;
          }
          else {
            sVar4 = strlen(__s);
            iVar2 = PKCS12_verify_mac(p12,__s,(int)sVar4);
            if (iVar2 != 0) goto LAB_0026806c;
            line = 0xed;
            iVar2 = 0x71;
          }
          ERR_put_error(0x2c,0x7a,iVar2,"crypto/store/loader_file.c",line);
          bVar1 = false;
        }
        else {
          __s = "";
LAB_0026806c:
          iVar2 = PKCS12_parse(p12,__s,&local_418,&local_410,&local_408);
          bVar1 = false;
          if (iVar2 != 0) {
            lVar7 = OPENSSL_sk_new_null();
            if ((lVar7 == 0) || (lVar5 = OSSL_STORE_INFO_new_PKEY(local_418), lVar5 == 0)) {
LAB_00268134:
              lVar8 = 0;
LAB_00268138:
              lVar6 = 0;
              lVar5 = 0;
LAB_0026814c:
              OSSL_STORE_INFO_free(lVar8);
              OSSL_STORE_INFO_free(lVar6);
              OSSL_STORE_INFO_free(lVar5);
              bVar1 = false;
              OPENSSL_sk_pop_free(lVar7,OSSL_STORE_INFO_free);
              EVP_PKEY_free(local_418);
              X509_free(local_410);
              OPENSSL_sk_pop_free(local_408,X509_free);
              lVar7 = 0;
            }
            else {
              iVar2 = OPENSSL_sk_push(lVar7,lVar5);
              if (iVar2 == 0) {
                lVar8 = 0;
                lVar6 = 0;
                goto LAB_0026814c;
              }
              lVar6 = OSSL_STORE_INFO_new_CERT(local_410);
              if ((lVar6 == 0) || (iVar2 = OPENSSL_sk_push(lVar7,lVar6), iVar2 == 0)) {
                lVar8 = 0;
                goto LAB_0026814c;
              }
              while (iVar2 = OPENSSL_sk_num(local_408), 0 < iVar2) {
                OPENSSL_sk_value(local_408,0);
                lVar8 = OSSL_STORE_INFO_new_CERT();
                if (lVar8 == 0) goto LAB_00268134;
                iVar2 = OPENSSL_sk_push(lVar7,lVar8);
                if (iVar2 == 0) goto LAB_00268138;
                OPENSSL_sk_shift(local_408);
              }
              bVar1 = true;
            }
            *param_5 = lVar7;
          }
        }
      }
      PKCS12_free(p12);
      if ((bVar1) && (lVar7 != 0)) goto LAB_00268028;
    }
    uVar3 = 0;
  }
  else {
LAB_00268028:
    *param_6 = 1;
    uVar3 = OPENSSL_sk_shift(lVar7);
  }
  return uVar3;
}

