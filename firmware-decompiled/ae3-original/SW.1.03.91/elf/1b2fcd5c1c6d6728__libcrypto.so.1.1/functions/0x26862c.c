// 功能：功能未能确认；可见对 ERR_clear_error、__errno_location 的调用。
// rea decompile_all
// name: FUN_0026862c
// address: 0x26862c
// body: available
// range: 0x26862c-0x268d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0026862c(int *param_1,EVP_CIPHER *param_2,undefined8 param_3)

{
  char *__s;
  int iVar1;
  int iVar2;
  void *pvVar3;
  size_t sVar4;
  int *piVar5;
  size_t sVar6;
  size_t sVar7;
  long *ptr;
  void *pvVar8;
  ulong uVar9;
  char *pcVar10;
  BUF_MEM *a;
  long lVar11;
  undefined *puVar12;
  size_t local_168;
  uchar *local_160;
  char *local_158;
  char *local_148;
  int local_13c;
  char *local_138;
  char *local_130;
  uchar *local_128;
  size_t local_120;
  EVP_CIPHER_INFO local_118;
  EVP_CIPHER *local_100;
  undefined8 uStack_f8;
  undefined *local_f0;
  
  param_1[1] = 0;
  ERR_clear_error();
  if (*param_1 == 2) {
    do {
      pcVar10 = *(char **)(param_1 + 0xe);
      if (pcVar10 == (char *)0x0) {
        if (param_1[6] == 0) {
          piVar5 = __errno_location();
          *piVar5 = param_1[0x10];
          param_1[1] = param_1[1] + 1;
          FUN_00234c44(*piVar5,&local_100,0x100);
          ERR_put_error(0x2c,0x77,2,"crypto/store/loader_file.c",0x4f2);
          ERR_add_error_data(1,&local_100);
          return (void *)0x0;
        }
        return (void *)0x0;
      }
      if (*pcVar10 == '.') {
LAB_00268898:
        pvVar3 = (void *)0x0;
      }
      else {
        if ((char)param_1[10] != '\0') {
          iVar1 = param_1[0x12];
          if ((((iVar1 == 0 || iVar1 == 4) || iVar1 == 5) &&
              (iVar2 = strncasecmp(pcVar10,(char *)(param_1 + 10),8), iVar2 == 0)) &&
             (pcVar10[8] == '.')) {
            if (pcVar10[9] == 'r') {
              pcVar10 = pcVar10 + 10;
              if (iVar1 == 0 || iVar1 == 5) goto LAB_002689f8;
            }
            else if (iVar1 != 5) {
              pcVar10 = pcVar10 + 9;
LAB_002689f8:
              iVar1 = FUN_001bf340(*pcVar10,4);
              if (iVar1 != 0) {
                while (iVar1 = FUN_001bf340(*pcVar10,4), iVar1 != 0) {
                  pcVar10 = pcVar10 + 1;
                }
                if (*pcVar10 == '\0') goto LAB_0026891c;
              }
            }
          }
          goto LAB_00268898;
        }
LAB_0026891c:
        pcVar10 = *(char **)(param_1 + 8);
        sVar4 = strlen(pcVar10);
        if (*pcVar10 != '\0') {
          pcVar10 = pcVar10 + (sVar4 - 1);
        }
        __s = "/";
        if (*pcVar10 == '/') {
          __s = "";
        }
        sVar6 = strlen(__s);
        pcVar10 = *(char **)(param_1 + 0xe);
        sVar7 = strlen(pcVar10);
        lVar11 = sVar6 + sVar7 + sVar4 + 1;
        pvVar3 = (void *)CRYPTO_zalloc(lVar11,"crypto/store/loader_file.c",0x492);
        if (pvVar3 == (void *)0x0) {
          ERR_put_error(0x2c,0x7e,0x41,"crypto/store/loader_file.c",0x494);
          return (void *)0x0;
        }
        OPENSSL_strlcat(pvVar3,*(undefined8 *)(param_1 + 8),lVar11);
        OPENSSL_strlcat(pvVar3,__s,lVar11);
        OPENSSL_strlcat(pvVar3,pcVar10,lVar11);
      }
      lVar11 = OPENSSL_DIR_read(param_1 + 4,*(undefined8 *)(param_1 + 8));
      *(long *)(param_1 + 0xe) = lVar11;
      piVar5 = __errno_location();
      iVar1 = *piVar5;
      param_1[0x10] = iVar1;
      if ((lVar11 == 0) && (iVar1 == 0)) {
        param_1[6] = 1;
      }
      if (pvVar3 != (void *)0x0) {
        pvVar8 = (void *)OSSL_STORE_INFO_new_NAME(pvVar3);
        if (pvVar8 == (void *)0x0) {
          CRYPTO_free(pvVar3);
          ERR_put_error(0x2c,0x77,0x2c,"crypto/store/loader_file.c",0x50c);
          return (void *)0x0;
        }
        return pvVar8;
      }
      iVar1 = FUN_0026857c(param_1);
      if (iVar1 != 0) {
        return (void *)0x0;
      }
    } while( true );
  }
LAB_00268670:
  local_100 = (EVP_CIPHER *)((ulong)local_100 & 0xffffffff00000000);
  if (*(long *)(param_1 + 6) != 0) {
    pvVar3 = (void *)(**(code **)(*(long *)(param_1 + 6) + 8))
                               (0,0,0,0,param_1 + 8,&local_100,param_2,param_3);
    if (pvVar3 != (void *)0x0) {
      return pvVar3;
    }
    (**(code **)(*(long *)(param_1 + 6) + 0x18))(param_1 + 8);
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  iVar1 = FUN_0026857c(param_1);
  if (iVar1 != 0) {
    return (void *)0x0;
  }
  pvVar3 = (void *)0x0;
LAB_002686d8:
  local_138 = (char *)0x0;
  local_130 = (char *)0x0;
  local_128 = (uchar *)0x0;
  local_120 = 0;
  if (*param_1 == 1) {
    if ((param_1[2] & 1U) == 0) {
      iVar1 = PEM_read_bio(*(BIO **)(param_1 + 4),&local_138,&local_130,&local_128,
                           (long *)&local_120);
    }
    else {
      iVar1 = PEM_read_bio_ex();
    }
    pcVar10 = local_130;
    if (0 < iVar1) {
      sVar4 = strlen(local_130);
      if (sVar4 < 0xb) {
LAB_00268ac8:
        pcVar10 = local_130;
        iVar1 = -1;
        local_158 = local_138;
        a = (BUF_MEM *)0x0;
        local_160 = local_128;
        local_168 = local_120;
        local_148 = (char *)0x0;
        do {
          local_118.cipher = (EVP_CIPHER *)0x0;
          ptr = (long *)CRYPTO_zalloc(0x38,"crypto/store/loader_file.c",0x3e6);
          if (ptr == (long *)0x0) {
            pvVar3 = (void *)0x0;
            ERR_put_error(0x2c,0x7c,0x41,"crypto/store/loader_file.c",0x3ea);
          }
          else {
            iVar1 = 0;
            pvVar3 = (void *)0x0;
            lVar11 = 0;
            do {
              local_100 = (EVP_CIPHER *)0x0;
              local_13c = 0;
              puVar12 = (&PTR_DAT_002ffaf0)[lVar11];
              pvVar8 = (void *)(**(code **)(puVar12 + 8))
                                         (local_158,pcVar10,local_160,local_168,&local_100,
                                          &local_13c,param_2,param_3);
              if (0 < local_13c) {
                ptr[iVar1] = (long)puVar12;
                if (local_118.cipher != (EVP_CIPHER *)0x0) {
                  (**(code **)(puVar12 + 0x18))(&local_118);
                }
                local_118.cipher = local_100;
                iVar1 = iVar1 + local_13c;
                if (iVar1 < 2) {
                  if (pvVar3 == (void *)0x0) {
                    pvVar3 = pvVar8;
                  }
                }
                else {
                  OSSL_STORE_INFO_free(pvVar3);
                  OSSL_STORE_INFO_free(pvVar8);
                  if (*(code **)(puVar12 + 0x18) != (code *)0x0) {
                    (**(code **)(puVar12 + 0x18))(&local_118);
                  }
                  pvVar3 = (void *)0x0;
                  local_118.cipher = (EVP_CIPHER *)0x0;
                }
              }
              lVar11 = lVar11 + 1;
            } while (lVar11 != 7);
            if ((iVar1 == 1) && (*(int *)(*ptr + 0x20) != 0)) {
              *(long *)(param_1 + 6) = *ptr;
              *(EVP_CIPHER **)(param_1 + 8) = local_118.cipher;
            }
            CRYPTO_free(ptr);
          }
          CRYPTO_free(local_148);
          BUF_MEM_free(a);
          if (pvVar3 == (void *)0x0) {
            if (local_138 == (char *)0x0) {
              if (iVar1 < 2) goto LAB_00268d18;
              ERR_put_error(0x2c,0x77,0x6b,"crypto/store/loader_file.c",0x541);
            }
            else if (iVar1 < 2) {
LAB_00268d18:
              if (iVar1 != 1) goto LAB_00268784;
              uVar9 = ERR_peek_error();
              if ((uVar9 == 0) &&
                 (ERR_put_error(0x2c,0x77,0x6e,"crypto/store/loader_file.c",0x549),
                 local_138 != (char *)0x0)) {
                ERR_add_error_data(3,"PEM type is \'",local_138,"\'");
              }
            }
            param_1[1] = param_1[1] + 1;
            goto LAB_00268784;
          }
          iVar2 = OSSL_STORE_INFO_get_type(pvVar3);
          if (iVar2 != -1) goto LAB_00268ce4;
          local_158 = (char *)FUN_00269d74(pvVar3);
          a = (BUF_MEM *)FUN_00269d58(pvVar3);
          local_160 = (uchar *)a->data;
          local_168 = a->length;
          CRYPTO_free(pvVar3);
          local_148 = local_158;
        } while( true );
      }
      iVar1 = PEM_get_EVP_CIPHER_INFO(pcVar10,&local_118);
      if (iVar1 != 0) {
        local_f0 = &DAT_002cb338;
        local_100 = param_2;
        uStack_f8 = param_3;
        iVar1 = PEM_do_header(&local_118,local_128,(long *)&local_120,FUN_00267858,&local_100);
        if (iVar1 != 0) goto LAB_00268ac8;
      }
    }
  }
  else {
    local_100 = (EVP_CIPHER *)0x0;
    iVar1 = FUN_0017b6d8();
    if (-1 < iVar1) {
      local_128 = *(uchar **)&local_100->key_len;
      local_120._0_4_ = local_100->nid;
      local_120._4_4_ = local_100->block_size;
      CRYPTO_free(local_100);
      goto LAB_00268ac8;
    }
  }
  iVar1 = -1;
  param_1[1] = param_1[1] + 1;
  goto LAB_00268784;
LAB_00268ce4:
  ERR_clear_error();
LAB_00268784:
  FUN_00268604(local_138,param_1[2] & 1,0);
  FUN_00268604(local_130,param_1[2] & 1,0);
  FUN_00268604(local_128,param_1[2] & 1,local_120);
  if (iVar1 == 0) {
    iVar1 = FUN_0026857c(param_1);
    if ((iVar1 != 0) || (0 < param_1[1])) goto LAB_002687cc;
    goto LAB_002686d8;
  }
  if (1 < iVar1) {
    return (void *)0x0;
  }
LAB_002687cc:
  if (pvVar3 == (void *)0x0) {
    return (void *)0x0;
  }
  iVar1 = param_1[0x12];
  if (iVar1 == 0) {
    return pvVar3;
  }
  iVar2 = OSSL_STORE_INFO_get_type(pvVar3);
  if (iVar1 == iVar2) {
    return pvVar3;
  }
  OSSL_STORE_INFO_free(pvVar3);
  goto LAB_00268670;
}

