// 功能：功能未能确认；可见对 NCONF_get_string、ERR_clear_error 的调用。
// rea decompile_all
// name: CONF_modules_load
// address: 0x1bbb88
// body: available
// range: 0x1bbb88-0x1bbf83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CONF_modules_load(CONF *cnf,char *appname,ulong flags)

{
  char *group;
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  stack_st_CONF_VALUE *psVar5;
  long lVar6;
  char *pcVar7;
  DSO *dso;
  DSO_FUNC_TYPE pDVar8;
  DSO_FUNC_TYPE pDVar9;
  size_t sVar10;
  long *ptr;
  uint uVar11;
  int iVar12;
  int iVar13;
  char acStack_10 [16];
  
  if (cnf == (CONF *)0x0) {
    return 1;
  }
  uVar11 = (uint)flags;
  if (appname != (char *)0x0) {
    pcVar4 = NCONF_get_string(cnf,(char *)0x0,appname);
    if (pcVar4 != (char *)0x0) goto LAB_001bbc10;
    if ((uVar11 >> 5 & 1) == 0) goto LAB_001bbbd8;
  }
  pcVar4 = NCONF_get_string(cnf,(char *)0x0,"openssl_conf");
  if (pcVar4 == (char *)0x0) {
LAB_001bbbd8:
    ERR_clear_error();
    return 1;
  }
LAB_001bbc10:
  psVar5 = NCONF_get_section(cnf,pcVar4);
  if (psVar5 == (stack_st_CONF_VALUE *)0x0) {
    return 0;
  }
  iVar12 = 0;
  do {
    iVar2 = OPENSSL_sk_num(psVar5);
    if (iVar2 <= iVar12) {
      return 1;
    }
    lVar6 = OPENSSL_sk_value(psVar5,iVar12);
    pcVar4 = *(char **)(lVar6 + 8);
    group = *(char **)(lVar6 + 0x10);
    pcVar7 = strrchr(pcVar4,0x2e);
    if (pcVar7 == (char *)0x0) {
      sVar10 = strlen(pcVar4);
      iVar2 = (int)sVar10;
    }
    else {
      iVar2 = (int)pcVar7 - (int)pcVar4;
    }
    for (iVar13 = 0; iVar3 = OPENSSL_sk_num(DAT_0030ee18), iVar13 < iVar3; iVar13 = iVar13 + 1) {
      lVar6 = OPENSSL_sk_value(DAT_0030ee18,iVar13);
      iVar3 = strncmp(*(char **)(lVar6 + 8),pcVar4,(long)iVar2);
      if (iVar3 == 0) goto LAB_001bbf60;
    }
    if ((uVar11 >> 3 & 1) == 0) {
      pcVar7 = NCONF_get_string(cnf,group,"path");
      if (pcVar7 == (char *)0x0) {
        ERR_clear_error();
        pcVar7 = pcVar4;
      }
      dso = DSO_load((DSO *)0x0,pcVar7,(DSO_METHOD *)0x0,0);
      if (dso == (DSO *)0x0) {
        iVar2 = 0x6e;
LAB_001bbd08:
        DSO_free(dso);
        ERR_put_error(0xe,0x75,iVar2,"crypto/conf/conf_mod.c",0xdd);
        ERR_add_error_data(4,"module=",pcVar4,", path=",pcVar7);
        goto LAB_001bbd48;
      }
      pDVar8 = DSO_bind_func(dso,"OPENSSL_init");
      if (pDVar8 == (DSO_FUNC_TYPE)0x0) {
        iVar2 = 0x70;
        goto LAB_001bbd08;
      }
      pDVar9 = DSO_bind_func(dso,"OPENSSL_finish");
      lVar6 = FUN_001bba90(dso,pcVar4,pDVar8,pDVar9);
      iVar2 = 0;
      if (lVar6 == 0) goto LAB_001bbd08;
LAB_001bbf60:
      ptr = CRYPTO_malloc(0x28,"crypto/conf/conf_mod.c",0x127);
      if (ptr == (long *)0x0) {
        bVar1 = false;
LAB_001bbf00:
        if ((*(code **)(lVar6 + 0x18) != (code *)0x0) && (bVar1)) {
          (**(code **)(lVar6 + 0x18))(ptr);
        }
        if (ptr != (long *)0x0) {
LAB_001bbe08:
          CRYPTO_free((void *)ptr[1]);
          CRYPTO_free((void *)ptr[2]);
          CRYPTO_free(ptr);
        }
        if ((uVar11 >> 2 & 1) == 0) {
          ERR_put_error(0xe,0x76,0x6d,"crypto/conf/conf_mod.c",0xae);
          BIO_snprintf(acStack_10,0xd,"%-8d",-1);
          ERR_add_error_data(6,"module=",pcVar4,", value=",group,", retcode=",acStack_10);
        }
        goto LAB_001bbd78;
      }
      *ptr = lVar6;
      pcVar7 = CRYPTO_strdup(pcVar4,"crypto/conf/conf_mod.c",300);
      ptr[1] = (long)pcVar7;
      pcVar7 = CRYPTO_strdup(group,"crypto/conf/conf_mod.c",0x12d);
      ptr[2] = (long)pcVar7;
      ptr[4] = 0;
      if ((ptr[1] == 0) || (pcVar7 == (char *)0x0)) goto LAB_001bbe08;
      if (*(code **)(lVar6 + 0x10) == (code *)0x0) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
        iVar2 = (**(code **)(lVar6 + 0x10))(ptr,cnf);
        if (iVar2 < 1) goto LAB_001bbf00;
      }
      if ((DAT_0030ee20 == 0) && (DAT_0030ee20 = OPENSSL_sk_new_null(), DAT_0030ee20 == 0)) {
        iVar2 = 0x13f;
LAB_001bbeec:
        ERR_put_error(0xe,0x73,0x41,"crypto/conf/conf_mod.c",iVar2);
        goto LAB_001bbf00;
      }
      iVar2 = OPENSSL_sk_push(DAT_0030ee20,ptr);
      if (iVar2 == 0) {
        iVar2 = 0x145;
        goto LAB_001bbeec;
      }
      *(int *)(lVar6 + 0x20) = *(int *)(lVar6 + 0x20) + 1;
    }
    else {
LAB_001bbd48:
      if ((uVar11 >> 2 & 1) == 0) {
        ERR_put_error(0xe,0x76,0x71,"crypto/conf/conf_mod.c",0xa2);
        ERR_add_error_data(2,"module=",pcVar4);
      }
LAB_001bbd78:
      if ((flags & 1) == 0) {
        return -1;
      }
    }
    iVar12 = iVar12 + 1;
  } while( true );
}

