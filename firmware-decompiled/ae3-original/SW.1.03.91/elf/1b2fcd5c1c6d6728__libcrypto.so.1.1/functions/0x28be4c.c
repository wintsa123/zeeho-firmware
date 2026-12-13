// 功能：功能未能确认；可见对 strcmp、OBJ_txt2obj 的调用。
// rea decompile_all
// name: FUN_0028be4c
// address: 0x28be4c
// body: available
// range: 0x28be4c-0x28c35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0028be4c(CONF_VALUE *param_1,long *param_2,ASN1_INTEGER **param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ASN1_OBJECT *pAVar4;
  ASN1_OCTET_STRING *pAVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 *puVar8;
  BIO *b;
  int *piVar9;
  char *pcVar10;
  size_t local_800 [256];
  
  pcVar10 = param_1->name;
  iVar2 = strcmp(pcVar10,"language");
  if (iVar2 == 0) {
    if (*param_2 == 0) {
      pAVar4 = OBJ_txt2obj(param_1->value,0);
      *param_2 = (long)pAVar4;
      if (pAVar4 != (ASN1_OBJECT *)0x0) {
        return 1;
      }
      iVar3 = 100;
      iVar2 = 0x6e;
    }
    else {
      iVar3 = 0x5e;
      iVar2 = 0x9b;
    }
LAB_0028beb0:
    ERR_put_error(0x22,0x96,iVar2,"crypto/x509v3/v3_pci.c",iVar3);
    ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",param_1->value
                      );
    return 0;
  }
  iVar2 = strcmp(pcVar10,"pathlen");
  if (iVar2 == 0) {
    if (*param_3 == (ASN1_INTEGER *)0x0) {
      iVar2 = X509V3_get_value_int(param_1,param_3);
      if (iVar2 != 0) {
        return 1;
      }
      iVar3 = 0x71;
      iVar2 = 0x9c;
    }
    else {
      iVar3 = 0x6b;
      iVar2 = 0x9d;
    }
    goto LAB_0028beb0;
  }
  iVar2 = strcmp(pcVar10,"policy");
  if (iVar2 != 0) {
    return 1;
  }
  if (*param_4 == 0) {
    pAVar5 = ASN1_OCTET_STRING_new();
    *param_4 = (long)pAVar5;
    if (pAVar5 == (ASN1_OCTET_STRING *)0x0) {
      iVar3 = 0x7b;
      iVar2 = 0x41;
      goto LAB_0028beb0;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  pcVar10 = param_1->value;
  iVar2 = strncmp(pcVar10,"hex:",4);
  if (iVar2 == 0) {
    pvVar6 = (void *)OPENSSL_hexstr2buf(pcVar10 + 4,local_800);
    if (pvVar6 == (void *)0x0) goto LAB_0028c008;
    pvVar7 = CRYPTO_realloc(*(void **)((int *)*param_4 + 2),*(int *)*param_4 + (int)local_800[0] + 1
                            ,"crypto/x509v3/v3_pci.c",0x8b);
    if (pvVar7 != (void *)0x0) {
      piVar9 = (int *)*param_4;
      *(void **)(piVar9 + 2) = pvVar7;
      memcpy((void *)((long)pvVar7 + (long)*piVar9),pvVar6,local_800[0]);
      piVar9 = (int *)*param_4;
      iVar2 = *piVar9 + (int)local_800[0];
      *piVar9 = iVar2;
      *(undefined1 *)(*(long *)(piVar9 + 2) + (long)iVar2) = 0;
      CRYPTO_free(pvVar6);
      return 1;
    }
    CRYPTO_free(pvVar6);
    CRYPTO_free(*(void **)(*param_4 + 8));
    puVar8 = (undefined4 *)*param_4;
    iVar2 = 0x9b;
    *puVar8 = 0;
    *(undefined8 *)(puVar8 + 2) = 0;
LAB_0028c0f0:
    iVar3 = 0x41;
  }
  else {
    iVar2 = strncmp(pcVar10,"file:",5);
    if (iVar2 == 0) {
      b = BIO_new_file(pcVar10 + 5,"r");
      if (b == (BIO *)0x0) {
        iVar2 = 0xa5;
      }
      else {
        pvVar6 = (void *)0x0;
        do {
          while( true ) {
            iVar2 = BIO_read(b,local_800,0x800);
            if (iVar2 < 1) break;
            pvVar6 = CRYPTO_realloc(*(void **)((int *)*param_4 + 2),iVar2 + *(int *)*param_4 + 1,
                                    "crypto/x509v3/v3_pci.c",0xaf);
            piVar9 = (int *)*param_4;
            if (pvVar6 == (void *)0x0) {
              CRYPTO_free(*(void **)(piVar9 + 2));
              puVar8 = (undefined4 *)*param_4;
              *puVar8 = 0;
              *(undefined8 *)(puVar8 + 2) = 0;
              ERR_put_error(0x22,0x96,0x41,"crypto/x509v3/v3_pci.c",0xb6);
              ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",
                                 param_1->value);
              BIO_free_all(b);
              goto LAB_0028c1dc;
            }
            *(void **)(piVar9 + 2) = pvVar6;
            memcpy((void *)((long)pvVar6 + (long)*piVar9),local_800,(long)iVar2);
            piVar9 = (int *)*param_4;
            iVar3 = *piVar9;
            *piVar9 = iVar2 + iVar3;
            *(undefined1 *)(*(long *)(piVar9 + 2) + (long)(iVar2 + iVar3)) = 0;
          }
          if (iVar2 != 0) break;
          iVar3 = BIO_test_flags(b,8);
          iVar2 = 0;
        } while (iVar3 != 0);
        BIO_free_all(b);
        if (iVar2 == 0) {
          if (pvVar6 != (void *)0x0) {
            return 1;
          }
          iVar2 = 0xe5;
          goto LAB_0028c0f0;
        }
        iVar2 = 0xc4;
      }
      iVar3 = 0x20;
    }
    else {
      iVar2 = strncmp(pcVar10,"text:",5);
      if (iVar2 == 0) {
        local_800[0] = strlen(pcVar10 + 5);
        pvVar6 = CRYPTO_realloc(*(void **)((int *)*param_4 + 2),
                                *(int *)*param_4 + (int)local_800[0] + 1,"crypto/x509v3/v3_pci.c",
                                0xcb);
        piVar9 = (int *)*param_4;
        if (pvVar6 != (void *)0x0) {
          pcVar10 = param_1->value;
          *(void **)(piVar9 + 2) = pvVar6;
          memcpy((void *)((long)pvVar6 + (long)*piVar9),pcVar10 + 5,local_800[0]);
          piVar9 = (int *)*param_4;
          iVar2 = *piVar9 + (int)local_800[0];
          *piVar9 = iVar2;
          *(undefined1 *)(*(long *)(piVar9 + 2) + (long)iVar2) = 0;
          return 1;
        }
        CRYPTO_free(*(void **)(piVar9 + 2));
        puVar8 = (undefined4 *)*param_4;
        iVar2 = 0xda;
        *puVar8 = 0;
        *(undefined8 *)(puVar8 + 2) = 0;
        goto LAB_0028c0f0;
      }
      iVar2 = 0xe0;
      iVar3 = 0x98;
    }
  }
  ERR_put_error(0x22,0x96,iVar3,"crypto/x509v3/v3_pci.c",iVar2);
LAB_0028c008:
  ERR_add_error_data(6,"section:",param_1->section,",name:",param_1->name,",value:",param_1->value);
LAB_0028c1dc:
  if (bVar1) {
    ASN1_OCTET_STRING_free((ASN1_STRING *)*param_4);
    *param_4 = 0;
    return 0;
  }
  return 0;
}

