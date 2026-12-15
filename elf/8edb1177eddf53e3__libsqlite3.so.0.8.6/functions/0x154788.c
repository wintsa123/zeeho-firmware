// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_stricmp 的调用。
// rea decompile_all
// name: FUN_00154788
// address: 0x154788
// body: available
// range: 0x154788-0x154fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00154788(undefined8 param_1,undefined8 param_2,int param_3,long param_4,long *param_5,
                 undefined8 *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  size_t sVar8;
  void *pvVar9;
  long lVar10;
  char *pcVar11;
  ulong uVar12;
  uint uVar13;
  void *__dest;
  uint *puVar14;
  byte *pbVar15;
  long local_68;
  uint local_5c;
  int local_58;
  uint local_54;
  byte *local_50;
  byte *local_48;
  undefined *local_40;
  undefined8 local_38;
  undefined *local_30;
  undefined8 uStack_28;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_5c = 0;
  puVar5 = (undefined8 *)sqlite3_malloc(0xa8);
  *param_5 = (long)puVar5;
  if (puVar5 == (undefined8 *)0x0) {
    return 7;
  }
  memset(puVar5 + 1,0,0xa0);
  *puVar5 = param_2;
  *(undefined4 *)(puVar5 + 0xf) = 0xffffffff;
  lVar6 = FUN_0012fe84(&local_5c,param_3 * 9);
  puVar5[4] = lVar6;
  puVar5[5] = lVar6 + (long)param_3 * 8;
  uVar7 = FUN_00130a64(&local_5c,*(undefined8 *)(param_4 + 8),0xffffffff);
  puVar5[1] = uVar7;
  uVar7 = FUN_00130a64(&local_5c,*(undefined8 *)(param_4 + 0x10),0xffffffff);
  puVar5[2] = uVar7;
  puVar5[0xb] = 1;
  if ((local_5c == 0) && (iVar3 = sqlite3_stricmp(uVar7,&DAT_001b185c), iVar3 == 0)) {
    uVar7 = sqlite3_mprintf("reserved fts5 table name: %s",puVar5[2]);
    local_5c = 1;
    *param_6 = uVar7;
  }
  local_68 = 3;
  while (uVar13 = local_5c, local_5c == 0) {
    if (param_3 <= (int)local_68) {
      if (puVar5[0xd] == 0) {
        local_5c = FUN_001546bc(param_1,0,0,puVar5 + 0xd,puVar5 + 0xe,0);
      }
      break;
    }
    local_58 = 0;
    local_50 = (byte *)0x0;
    local_48 = (byte *)0x0;
    uVar7 = *(undefined8 *)(param_4 + local_68 * 8);
    FUN_0013098c(&local_5c,uVar7,&local_50,&local_58);
    pcVar11 = (char *)FUN_0012043c();
    if ((pcVar11 != (char *)0x0) && (*pcVar11 == '=')) {
      if (local_58 == 0) {
        pcVar11 = pcVar11 + 1;
        uVar13 = 1;
      }
      else {
        uVar13 = 1;
        pcVar11 = (char *)0x0;
      }
    }
    pcVar11 = (char *)FUN_0012043c(pcVar11);
    if ((((pcVar11 != (char *)0x0) && (*pcVar11 != '\0')) &&
        (pcVar11 = (char *)FUN_0013098c(&local_5c,pcVar11,&local_48,&local_40),
        pcVar11 != (char *)0x0)) && (*pcVar11 != '\0')) {
      pcVar11 = (char *)0x0;
    }
    pbVar15 = local_48;
    pbVar2 = local_50;
    if (local_5c == 0) {
      if (pcVar11 == (char *)0x0) {
        uVar7 = sqlite3_mprintf("parse error in \"%s\"",uVar7);
        *param_6 = uVar7;
        uVar4 = 1;
      }
      else {
        if (uVar13 == 0) {
          iVar3 = sqlite3_stricmp(local_50,&DAT_001b185c);
          if ((iVar3 == 0) || (iVar3 = sqlite3_stricmp(pbVar2,"rowid"), iVar3 == 0)) {
            pcVar11 = "reserved fts5 column name: %s";
            pbVar15 = pbVar2;
LAB_00154ee4:
            uVar7 = sqlite3_mprintf(pcVar11,pbVar15);
            uVar13 = 1;
            *param_6 = uVar7;
          }
          else if (pbVar15 != (byte *)0x0) {
            iVar3 = sqlite3_stricmp(pbVar15,"unindexed");
            if (iVar3 != 0) {
              pcVar11 = "unrecognized column option: %s";
              goto LAB_00154ee4;
            }
            *(undefined1 *)(puVar5[5] + (long)*(int *)(puVar5 + 3)) = 1;
            uVar13 = 0;
          }
          iVar3 = *(int *)(puVar5 + 3);
          *(int *)(puVar5 + 3) = iVar3 + 1;
          *(byte **)(puVar5[4] + (long)iVar3 * 8) = pbVar2;
          local_50 = (byte *)0x0;
          local_5c = uVar13;
          goto LAB_00154a64;
        }
        if (local_48 == (byte *)0x0) {
          pbVar15 = (byte *)0x1b41de;
        }
        local_54 = 0;
        sVar8 = strlen((char *)local_50);
        iVar3 = sqlite3_strnicmp("prefix",pbVar2,sVar8 & 0xffffffff);
        if (iVar3 == 0) {
          if (puVar5[7] == 0) {
            uVar7 = FUN_0012fe84(&local_54,0x7c);
            puVar5[7] = uVar7;
            uVar4 = local_54;
            if (local_54 != 0) goto LAB_00154a60;
          }
          while( true ) {
            for (; bVar1 = *pbVar15, bVar1 == 0x20; pbVar15 = pbVar15 + 1) {
            }
            if ((uVar13 == 0) && (bVar1 == 0x2c)) {
              do {
                pbVar15 = pbVar15 + 1;
              } while (*pbVar15 == 0x20);
            }
            else if (bVar1 == 0) goto LAB_00154b4c;
            if (9 < (byte)(*pbVar15 - 0x30)) {
              pcVar11 = "malformed prefix=... directive";
              goto LAB_00154b1c;
            }
            if (*(int *)(puVar5 + 6) == 0x1f) {
              uVar7 = sqlite3_mprintf("too many prefix indexes (max %d)");
              goto LAB_00154b6c;
            }
            for (iVar3 = 0; (bVar1 = *pbVar15, (bVar1 - 0x30 & 0xff) < 10 && (iVar3 < 1000));
                iVar3 = (bVar1 - 0x30) + iVar3 * 10) {
              pbVar15 = pbVar15 + 1;
            }
            if (0x3e6 < iVar3 - 1U) break;
            uVar13 = 0;
            *(int *)(puVar5[7] + (long)*(int *)(puVar5 + 6) * 4) = iVar3;
            *(int *)(puVar5 + 6) = *(int *)(puVar5 + 6) + 1;
          }
          pcVar11 = "prefix length out of range (max 999)";
LAB_00154b1c:
          uVar7 = sqlite3_mprintf(pcVar11);
LAB_00154b6c:
          *param_6 = uVar7;
          local_54 = 1;
        }
        else {
          iVar3 = sqlite3_strnicmp("tokenize",pbVar2,sVar8 & 0xffffffff);
          if (iVar3 == 0) {
            sVar8 = strlen((char *)pbVar15);
            iVar3 = (int)sVar8 + 1;
            lVar6 = FUN_0012fe84(&local_54,iVar3 * 8);
            pvVar9 = (void *)FUN_0012fe84(&local_54,iVar3 * 2);
            if (lVar6 != 0 && pvVar9 != (void *)0x0) {
              if (puVar5[0xd] == 0) {
                uVar12 = 0;
                __dest = pvVar9;
                do {
                  if (*pbVar15 == 0) {
                    local_54 = FUN_001546bc(param_1,lVar6,uVar12 & 0xffffffff,puVar5 + 0xd,
                                            puVar5 + 0xe,param_6);
                    goto LAB_00154c50;
                  }
                  pcVar11 = (char *)FUN_0012043c(pbVar15);
                  if (*pcVar11 == '\'') {
                    lVar10 = FUN_0011cab0();
                  }
                  else {
                    lVar10 = FUN_00118464();
                  }
                  pbVar15 = (byte *)0x0;
                  if (lVar10 != 0) {
                    memcpy(__dest,pcVar11,lVar10 - (long)pcVar11);
                    *(void **)(lVar6 + uVar12 * 8) = __dest;
                    FUN_00118508(__dest);
                    __dest = (void *)((long)__dest + (lVar10 - (long)pcVar11) + 1U);
                    pbVar15 = (byte *)FUN_0012043c(lVar10);
                  }
                  uVar12 = uVar12 + 1;
                } while (pbVar15 != (byte *)0x0);
                pcVar11 = "parse error in tokenize directive";
              }
              else {
                pcVar11 = "multiple tokenize=... directives";
              }
              uVar7 = sqlite3_mprintf(pcVar11);
              *param_6 = uVar7;
              local_54 = 1;
            }
LAB_00154c50:
            sqlite3_free(lVar6);
            sqlite3_free(pvVar9);
          }
          else {
            iVar3 = sqlite3_strnicmp("content",pbVar2,sVar8 & 0xffffffff);
            if (iVar3 == 0) {
              if (*(int *)(puVar5 + 8) != 0) {
                pcVar11 = "multiple content=... directives";
                goto LAB_00154b1c;
              }
              if (*pbVar15 == 0) {
                *(undefined4 *)(puVar5 + 8) = 1;
              }
              else {
                *(undefined4 *)(puVar5 + 8) = 2;
                uVar7 = FUN_001522a8(&local_54,"%Q.%Q",puVar5[1],pbVar15);
                puVar5[9] = uVar7;
              }
            }
            else {
              iVar3 = sqlite3_strnicmp("content_rowid",pbVar2,sVar8 & 0xffffffff);
              if (iVar3 == 0) {
                if (puVar5[10] != 0) {
                  pcVar11 = "multiple content_rowid=... directives";
                  goto LAB_00154b1c;
                }
                uVar7 = FUN_00130a64(&local_54,pbVar15,0xffffffff);
                puVar5[10] = uVar7;
              }
              else {
                iVar3 = sqlite3_strnicmp("columnsize",pbVar2,sVar8 & 0xffffffff);
                if (iVar3 == 0) {
                  if ((1 < (byte)(*pbVar15 - 0x30)) || (pbVar15[1] != 0)) {
                    pcVar11 = "malformed columnsize=... directive";
                    goto LAB_00154b1c;
                  }
                  *(uint *)(puVar5 + 0xb) = (uint)(*pbVar15 == 0x31);
                }
                else {
                  iVar3 = sqlite3_strnicmp("detail",pbVar2,sVar8 & 0xffffffff);
                  if (iVar3 != 0) {
                    uVar7 = sqlite3_mprintf("unrecognized option: \"%.*s\"",sVar8 & 0xffffffff,
                                            pbVar2);
                    *param_6 = uVar7;
                    uVar4 = uVar13;
                    goto LAB_00154a60;
                  }
                  local_40 = PTR_s_none_001b8379_5_001cb8d0;
                  local_38 = DAT_001cb8d8;
                  local_30 = PTR_s_full_001b827c_0x14_001cb8e0;
                  uStack_28 = DAT_001cb8e8;
                  local_20 = PTR_s_columns_001b3ed1_0x1e_001cb8f0;
                  uStack_18 = DAT_001cb8f8;
                  local_10 = DAT_001cb900;
                  uStack_8 = DAT_001cb908;
                  uVar4 = 0xffffffff;
                  sVar8 = strlen((char *)pbVar15);
                  for (puVar14 = (uint *)&local_38; *(long *)(puVar14 + -2) != 0;
                      puVar14 = puVar14 + 4) {
                    iVar3 = sqlite3_strnicmp(*(long *)(puVar14 + -2),pbVar15,sVar8 & 0xffffffff);
                    if (iVar3 == 0) {
                      if (-1 < (int)uVar4) goto LAB_00154e68;
                      uVar4 = *puVar14;
                    }
                  }
                  uVar13 = uVar4 >> 0x1f;
                  *(uint *)((long)puVar5 + 0x5c) = uVar4;
LAB_00154e68:
                  local_54 = uVar13;
                  if (uVar13 != 0) {
                    uVar7 = sqlite3_mprintf("malformed detail=... directive");
                    *param_6 = uVar7;
                  }
                }
              }
            }
          }
        }
LAB_00154b4c:
        uVar4 = local_54;
      }
LAB_00154a60:
      local_5c = uVar4;
    }
LAB_00154a64:
    sqlite3_free(local_50);
    sqlite3_free(local_48);
    local_68 = local_68 + 1;
  }
  if ((local_5c == 0) && (puVar5[9] == 0)) {
    if (*(int *)(puVar5 + 8) == 0) {
      pcVar11 = "content";
    }
    else {
      if (*(int *)(puVar5 + 0xb) == 0) goto LAB_00154918;
      pcVar11 = "docsize";
    }
    uVar7 = FUN_001522a8(&local_5c,"%Q.\'%q_%s\'",puVar5[1],puVar5[2],pcVar11);
    puVar5[9] = uVar7;
  }
LAB_00154918:
  if ((local_5c == 0) && (puVar5[10] == 0)) {
    uVar7 = FUN_00130a64(&local_5c,"rowid",0xffffffff);
    puVar5[10] = uVar7;
  }
  if (local_5c == 0) {
    local_40 = (undefined *)0x0;
    local_38 = 0;
    local_48 = (byte *)((ulong)local_48 & 0xffffffff00000000);
    FUN_0015195c(&local_48,&local_40,&DAT_001b2e49,puVar5[10]);
    if (*(int *)(puVar5 + 8) != 1) {
      for (uVar12 = 0; (int)uVar12 < *(int *)(puVar5 + 3); uVar12 = uVar12 + 1) {
        if (*(int *)(puVar5 + 8) == 2) {
          FUN_0015195c(&local_48,&local_40,&DAT_001b2e47,*(undefined8 *)(puVar5[4] + uVar12 * 8));
        }
        else {
          FUN_0015195c(&local_48,&local_40,", T.c%d",uVar12 & 0xffffffff);
        }
      }
    }
    puVar5[0xc] = local_40;
    local_5c = (uint)local_48;
  }
  if (local_5c != 0) {
    FUN_00120458(puVar5);
    *param_5 = 0;
  }
  return local_5c;
}

