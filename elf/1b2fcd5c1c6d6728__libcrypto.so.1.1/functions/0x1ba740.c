// 功能：功能未能确认；可见对 BUF_MEM_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001ba740
// address: 0x1ba740
// body: available
// range: 0x1ba740-0x1bb083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ba740(long param_1,BIO *param_2,long *param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  lhash_st_CONF_VALUE *plVar7;
  BUF_MEM *str;
  size_t sVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  byte *pbVar12;
  int *piVar13;
  long lVar14;
  BIO *pBVar15;
  int iVar16;
  undefined8 uVar17;
  int line;
  byte *pbVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  byte *pbVar23;
  undefined1 *extraout_x8;
  ulong extraout_x8_00;
  void *pvVar24;
  char *ptr;
  long lVar25;
  BIO *local_b8;
  long local_b0;
  long local_a8;
  byte *local_98;
  long local_90;
  char *local_88;
  char acStack_80 [16];
  uint local_70;
  
  plVar7 = *(lhash_st_CONF_VALUE **)(param_1 + 0x10);
  local_98 = (byte *)0x0;
  local_90 = 0;
  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    iVar6 = 0xca;
    iVar5 = 7;
LAB_001ba790:
    ERR_put_error(0xe,0x79,iVar5,"crypto/conf/conf_def.c",iVar6);
  }
  else {
    local_98 = (byte *)CRYPTO_strdup("default","crypto/conf/conf_def.c",0xce);
    if (local_98 == (byte *)0x0) {
      ERR_put_error(0xe,0x79,0x41,"crypto/conf/conf_def.c",0xd0);
    }
    else {
      iVar5 = FUN_001b9d68(param_1);
      if (iVar5 == 0) {
        iVar6 = 0xd5;
        iVar5 = 0x41;
        goto LAB_001ba790;
      }
      local_b0 = FUN_001b9e28(param_1,local_98);
      if (local_b0 != 0) {
        ptr = (char *)0x0;
        lVar25 = 0;
        bVar2 = false;
        iVar5 = 0;
        local_a8 = 0;
LAB_001ba930:
        do {
          iVar6 = BUF_MEM_grow(str,(long)(iVar5 + 0x200));
          if (iVar6 == 0) goto code_r0x001ba944;
          pcVar11 = str->data + iVar5;
          str->data[iVar5] = '\0';
          while( true ) {
            BIO_gets(param_2,pcVar11,0x1ff);
            pcVar11[0x1ff] = '\0';
            sVar8 = strlen(pcVar11);
            iVar6 = (int)sVar8;
            if (bVar2 || iVar6 != 0) break;
            pcVar9 = ptr;
            if (local_90 == 0) {
LAB_001baab4:
              local_b8 = (BIO *)OPENSSL_sk_pop(lVar25);
              if (local_b8 == (BIO *)0x0) {
                BUF_MEM_free(str);
                CRYPTO_free(local_98);
                OPENSSL_sk_free(lVar25);
                return 1;
              }
            }
            else {
              local_b8 = (BIO *)FUN_001ba024(ptr,&local_90);
              if (local_b8 == (BIO *)0x0) {
                pcVar9 = (char *)0x0;
                CRYPTO_free(ptr);
                goto LAB_001baab4;
              }
            }
            BIO_vfree(param_2);
            ptr = pcVar9;
            param_2 = local_b8;
          }
          lVar14 = (long)iVar6;
          do {
            iVar16 = (int)lVar14;
            if (iVar16 < 1) break;
            lVar1 = lVar14 + -1;
            lVar14 = lVar14 + -1;
          } while (pcVar11[lVar1] == '\r' || pcVar11[lVar1] == '\n');
          bVar3 = iVar6 != 0;
          bVar4 = iVar16 == iVar6;
          bVar2 = bVar3 && bVar4;
          if (!bVar3 || !bVar4) {
            pcVar11[iVar16] = '\0';
            local_a8 = local_a8 + 1;
          }
          iVar5 = iVar5 + iVar16;
          if (0 < iVar5) {
            uVar17 = *(undefined8 *)(param_1 + 8);
            pcVar11 = str->data + (long)iVar5 + -1;
            iVar6 = FUN_001ba1ac(uVar17,str->data[(long)iVar5 + -1],0x20);
            if ((iVar6 != 0) &&
               ((iVar5 == 1 || (iVar6 = FUN_001ba1ac(uVar17,pcVar11[-1],0x20), iVar6 == 0)))) {
              iVar5 = iVar5 + -1;
              bVar2 = true;
              goto LAB_001ba930;
            }
          }
          if (!bVar3 || !bVar4) {
            pbVar23 = (byte *)str->data;
            uVar17 = *(undefined8 *)(param_1 + 8);
            pbVar18 = pbVar23;
            while( true ) {
              uVar20 = (ulong)*pbVar23;
              iVar5 = FUN_001ba1ac(uVar17,uVar20,0x800);
              if (iVar5 != 0) break;
              iVar5 = FUN_001ba1ac(uVar17,uVar20 & 0xffffffff,0x10);
              if (iVar5 == 0) goto LAB_001bac70;
              pbVar23 = pbVar23 + 1;
            }
            goto LAB_001bab34;
          }
        } while( true );
      }
      ERR_put_error(0xe,0x79,0x67,"crypto/conf/conf_def.c",0xdb);
    }
  }
  ptr = (char *)0x0;
  lVar25 = 0;
  pvVar24 = (void *)0x0;
  local_a8 = 0;
LAB_001ba7ec:
  BUF_MEM_free(str);
  CRYPTO_free(local_98);
  while (iVar5 = OPENSSL_sk_num(lVar25), 0 < iVar5) {
    pBVar15 = (BIO *)OPENSSL_sk_pop(lVar25);
    BIO_vfree(param_2);
    param_2 = pBVar15;
  }
  OPENSSL_sk_free();
  CRYPTO_free(ptr);
  if (local_90 != 0) {
    OPENSSL_DIR_end(&local_90);
  }
  if (param_3 != (long *)0x0) {
    *param_3 = local_a8;
  }
  BIO_snprintf(acStack_80,0x18,"%ld",local_a8);
  ERR_add_error_data(2,"line ",acStack_80);
  if (*(lhash_st_CONF_VALUE **)(param_1 + 0x10) != plVar7) {
    CONF_free(*(lhash_st_CONF_VALUE **)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  if (pvVar24 != (void *)0x0) {
    CRYPTO_free(*(void **)((long)pvVar24 + 8));
    CRYPTO_free(*(void **)((long)pvVar24 + 0x10));
    CRYPTO_free(pvVar24);
  }
  return 0;
LAB_001bac70:
  uVar20 = (ulong)*pbVar23;
  iVar5 = FUN_001ba1ac(uVar17,uVar20,0x80);
  if (iVar5 == 0) {
    iVar5 = FUN_001ba1ac(uVar17,uVar20 & 0xffffffff,0x400);
    if (iVar5 == 0) {
      iVar5 = FUN_001ba1ac(uVar17,uVar20 & 0xffffffff,0x40);
      if (iVar5 == 0) {
        iVar5 = FUN_001ba1ac(uVar17,uVar20 & 0xffffffff,0x20);
        if (iVar5 == 0) {
          iVar5 = FUN_001ba1ac(uVar17,uVar20 & 0xffffffff,8);
          if (iVar5 == 0) goto LAB_001bac38;
          goto LAB_001bab38;
        }
        pbVar12 = pbVar23 + 1;
        iVar5 = FUN_001ba1ac(uVar17,*pbVar12,8);
        pbVar23 = pbVar23 + 2;
        if (iVar5 != 0) {
          pbVar23 = pbVar12;
        }
      }
      else {
        do {
          pbVar23 = pbVar23 + 1;
          uVar22 = (ulong)*pbVar23;
          iVar5 = FUN_001ba1ac(uVar17,uVar22,8);
          uVar21 = (uint)uVar22;
          uVar19 = (uint)uVar20;
          if (iVar5 != 0) goto LAB_001bacb8;
          if (uVar19 == uVar21) goto LAB_001bac38;
          iVar5 = FUN_001ba1ac(pbVar23[1],uVar17,uVar22 & 0xffffffff,0x20);
          iVar6 = FUN_001ba1ac(uVar17,extraout_x8_00 & 0xffffffff,8);
        } while ((iVar5 == 0) || (pbVar23 = pbVar23 + 1, iVar6 == 0));
      }
    }
    else {
      while( true ) {
        pbVar23 = pbVar23 + 1;
        uVar21 = (uint)*pbVar23;
        iVar5 = FUN_001ba1ac(uVar17,*pbVar23,8);
        uVar19 = (uint)uVar20;
        if (iVar5 != 0) break;
        if (uVar19 == uVar21) {
          if (uVar19 != pbVar23[1]) goto LAB_001bac38;
          pbVar23 = pbVar23 + 1;
        }
      }
LAB_001bacb8:
      if (uVar19 == uVar21) {
LAB_001bac38:
        pbVar23 = pbVar23 + 1;
      }
    }
    goto LAB_001bac70;
  }
LAB_001bab34:
  *pbVar23 = 0;
LAB_001bab38:
  pbVar23 = (byte *)FUN_001ba1d4(param_1,pbVar18);
  uVar19 = (uint)*pbVar23;
  iVar5 = FUN_001ba1ac(*(undefined8 *)(param_1 + 8),*pbVar23,8);
  if (iVar5 != 0) {
    iVar5 = 0;
    goto LAB_001ba930;
  }
  if (uVar19 == 0x5b) {
    pcVar9 = (char *)FUN_001ba1d4(param_1,pbVar23 + 1);
    pcVar11 = pcVar9;
    while( true ) {
      uVar17 = FUN_001ba284(param_1,pcVar11);
      pcVar10 = (char *)FUN_001ba1d4(uVar17,param_1,uVar17);
      if (*pcVar10 == ']') break;
      if ((*pcVar10 == '\0') || (pcVar11 == pcVar10)) {
        iVar6 = 0x144;
        iVar5 = 100;
        goto LAB_001ba950;
      }
      pcVar11 = pcVar10;
    }
    *extraout_x8 = 0;
    iVar5 = FUN_001ba304(param_1,0,&local_98,pcVar9);
    if (iVar5 == 0) goto LAB_001ba95c;
    local_b0 = FUN_001b9bb8(param_1,local_98);
    if ((local_b0 == 0) && (local_b0 = FUN_001b9e28(param_1,local_98), local_b0 == 0)) {
      iVar6 = 0x14e;
      iVar5 = 0x67;
      goto LAB_001ba950;
    }
LAB_001ba964:
    bVar2 = false;
    iVar5 = 0;
    goto LAB_001ba930;
  }
  pcVar11 = (char *)FUN_001ba284(param_1,pbVar23);
  if ((*pcVar11 == ':') && (pcVar11[1] == ':')) {
    pbVar18 = (byte *)(pcVar11 + 2);
    *pcVar11 = '\0';
    pcVar11 = (char *)FUN_001ba284(param_1,pbVar18);
  }
  else {
    pbVar18 = pbVar23;
    pbVar23 = local_98;
  }
  pbVar12 = (byte *)FUN_001ba1d4(param_1,pcVar11);
  iVar5 = strncmp((char *)pbVar18,".include",8);
  if ((iVar5 != 0) || (pbVar12 == pbVar18 + 8)) {
    if (*pbVar12 != 0x3d) {
      iVar6 = 0x182;
      iVar5 = 0x65;
      goto LAB_001ba950;
    }
    *pcVar11 = '\0';
    uVar17 = FUN_001ba1d4(param_1,pbVar12 + 1);
    FUN_001ba224(param_1,uVar17);
    pvVar24 = CRYPTO_malloc(0x18,"crypto/conf/conf_def.c",0x18a);
    if (pvVar24 == (void *)0x0) {
      iVar5 = 0x18b;
    }
    else {
      pcVar11 = CRYPTO_strdup((char *)pbVar18,"crypto/conf/conf_def.c",0x18e);
      *(char **)((long)pvVar24 + 8) = pcVar11;
      *(undefined8 *)((long)pvVar24 + 0x10) = 0;
      if (pcVar11 == (char *)0x0) {
        iVar5 = 0x191;
      }
      else {
        iVar5 = FUN_001ba304(param_1,pbVar23,(long)pvVar24 + 0x10,uVar17);
        if (iVar5 == 0) goto LAB_001ba7ec;
        iVar5 = strcmp((char *)pbVar23,(char *)local_98);
        if (iVar5 == 0) {
          lVar14 = local_b0;
        }
        else {
          lVar14 = FUN_001b9bb8(param_1,pbVar23);
          if (lVar14 == 0) {
            lVar14 = FUN_001b9e28(param_1,pbVar23);
            if (lVar14 == 0) {
              iVar5 = 0x19d;
              iVar6 = 0x67;
              goto LAB_001bb038;
            }
          }
        }
        iVar5 = FUN_001b9c18(param_1,lVar14,pvVar24);
        if (iVar5 != 0) goto LAB_001ba964;
        iVar5 = 0x1a3;
      }
    }
    iVar6 = 0x41;
LAB_001bb038:
    ERR_put_error(0xe,0x79,iVar6,"crypto/conf/conf_def.c",iVar5);
    goto LAB_001ba7ec;
  }
  local_88 = (char *)0x0;
  FUN_001ba224(param_1,pbVar12);
  iVar5 = FUN_001ba304(param_1,pbVar23,&local_88,pbVar12);
  pcVar11 = local_88;
  if (iVar5 == 0) goto LAB_001ba95c;
  pvVar24 = memset(acStack_80,0,0x80);
  iVar5 = FUN_00290b88(pcVar11,pvVar24);
  if (iVar5 < 0) {
    piVar13 = __errno_location();
    iVar5 = *piVar13;
    line = 0x29f;
    iVar16 = 0x16;
    iVar6 = 2;
LAB_001bae70:
    pBVar15 = (BIO *)0x0;
    ERR_put_error(iVar6,iVar16,iVar5,"crypto/conf/conf_def.c",line);
    ERR_add_error_data(1,pcVar11);
  }
  else if ((local_70 & 0xf000) == 0x4000) {
    if (local_90 != 0) {
      line = 0x2a8;
      iVar5 = 0x6f;
      iVar16 = 0x74;
      iVar6 = 0xe;
      goto LAB_001bae70;
    }
    pBVar15 = (BIO *)FUN_001ba024(pcVar11,&local_90);
    if (pBVar15 != (BIO *)0x0) {
      ptr = pcVar11;
    }
  }
  else {
    pBVar15 = BIO_new_file(pcVar11,"r");
  }
  if (local_88 != ptr) {
    CRYPTO_free(local_88);
  }
  if (pBVar15 == (BIO *)0x0) {
    pBVar15 = param_2;
LAB_001baf4c:
    iVar5 = 0;
    bVar2 = false;
    param_2 = pBVar15;
    goto LAB_001ba930;
  }
  if ((lVar25 == 0) && (lVar25 = OPENSSL_sk_new_null(), lVar25 == 0)) {
    iVar6 = 0x175;
  }
  else {
    iVar5 = OPENSSL_sk_push(lVar25,param_2);
    if (iVar5 != 0) goto LAB_001baf4c;
    iVar6 = 0x17a;
  }
  iVar5 = 0x41;
  goto LAB_001ba950;
code_r0x001ba944:
  iVar6 = 0xe3;
  iVar5 = 7;
LAB_001ba950:
  ERR_put_error(0xe,0x79,iVar5,"crypto/conf/conf_def.c",iVar6);
LAB_001ba95c:
  pvVar24 = (void *)0x0;
  goto LAB_001ba7ec;
}

