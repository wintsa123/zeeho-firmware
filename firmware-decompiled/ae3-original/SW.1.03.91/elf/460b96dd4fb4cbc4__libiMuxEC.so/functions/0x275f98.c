// 功能：功能未能确认；可见对 BUF_MEM_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00275f98
// address: 0x275f98
// body: available
// range: 0x275f98-0x27693f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00275f98(CONF *param_1,BIO *param_2,long *param_3)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  lhash_st_CONF_VALUE *plVar11;
  BUF_MEM *str;
  lhash_st_CONF_VALUE *conf;
  CONF_VALUE *pCVar12;
  size_t sVar13;
  char *pcVar14;
  CONF_VALUE *section;
  byte *pbVar15;
  ulong uVar16;
  byte *pbVar17;
  void *pvVar18;
  uint uVar19;
  char *pcVar20;
  byte *pbVar21;
  uint uVar22;
  ulong uVar23;
  byte *pbVar24;
  byte *pbVar25;
  CONF_VALUE *value;
  long lVar26;
  byte *local_20;
  char acStack_18 [24];
  
  local_20 = (byte *)0x0;
  plVar11 = param_1->data;
  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    value = (CONF_VALUE *)0x0;
    ERR_put_error(0xe,0x79,7,"conf_def.c",0xe6);
    lVar26 = 0;
    goto LAB_00276020;
  }
  local_20 = (byte *)BUF_strdup("default");
  iVar8 = 0xec;
  if (local_20 != (byte *)0x0) {
    iVar8 = _CONF_new_data(param_1);
    if (iVar8 != 0) {
      pCVar12 = _CONF_new_section(param_1,(char *)local_20);
      if (pCVar12 != (CONF_VALUE *)0x0) {
        lVar26 = 0;
        bVar7 = false;
        iVar8 = 0;
LAB_00276130:
        iVar9 = BUF_MEM_grow(str,(long)(iVar8 + 0x200));
        if (iVar9 == 0) {
          iVar9 = 0xff;
          iVar8 = 7;
LAB_002765e8:
          value = (CONF_VALUE *)0x0;
          ERR_put_error(0xe,0x79,iVar8,"conf_def.c",iVar9);
          goto LAB_00276018;
        }
        pcVar14 = str->data + iVar8;
        str->data[iVar8] = '\0';
        BIO_gets(param_2,pcVar14,0x1ff);
        pcVar14[0x1ff] = '\0';
        sVar13 = strlen(pcVar14);
        uVar22 = (uint)sVar13;
        if (!bVar7 && uVar22 == 0) {
          BUF_MEM_free(str);
          if (local_20 == (byte *)0x0) {
            return 1;
          }
          CRYPTO_free(local_20);
          return 1;
        }
        if ((int)uVar22 < 1) {
          bVar7 = true;
          uVar10 = uVar22;
LAB_00276340:
          iVar8 = iVar8 + uVar10;
          if (uVar22 != 0 && bVar7) {
            bVar7 = true;
            bVar6 = bVar7;
            if (0 < iVar8) goto LAB_002761d0;
            goto LAB_00276130;
          }
LAB_002761bc:
          pcVar14[(int)uVar10] = '\0';
          lVar26 = lVar26 + 1;
          bVar6 = false;
          if (0 < iVar8) goto LAB_002761d0;
          pbVar25 = (byte *)str->data;
        }
        else {
          if (pcVar14[(long)(int)uVar22 + -1] == '\n' || pcVar14[(long)(int)uVar22 + -1] == '\r') {
            uVar16 = sVar13 & 0xffffffff;
            pcVar20 = pcVar14 + (long)(int)uVar22 + -2;
            do {
              uVar10 = (int)uVar16 - 1;
              uVar16 = (ulong)uVar10;
              if (uVar10 == 0) goto LAB_002761bc;
              cVar2 = *pcVar20;
              pcVar20 = pcVar20 + -1;
            } while (cVar2 == '\r' || cVar2 == '\n');
            bVar7 = uVar22 == uVar10;
            goto LAB_00276340;
          }
          iVar8 = iVar8 + uVar22;
          bVar7 = true;
          bVar6 = bVar7;
          if (iVar8 < 1) goto LAB_00276130;
LAB_002761d0:
          pbVar25 = (byte *)str->data;
          if (((*(ushort *)((long)param_1->meth_data + (ulong)pbVar25[(long)iVar8 + -1] * 2) >> 5 &
               1) != 0) &&
             ((iVar8 == 1 ||
              ((*(ushort *)((long)param_1->meth_data + (ulong)pbVar25[(long)iVar8 + -2] * 2) >> 5 &
               1) == 0)))) {
            iVar8 = iVar8 + -1;
            bVar7 = true;
            goto LAB_00276130;
          }
          bVar7 = true;
          if (bVar6) goto LAB_00276130;
        }
        uVar16 = (ulong)*pbVar25;
        pvVar18 = param_1->meth_data;
        uVar4 = *(ushort *)((long)pvVar18 + uVar16 * 2);
        uVar22 = (uint)uVar4;
        pbVar17 = pbVar25;
        if ((uVar4 >> 0xb & 1) == 0) {
          if ((uVar4 >> 4 & 1) == 0) {
            uVar23 = uVar16;
            uVar10 = uVar22;
          }
          else {
            do {
              pbVar17 = pbVar17 + 1;
              uVar4 = *(ushort *)((long)pvVar18 + (ulong)*pbVar17 * 2);
              if ((uVar4 >> 0xb & 1) != 0) goto LAB_00276240;
              uVar23 = (ulong)*pbVar17;
              uVar10 = (uint)uVar4;
            } while ((uVar4 >> 4 & 1) != 0);
          }
LAB_00276310:
          if ((uVar10 >> 7 & 1) == 0) {
            uVar19 = (uint)uVar23;
            if ((uVar10 >> 10 & 1) != 0) {
              uVar23 = (ulong)pbVar17[1];
              pbVar17 = pbVar17 + 1;
              uVar4 = *(ushort *)((long)pvVar18 + uVar23 * 2);
              uVar10 = (uint)uVar4;
              pbVar21 = pbVar17;
              if ((uVar4 >> 3 & 1) == 0) {
                do {
                  while( true ) {
                    uVar10 = (uint)uVar23;
                    pbVar17 = pbVar21 + 1;
                    uVar23 = (ulong)*pbVar17;
                    if (uVar10 != uVar19) break;
                    if (uVar10 != *pbVar17) goto LAB_00276568;
                    pbVar17 = pbVar21 + 2;
                    uVar23 = (ulong)*pbVar17;
                    uVar4 = *(ushort *)((long)pvVar18 + uVar23 * 2);
                    uVar10 = (uint)uVar4;
                    pbVar21 = pbVar17;
                    if ((uVar4 >> 3 & 1) != 0) goto LAB_002763b4;
                  }
                  uVar4 = *(ushort *)((long)pvVar18 + uVar23 * 2);
                  uVar10 = (uint)uVar4;
                  pbVar21 = pbVar17;
                } while ((uVar4 >> 3 & 1) == 0);
              }
LAB_002763b4:
              if ((uint)uVar23 == uVar19) {
                uVar23 = (ulong)pbVar17[1];
                pbVar17 = pbVar17 + 1;
LAB_00276568:
                uVar10 = (uint)*(ushort *)((long)pvVar18 + uVar23 * 2);
              }
              else {
LAB_002763bc:
              }
              goto LAB_00276310;
            }
            if ((uVar10 >> 6 & 1) == 0) {
              if ((uVar10 >> 5 & 1) == 0) {
                if ((uVar10 >> 3 & 1) != 0) goto LAB_0027626c;
                goto LAB_00276324;
              }
              pbVar21 = pbVar17 + 1;
              uVar4 = *(ushort *)((long)pvVar18 + (ulong)*pbVar21 * 2);
              if ((uVar4 >> 3 & 1) == 0) {
                pbVar21 = pbVar17 + 2;
                pbVar17 = pbVar17 + 2;
                uVar23 = (ulong)*pbVar21;
                uVar10 = (uint)*(ushort *)((long)pvVar18 + (ulong)*pbVar21 * 2);
              }
              else {
                pbVar17 = pbVar17 + 1;
                uVar23 = (ulong)*pbVar21;
                uVar10 = (uint)uVar4;
              }
            }
            else {
              pbVar21 = pbVar17 + 1;
              uVar23 = (ulong)*pbVar21;
              pbVar17 = pbVar17 + 1;
              uVar4 = *(ushort *)((long)pvVar18 + uVar23 * 2);
              uVar10 = (uint)uVar4;
              if ((uVar4 >> 3 & 1) == 0) {
                pbVar24 = pbVar17;
                if (*pbVar21 != uVar19) {
                  do {
                    uVar23 = (ulong)pbVar24[1];
                    uVar1 = uVar10 & 0x20;
                    pbVar17 = pbVar24 + 1;
                    uVar4 = *(ushort *)((long)pvVar18 + uVar23 * 2);
                    uVar10 = (uint)uVar4;
                    if (uVar1 != 0) {
                      if ((uVar4 & 8) != 0) goto LAB_002763bc;
                      uVar23 = (ulong)pbVar24[2];
                      pbVar17 = pbVar24 + 2;
                      uVar10 = (uint)*(ushort *)((long)pvVar18 + uVar23 * 2);
                    }
                    if ((uVar10 & 8) != 0) goto LAB_002766e0;
                    pbVar24 = pbVar17;
                  } while (uVar19 != (uint)uVar23);
                }
              }
              else {
LAB_002766e0:
                if ((uint)uVar23 != uVar19) {
                  goto LAB_00276310;
                }
              }
LAB_00276324:
              pbVar21 = pbVar17 + 1;
              pbVar17 = pbVar17 + 1;
              uVar23 = (ulong)*pbVar21;
              uVar10 = (uint)*(ushort *)((long)pvVar18 + (ulong)*pbVar21 * 2);
            }
            goto LAB_00276310;
          }
        }
LAB_00276240:
        *pbVar17 = 0;
        uVar16 = (ulong)*pbVar25;
        pvVar18 = param_1->meth_data;
        uVar4 = *(ushort *)((long)pvVar18 + uVar16 * 2);
        uVar22 = (uint)uVar4;
        if ((uVar4 & 0x18) == 0x10) {
          do {
            pbVar25 = pbVar25 + 1;
            uVar16 = (ulong)*pbVar25;
            uVar22 = (uint)*(ushort *)((long)pvVar18 + uVar16 * 2);
LAB_0027626c:
          } while ((uVar22 & 0x18) == 0x10);
        }
        if ((uVar22 >> 3 & 1) == 0) {
          if ((int)uVar16 != 0x5b) {
            pbVar17 = pbVar25;
            while ((uVar22 >> 5 & 1) != 0) {
LAB_00276548:
              uVar16 = (ulong)pbVar17[1];
              uVar4 = *(ushort *)((long)pvVar18 + uVar16 * 2);
              uVar22 = (uint)uVar4;
              if ((uVar4 >> 3 & 1) == 0) {
                uVar16 = (ulong)pbVar17[2];
                pbVar17 = pbVar17 + 2;
                uVar22 = (uint)*(ushort *)((long)pvVar18 + uVar16 * 2);
              }
              else {
                pbVar17 = pbVar17 + 1;
              }
            }
LAB_0027652c:
            if ((uVar22 & 0x307) != 0) goto code_r0x00276534;
            pbVar21 = pbVar25;
            pbVar24 = (byte *)0x0;
            if (((int)uVar16 == 0x3a) && (pbVar24 = (byte *)0x0, pbVar17[1] == 0x3a)) {
              pbVar21 = pbVar17 + 2;
              *pbVar17 = 0;
              uVar16 = (ulong)pbVar17[2];
              pvVar18 = param_1->meth_data;
              uVar22 = (uint)*(ushort *)((long)pvVar18 + uVar16 * 2);
              pbVar17 = pbVar21;
              while( true ) {
                while ((uVar22 >> 5 & 1) != 0) {
                  uVar16 = (ulong)pbVar17[1];
                  uVar4 = *(ushort *)((long)pvVar18 + uVar16 * 2);
                  uVar22 = (uint)uVar4;
                  if ((uVar4 >> 3 & 1) == 0) {
                    uVar16 = (ulong)pbVar17[2];
                    pbVar17 = pbVar17 + 2;
                    uVar22 = (uint)*(ushort *)((long)pvVar18 + uVar16 * 2);
                  }
                  else {
                    pbVar17 = pbVar17 + 1;
                  }
                }
                if ((uVar22 & 0x307) == 0) break;
                uVar16 = (ulong)pbVar17[1];
                pbVar17 = pbVar17 + 1;
                uVar22 = (uint)*(ushort *)((long)pvVar18 + uVar16 * 2);
              }
              pbVar24 = pbVar25;
            }
            pbVar25 = pbVar17;
            if ((uVar22 & 0x18) == 0x10) {
              do {
                pbVar25 = pbVar25 + 1;
                uVar16 = (ulong)*pbVar25;
              } while ((*(ushort *)((long)pvVar18 + uVar16 * 2) & 0x18) == 0x10);
            }
            if ((int)uVar16 != 0x3d) {
              iVar9 = 0x15f;
              iVar8 = 0x65;
              goto LAB_002765e8;
            }
            *pbVar17 = 0;
            pbVar17 = pbVar25 + 1;
            pvVar18 = param_1->meth_data;
            uVar5 = *(ushort *)((long)pvVar18 + (ulong)pbVar25[1] * 2);
            pbVar25 = pbVar17;
            uVar4 = uVar5;
            while ((uVar4 & 0x18) == 0x10) {
              pbVar25 = pbVar25 + 1;
              uVar4 = *(ushort *)((long)pvVar18 + (ulong)*pbVar25 * 2);
            }
            while ((uVar5 >> 3 & 1) == 0) {
              pbVar17 = pbVar17 + 1;
              uVar5 = *(ushort *)((long)pvVar18 + (ulong)*pbVar17 * 2);
            }
            pbVar15 = pbVar17 + -1;
            if (pbVar15 == pbVar25) {
              pbVar15 = pbVar25;
            }
            else {
              uVar4 = *(ushort *)((long)pvVar18 + (ulong)pbVar17[-1] * 2);
              while (((uVar4 >> 4 & 1) != 0 && (pbVar15 = pbVar15 + -1, pbVar15 != pbVar25))) {
                uVar4 = *(ushort *)((long)pvVar18 + (ulong)*pbVar15 * 2);
              }
            }
            pbVar15[1] = 0;
            value = CRYPTO_malloc(0x18,"conf_def.c",0x16d);
            if (value == (CONF_VALUE *)0x0) {
              iVar9 = 0x16e;
              iVar8 = 0x41;
              goto LAB_002765e8;
            }
            pbVar17 = local_20;
            if (pbVar24 != (byte *)0x0) {
              pbVar17 = pbVar24;
            }
            sVar13 = strlen((char *)pbVar21);
            pcVar14 = CRYPTO_malloc((int)sVar13 + 1,"conf_def.c",0x173);
            value->name = pcVar14;
            value->value = (char *)0x0;
            if (pcVar14 != (char *)0x0) {
              sVar13 = strlen((char *)pbVar21);
              BUF_strlcpy(pcVar14,(char *)pbVar21,sVar13 + 1);
              iVar8 = FUN_00275a38(param_1,pbVar17,&value->value,pbVar25);
              if (iVar8 == 0) goto LAB_00276018;
              iVar8 = strcmp((char *)pbVar17,(char *)local_20);
              if (iVar8 != 0) {
                section = _CONF_get_section(param_1,(char *)pbVar17);
                if (section != (CONF_VALUE *)0x0) goto LAB_002764f4;
                section = _CONF_new_section(param_1,(char *)pbVar17);
                if (section != (CONF_VALUE *)0x0) goto LAB_002764f4;
                iVar9 = 0x183;
                iVar8 = 0x67;
                goto LAB_002767e8;
              }
              section = pCVar12;
LAB_002764f4:
              iVar8 = _CONF_add_string(param_1,section,value);
              if (iVar8 == 0) {
                iVar9 = 0x18a;
                goto LAB_002767e4;
              }
              goto LAB_00276504;
            }
            iVar9 = 0x176;
LAB_002767e4:
            iVar8 = 0x41;
LAB_002767e8:
            ERR_put_error(0xe,0x79,iVar8,"conf_def.c",iVar9);
            goto LAB_00276018;
          }
          bVar3 = pbVar25[1];
          pbVar25 = pbVar25 + 1;
          while( true ) {
            uVar16 = (ulong)bVar3;
            uVar4 = *(ushort *)((long)pvVar18 + uVar16 * 2);
            uVar22 = (uint)uVar4;
            if ((uVar4 & 0x18) != 0x10) break;
            pbVar25 = pbVar25 + 1;
            bVar3 = *pbVar25;
          }
LAB_002762b0:
          pbVar17 = pbVar25;
          do {
            if ((uVar22 >> 5 & 1) == 0) {
              do {
                pbVar21 = pbVar17;
                if ((uVar22 & 0x307) == 0) goto joined_r0x00276598;
                uVar16 = (ulong)pbVar17[1];
                pbVar17 = pbVar17 + 1;
                uVar4 = *(ushort *)((long)pvVar18 + uVar16 * 2);
                uVar22 = (uint)uVar4;
              } while ((uVar4 >> 5 & 1) == 0);
            }
            uVar16 = (ulong)pbVar17[1];
            uVar4 = *(ushort *)((long)pvVar18 + uVar16 * 2);
            uVar22 = (uint)uVar4;
            if ((uVar4 >> 3 & 1) == 0) {
              uVar16 = (ulong)pbVar17[2];
              pbVar17 = pbVar17 + 2;
              uVar22 = (uint)*(ushort *)((long)pvVar18 + uVar16 * 2);
            }
            else {
              pbVar17 = pbVar17 + 1;
            }
          } while( true );
        }
LAB_00276504:
        bVar7 = false;
        iVar8 = 0;
        goto LAB_00276130;
      }
      lVar26 = 0;
      ERR_put_error(0xe,0x79,0x67,"conf_def.c",0xf7);
      value = (CONF_VALUE *)0x0;
      goto LAB_00276018;
    }
    iVar8 = 0xf1;
  }
  value = (CONF_VALUE *)0x0;
  lVar26 = 0;
  ERR_put_error(0xe,0x79,0x41,"conf_def.c",iVar8);
  goto LAB_00276018;
code_r0x00276534:
  uVar16 = (ulong)pbVar17[1];
  pbVar17 = pbVar17 + 1;
  uVar4 = *(ushort *)((long)pvVar18 + uVar16 * 2);
  uVar22 = (uint)uVar4;
  if ((uVar4 >> 5 & 1) != 0) goto LAB_00276548;
  goto LAB_0027652c;
joined_r0x00276598:
  while ((uVar22 & 0x18) == 0x10) {
    uVar16 = (ulong)pbVar21[1];
    pbVar21 = pbVar21 + 1;
    uVar22 = (uint)*(ushort *)((long)pvVar18 + uVar16 * 2);
  }
  if ((int)uVar16 == 0x5d) goto LAB_00276718;
  bVar7 = pbVar25 == pbVar21;
  pbVar25 = pbVar21;
  if (bVar7 || (int)uVar16 == 0) {
    iVar9 = 0x144;
    iVar8 = 100;
    goto LAB_002765e8;
  }
  goto LAB_002762b0;
LAB_00276718:
  *pbVar17 = 0;
  iVar8 = FUN_00275a38(param_1,0,&local_20);
  if (iVar8 == 0) {
    value = (CONF_VALUE *)0x0;
    goto LAB_00276018;
  }
  bVar7 = false;
  iVar8 = 0;
  pCVar12 = _CONF_get_section(param_1,(char *)local_20);
  if ((pCVar12 != (CONF_VALUE *)0x0) ||
     (pCVar12 = _CONF_new_section(param_1,(char *)local_20), pCVar12 != (CONF_VALUE *)0x0))
  goto LAB_00276130;
  ERR_put_error(0xe,0x79,0x67,"conf_def.c",0x14e);
  value = (CONF_VALUE *)0x0;
LAB_00276018:
  BUF_MEM_free(str);
LAB_00276020:
  if (local_20 != (byte *)0x0) {
    CRYPTO_free(local_20);
  }
  if (param_3 != (long *)0x0) {
    *param_3 = lVar26;
  }
  BIO_snprintf(acStack_18,0x18,"%ld",lVar26);
  ERR_add_error_data(2,"line ",acStack_18);
  conf = param_1->data;
  if (conf != (lhash_st_CONF_VALUE *)0x0 && conf != plVar11) {
    CONF_free(conf);
    param_1->data = (lhash_st_CONF_VALUE *)0x0;
  }
  if (value != (CONF_VALUE *)0x0) {
    if (value->name != (char *)0x0) {
      CRYPTO_free(value->name);
    }
    if (value->value != (char *)0x0) {
      CRYPTO_free(value->value);
    }
    CRYPTO_free(value);
  }
  return 0;
}

