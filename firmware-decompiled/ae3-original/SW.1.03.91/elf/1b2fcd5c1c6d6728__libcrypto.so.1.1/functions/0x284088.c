// 功能：功能未能确认；可见对 OPENSSL_sk_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00284088
// address: 0x284088
// body: available
// range: 0x284088-0x284557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00284088(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  char *__s;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  size_t sVar10;
  char *pcVar11;
  uint *puVar12;
  undefined8 uVar13;
  char *__accept;
  char *local_48;
  char *local_38;
  uint local_2c;
  char *local_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  lVar7 = OPENSSL_sk_new(FUN_00282630);
  if (lVar7 == 0) {
    ERR_put_error(0x22,0x9f,0x41,"crypto/x509v3/v3_addr.c",0x382);
  }
  else {
    local_38 = "0123456789.:abcdefABCDEF";
    local_48 = "0123456789.";
    for (iVar3 = 0; iVar2 = OPENSSL_sk_num(param_3), iVar3 < iVar2; iVar3 = iVar3 + 1) {
      puVar8 = (undefined8 *)OPENSSL_sk_value(param_3,iVar3);
      iVar2 = FUN_0029019c(puVar8[1],&DAT_002d2831);
      if (iVar2 != 0) {
        iVar2 = FUN_0029019c(puVar8[1],&DAT_002d2839);
        if (iVar2 == 0) {
          puVar12 = (uint *)0x0;
LAB_0028425c:
          uVar13 = 2;
          __accept = local_38;
          goto LAB_002841f0;
        }
        iVar2 = FUN_0029019c(puVar8[1],"IPv4-SAFI");
        if (iVar2 == 0) {
          puVar12 = &local_2c;
          goto LAB_002841e8;
        }
        iVar2 = FUN_0029019c(puVar8[1],"IPv6-SAFI");
        if (iVar2 == 0) {
          puVar12 = &local_2c;
          goto LAB_0028425c;
        }
        iVar2 = 0x399;
        iVar3 = 0x73;
LAB_002841a8:
        ERR_put_error(0x22,0x9f,iVar3,"crypto/x509v3/v3_addr.c",iVar2);
        ERR_add_error_data(6,"section:",*puVar8,",name:",puVar8[1],",value:",puVar8[2]);
        goto LAB_002841dc;
      }
      puVar12 = (uint *)0x0;
LAB_002841e8:
      uVar13 = 1;
      __accept = local_48;
LAB_002841f0:
      iVar2 = FUN_00282604(uVar13);
      pcVar11 = (char *)puVar8[2];
      if (puVar12 != (uint *)0x0) {
        uVar9 = strtoul(pcVar11,&local_28,0);
        __s = local_28;
        *puVar12 = (uint)uVar9;
        sVar10 = strspn(__s," \t");
        if ((uint)uVar9 < 0x100) {
          pcVar11 = __s + sVar10 + 1;
          local_28 = pcVar11;
          if (__s[sVar10] == ':') {
            sVar10 = strspn(pcVar11," \t");
            pcVar11 = pcVar11 + sVar10;
            iVar4 = 0x3b6;
            local_28 = pcVar11;
            goto LAB_002842a4;
          }
        }
        else {
          local_28 = __s + sVar10;
        }
        iVar2 = 0x3b1;
        iVar3 = 0xa4;
        goto LAB_002841a8;
      }
      iVar4 = 0x3b8;
LAB_002842a4:
      pcVar11 = CRYPTO_strdup(pcVar11,"crypto/x509v3/v3_addr.c",iVar4);
      if (pcVar11 == (char *)0x0) {
        iVar3 = 0x3bb;
        goto LAB_002842b8;
      }
      iVar4 = strcmp(pcVar11,"inherit");
      if (iVar4 == 0) {
        iVar2 = X509v3_addr_add_inherit(lVar7,uVar13,puVar12);
        if (iVar2 != 0) goto LAB_0028436c;
        iVar3 = 0x3c6;
        iVar2 = 0xa5;
LAB_00284330:
        ERR_put_error(0x22,0x9f,iVar2,"crypto/x509v3/v3_addr.c",iVar3);
        ERR_add_error_data(6,"section:",*puVar8,",name:",puVar8[1],",value:",puVar8[2]);
        goto LAB_002842cc;
      }
      sVar10 = strspn(pcVar11,__accept);
      iVar5 = (int)sVar10;
      sVar10 = strspn(pcVar11 + iVar5," \t");
      iVar6 = (int)sVar10 + iVar5;
      iVar4 = iVar6 + 1;
      cVar1 = pcVar11[iVar6];
      pcVar11[iVar5] = '\0';
      iVar6 = FUN_0029068c(auStack_20,pcVar11);
      if (iVar6 != iVar2) {
        iVar3 = 0x3d5;
LAB_002843f0:
        iVar2 = 0xa6;
        goto LAB_00284330;
      }
      if (cVar1 == '-') {
        sVar10 = strspn(pcVar11 + iVar4," \t");
        iVar4 = iVar4 + (int)sVar10;
        sVar10 = strspn(pcVar11 + iVar4,__accept);
        iVar6 = iVar4 + (int)sVar10;
        if ((iVar4 == iVar6) || (pcVar11[iVar6] != '\0')) {
          iVar3 = 0x3ed;
        }
        else {
          iVar4 = FUN_0029068c(auStack_10,pcVar11 + iVar4);
          if (iVar2 != iVar4) {
            iVar3 = 0x3f3;
            goto LAB_002843f0;
          }
          iVar2 = memcmp(auStack_20,auStack_10,(long)iVar2);
          if (iVar2 < 1) {
            iVar2 = X509v3_addr_add_range(lVar7,uVar13,puVar12,auStack_20,auStack_10);
            if (iVar2 == 0) {
              iVar3 = 0x3fe;
              goto LAB_002842b8;
            }
            goto LAB_0028436c;
          }
          iVar3 = 0x3f9;
        }
LAB_00284460:
        iVar2 = 0x74;
        goto LAB_00284330;
      }
      if (cVar1 == '/') {
        uVar9 = strtoul(pcVar11 + iVar4,&local_28,10);
        if ((pcVar11 + iVar4 == local_28) || (*local_28 != '\0')) {
          iVar3 = 0x3df;
          goto LAB_00284460;
        }
        iVar2 = X509v3_addr_add_prefix(lVar7,uVar13,puVar12,auStack_20,uVar9 & 0xffffffff);
        if (iVar2 == 0) {
          iVar3 = 0x3e4;
          goto LAB_002842b8;
        }
      }
      else {
        if (cVar1 != '\0') {
          iVar3 = 0x40a;
          goto LAB_00284460;
        }
        iVar2 = X509v3_addr_add_prefix(lVar7,uVar13,puVar12,auStack_20,iVar2 << 3);
        if (iVar2 == 0) {
          iVar3 = 0x404;
LAB_002842b8:
          ERR_put_error(0x22,0x9f,0x41,"crypto/x509v3/v3_addr.c",iVar3);
          goto LAB_002842cc;
        }
      }
LAB_0028436c:
      CRYPTO_free(pcVar11);
    }
    iVar3 = X509v3_addr_canonize(lVar7);
    if (iVar3 == 0) {
LAB_002841dc:
      pcVar11 = (char *)0x0;
LAB_002842cc:
      CRYPTO_free(pcVar11);
      OPENSSL_sk_pop_free(lVar7,IPAddressFamily_free);
      lVar7 = 0;
    }
  }
  return lVar7;
}

