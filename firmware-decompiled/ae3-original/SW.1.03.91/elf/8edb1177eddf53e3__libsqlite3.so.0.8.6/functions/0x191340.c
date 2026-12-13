// 功能：功能未能确认；可见对 strlen、sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_00191340
// address: 0x191340
// body: available
// range: 0x191340-0x192303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00191340(int param_1,undefined8 param_2,undefined8 param_3,int param_4,long *param_5,
                undefined8 *param_6,undefined8 param_7)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  size_t sVar14;
  size_t sVar15;
  undefined8 *__s;
  undefined8 uVar16;
  byte *pbVar17;
  size_t sVar18;
  char *pcVar19;
  char *pcVar20;
  void *pvVar21;
  int iVar22;
  void *__src;
  long lVar23;
  byte *pbVar24;
  long lVar25;
  void *__s_00;
  long lVar26;
  void *pvVar27;
  ulong uVar28;
  undefined8 *puVar29;
  void *pvVar30;
  byte *pbVar31;
  byte *pbVar32;
  int local_f8;
  int local_e8;
  int local_d0;
  int local_bc;
  void *local_b0;
  byte *local_a8;
  byte *local_a0;
  byte *local_98;
  int local_8c;
  long *local_88;
  ulong local_80 [16];
  
  iVar9 = (param_4 + -2) * 8;
  local_8c = 0;
  cVar1 = *(char *)(*param_5 + 3);
  local_88 = (long *)0x0;
  sVar14 = strlen((char *)param_5[1]);
  sVar15 = strlen((char *)param_5[2]);
  __s = (undefined8 *)sqlite3_malloc(iVar9);
  if (__s == (undefined8 *)0x0) {
    local_b0 = (void *)0x0;
  }
  else {
    memset(__s,0,(long)iVar9);
    local_b0 = (void *)sqlite3_malloc(iVar9);
    if (local_b0 != (void *)0x0) {
      memset(local_b0,0,(long)iVar9);
    }
  }
  if (__s == (undefined8 *)0x0 || local_b0 == (void *)0x0) {
    pvVar27 = (void *)0x0;
    pbVar32 = (byte *)0x0;
    pbVar31 = (byte *)0x0;
    local_bc = 0;
    local_a8 = (byte *)0x0;
    local_a0 = (byte *)0x0;
    local_98 = (byte *)0x0;
    local_8c = 7;
  }
  else {
    lVar26 = 3;
    iVar9 = 0;
    iVar13 = 0;
    pbVar32 = (byte *)0x0;
    pbVar31 = (byte *)0x0;
    bVar7 = false;
    bVar3 = 0;
    local_bc = 0;
    local_a8 = (byte *)0x0;
    local_a0 = (byte *)0x0;
    local_98 = (byte *)0x0;
    while( true ) {
      bVar4 = false;
      bVar5 = true;
      bVar6 = false;
      if (local_8c == 0) {
        iVar8 = (int)lVar26;
        bVar6 = SBORROW4(param_4,iVar8);
        bVar4 = param_4 - iVar8 < 0;
        bVar5 = param_4 == iVar8;
      }
      if (bVar5 || bVar4 != bVar6) break;
      pcVar19 = (char *)param_5[lVar26];
      if ((((local_88 == (long *)0x0) && (sVar18 = strlen(pcVar19), 8 < sVar18)) &&
          (iVar8 = sqlite3_strnicmp(pcVar19,"tokenize",8), iVar8 == 0)) &&
         ((-1 < pcVar19[8] && ((&DAT_001ad578)[(int)(uint)(byte)pcVar19[8]] == '\0')))) {
        local_8c = FUN_00156118(param_3,pcVar19 + 9,&local_88,param_7);
      }
      else if (cVar1 == '4') {
        for (pcVar20 = pcVar19; *pcVar20 != '='; pcVar20 = pcVar20 + 1) {
          if (*pcVar20 == '\0') goto LAB_00191958;
        }
        pbVar17 = (byte *)sqlite3_mprintf("%s",pcVar20 + 1);
        if (pbVar17 != (byte *)0x0) {
          FUN_00116e18();
        }
        pvVar27 = memcpy(local_80,&PTR_s_matchinfo_001cbad8,0x80);
        if (pbVar17 == (byte *)0x0) {
          local_8c = 7;
        }
        else {
          lVar25 = 0;
          do {
            if ((*(int *)((long)pvVar27 + lVar25 * 0x10 + 8) == (int)pcVar20 - (int)pcVar19) &&
               (iVar8 = sqlite3_strnicmp(pcVar19,*(undefined8 *)(lVar25 * 0x10 + (long)pvVar27)),
               iVar8 == 0)) {
              switch((int)lVar25) {
              case 1:
                sqlite3_free(local_a8);
                local_a8 = pbVar17;
                break;
              case 2:
                sqlite3_free(local_98);
                local_98 = pbVar17;
                break;
              case 3:
                sqlite3_free(local_a0);
                local_a0 = pbVar17;
                break;
              case 4:
                sVar18 = strlen((char *)pbVar17);
                if (((sVar18 != 3) ||
                    (iVar8 = sqlite3_strnicmp(pbVar17,&DAT_001b5bdc,3), iVar8 != 0)) &&
                   ((sVar18 = strlen((char *)pbVar17), sVar18 != 4 ||
                    (iVar8 = sqlite3_strnicmp(pbVar17,&DAT_001b5bf7,4), iVar8 != 0)))) {
                  FUN_001525d4(param_7,"unrecognized order: %s",pbVar17);
                  local_8c = 1;
                }
                bVar7 = (*pbVar17 & 0xdf) == 0x44;
                goto LAB_00191834;
              case 5:
                sqlite3_free(pbVar31);
                pbVar31 = pbVar17;
                break;
              case 6:
                sqlite3_free(pbVar32);
                pbVar32 = pbVar17;
                break;
              case 7:
                *(byte **)((long)local_b0 + (long)local_bc * 8) = pbVar17;
                local_bc = local_bc + 1;
                break;
              default:
                sVar18 = strlen((char *)pbVar17);
                if ((sVar18 != 4) || (iVar8 = sqlite3_strnicmp(pbVar17,"fts3",4), iVar8 != 0)) {
                  FUN_001525d4(param_7,"unrecognized matchinfo: %s",pbVar17);
                  local_8c = 1;
                }
                bVar3 = 1;
                goto LAB_00191834;
              }
              pbVar17 = (byte *)0x0;
              goto LAB_00191834;
            }
            lVar25 = lVar25 + 1;
          } while (lVar25 != 8);
          FUN_001525d4(param_7,"unrecognized parameter: %s",pcVar19);
          local_8c = 1;
LAB_00191834:
          sqlite3_free(pbVar17);
        }
      }
      else {
LAB_00191958:
        sVar18 = strlen(pcVar19);
        __s[iVar9] = pcVar19;
        iVar13 = iVar13 + 1 + (int)sVar18;
        iVar9 = iVar9 + 1;
      }
      lVar26 = lVar26 + 1;
    }
    if (pbVar31 != (byte *)0x0 && local_8c == 0) {
      sqlite3_free(local_98);
      sqlite3_free(local_a0);
      if (iVar9 == 0) {
        sqlite3_free(__s);
        local_80[0] = 0;
        lVar26 = sqlite3_mprintf("SELECT * FROM %Q.%Q",param_5[1],pbVar31);
        if (lVar26 == 0) {
          iVar8 = 7;
        }
        else {
          iVar8 = sqlite3_prepare(param_2,lVar26,0xffffffff,local_80,0);
          if (iVar8 != 0) {
            uVar16 = sqlite3_errmsg(param_2);
            FUN_001525d4(param_7,"%s",uVar16);
          }
        }
        sqlite3_free(lVar26);
        if (iVar8 == 0) {
          iVar13 = 0;
          iVar9 = sqlite3_column_count(local_80[0]);
          for (iVar10 = 0; iVar10 < iVar9; iVar10 = iVar10 + 1) {
            pcVar19 = (char *)sqlite3_column_name(local_80[0],iVar10);
            sVar18 = strlen(pcVar19);
            iVar13 = iVar13 + (int)sVar18 + 1;
          }
          __s = (undefined8 *)sqlite3_malloc(iVar13 + iVar9 * 8);
          if (__s == (undefined8 *)0x0) {
            iVar8 = 7;
          }
          else {
            puVar29 = __s + iVar9;
            for (uVar28 = 0; (int)uVar28 < iVar9; uVar28 = uVar28 + 1) {
              pcVar19 = (char *)sqlite3_column_name(local_80[0],uVar28 & 0xffffffff);
              sVar18 = strlen(pcVar19);
              sVar18 = (size_t)((int)sVar18 + 1);
              memcpy(puVar29,pcVar19,sVar18);
              __s[uVar28] = puVar29;
              puVar29 = (undefined8 *)((long)puVar29 + sVar18);
            }
          }
          sqlite3_finalize(local_80[0]);
        }
        else {
          __s = (undefined8 *)0x0;
        }
        local_8c = iVar8;
        if (iVar8 == 0 && pbVar32 != (byte *)0x0) {
          lVar26 = 0;
          do {
            iVar8 = (int)lVar26;
            if (iVar9 <= iVar8) goto LAB_001915a4;
            puVar29 = __s + lVar26;
            lVar26 = lVar26 + 1;
            iVar10 = sqlite3_stricmp(pbVar32,*puVar29);
          } while (iVar10 != 0);
          lVar26 = (long)iVar8;
          do {
            __s[lVar26] = __s[lVar26 + 1];
            lVar26 = lVar26 + 1;
          } while ((int)lVar26 < iVar9);
          iVar9 = iVar9 + -1;
        }
      }
LAB_001915a4:
      local_a0 = (byte *)0x0;
      local_98 = (byte *)0x0;
    }
    iVar8 = local_8c;
    if (local_8c == 0) {
      if (iVar9 == 0) {
        iVar9 = 1;
        iVar13 = 8;
        *__s = "content";
      }
      if ((local_88 != (long *)0x0) ||
         (local_8c = FUN_00156118(param_3,"simple",&local_88,param_7), local_8c == 0)) {
        if ((local_a8 == (byte *)0x0) || (*local_a8 == 0)) {
          iVar10 = 1;
        }
        else {
          iVar10 = 2;
          pbVar17 = local_a8;
          while (bVar2 = *pbVar17, bVar2 != 0) {
            pbVar17 = pbVar17 + 1;
            if (bVar2 == 0x2c) {
              iVar10 = iVar10 + 1;
            }
          }
        }
        pvVar27 = (void *)sqlite3_malloc(iVar10 * 0x28);
        if (pvVar27 == (void *)0x0) {
          iVar10 = 0;
          iVar8 = 7;
        }
        else {
          memset(pvVar27,0,(long)iVar10 * 0x28);
          if (local_a8 != (byte *)0x0) {
            pbVar17 = local_a8;
            for (iVar11 = 1; iVar11 < iVar10; iVar11 = iVar11 + 1) {
              iVar22 = 0;
              pbVar24 = pbVar17;
              while ((*pbVar24 - 0x30 & 0xff) < 10) {
                iVar22 = (*pbVar24 - 0x30) + iVar22 * 10;
                if (10000000 < iVar22) {
                  iVar22 = 0;
                  break;
                }
                pbVar24 = pbVar24 + 1;
              }
              if (pbVar24 == pbVar17) {
                iVar10 = 0;
                iVar8 = 1;
                break;
              }
              if (iVar22 == 0) {
                iVar10 = iVar10 + -1;
                iVar11 = iVar11 + -1;
              }
              else {
                *(int *)((long)pvVar27 + (long)iVar11 * 0x28) = iVar22;
              }
              pbVar17 = pbVar24 + 1;
            }
          }
        }
        local_8c = iVar8;
        if (iVar8 == 1) {
          FUN_001525d4(param_7,"error parsing prefix parameter: %s",local_a8);
        }
        local_d0 = local_8c;
        if (local_8c == 0) {
          local_e8 = (int)sVar14;
          local_e8 = local_e8 + 1;
          local_f8 = (int)sVar15;
          local_f8 = local_f8 + 1;
          iVar13 = iVar9 * 9 + iVar13 + local_f8 + local_e8 + iVar10 * 0x28 + 0x208;
          __s_00 = (void *)sqlite3_malloc(iVar13);
          if (__s_00 == (void *)0x0) {
            local_8c = 7;
          }
          else {
            bVar4 = cVar1 == '4';
            memset(__s_00,0,(long)iVar13);
            *(int *)((long)__s_00 + 0x30) = iVar9;
            *(long **)((long)__s_00 + 0x48) = local_88;
            *(byte **)((long)__s_00 + 0x50) = pbVar31;
            *(undefined4 *)((long)__s_00 + 0x1f0) = 0x100000;
            *(undefined8 *)((long)__s_00 + 0x18) = param_2;
            *(byte *)((long)__s_00 + 0x1c6) = bVar4 & (bVar3 ^ 1);
            *(long *)((long)__s_00 + 0x38) = (long)__s_00 + 0x208;
            pvVar30 = (void *)((long)__s_00 + 0x208 + (long)iVar9 * 8);
            *(byte **)((long)__s_00 + 0x58) = pbVar32;
            *(bool *)((long)__s_00 + 0x1c4) = bVar4;
            *(bool *)((long)__s_00 + 0x1c5) = bVar4;
            *(bool *)((long)__s_00 + 0x1c7) = bVar7;
            *(undefined4 *)((long)__s_00 + 0x60) = 0xff;
            *(void **)((long)__s_00 + 0x1e8) = pvVar30;
            *(undefined4 *)((long)__s_00 + 500) = 0;
            memcpy(pvVar30,pvVar27,(long)iVar10 * 0x28);
            *(int *)((long)__s_00 + 0x1e0) = iVar10;
            lVar25 = *(long *)((long)__s_00 + 0x1e8);
            for (lVar26 = 0; (int)lVar26 < iVar10; lVar26 = lVar26 + 1) {
              lVar23 = lVar25 + lVar26 * 0x28;
              *(undefined2 *)(lVar23 + 8) = 0x101;
              *(undefined8 *)(lVar23 + 0xc) = 0;
              *(undefined8 *)(lVar23 + 0x14) = 0;
              *(undefined8 *)(lVar23 + 0x20) = 0;
            }
            lVar25 = lVar25 + (long)iVar10 * 0x28;
            pvVar30 = (void *)(lVar25 + iVar9);
            *(void **)((long)__s_00 + 0x28) = pvVar30;
            __src = (void *)param_5[2];
            *(long *)((long)__s_00 + 0x40) = lVar25;
            pvVar21 = (void *)((long)pvVar30 + (long)local_f8);
            memcpy(pvVar30,__src,(long)local_f8);
            *(void **)((long)__s_00 + 0x20) = pvVar21;
            pvVar30 = (void *)((long)pvVar21 + (long)local_e8);
            memcpy(pvVar21,(void *)param_5[1],(long)local_e8);
            for (lVar26 = 0; (int)lVar26 < iVar9; lVar26 = lVar26 + 1) {
              local_80[0] = local_80[0] & 0xffffffff00000000;
              pvVar21 = (void *)FUN_00129fe0(__s[lVar26],local_80);
              if (0 < (int)local_80[0]) {
                memcpy(pvVar30,pvVar21,(long)(int)local_80[0]);
              }
              *(undefined1 *)((long)pvVar30 + (long)(int)local_80[0]) = 0;
              FUN_00116e18(pvVar30);
              *(void **)(*(long *)((long)__s_00 + 0x38) + lVar26 * 8) = pvVar30;
              pvVar30 = (void *)((long)pvVar30 + (long)(int)local_80[0] + 1);
            }
            for (lVar26 = 0; (int)lVar26 < iVar9; lVar26 = lVar26 + 1) {
              sVar14 = strlen(*(char **)(*(long *)((long)__s_00 + 0x38) + lVar26 * 8));
              for (lVar25 = 0; (int)lVar25 < local_bc; lVar25 = lVar25 + 1) {
                pcVar19 = *(char **)((long)local_b0 + lVar25 * 8);
                if (((pcVar19 != (char *)0x0) &&
                    (sVar15 = strlen(pcVar19), (int)sVar15 == (int)sVar14)) &&
                   (iVar13 = sqlite3_strnicmp(*(undefined8 *)
                                               (*(long *)((long)__s_00 + 0x38) + lVar26 * 8),pcVar19
                                              ,sVar15 & 0xffffffff), iVar13 == 0)) {
                  *(undefined1 *)(*(long *)((long)__s_00 + 0x40) + lVar26) = 1;
                  sqlite3_free(pcVar19);
                  *(undefined8 *)((long)local_b0 + lVar25 * 8) = 0;
                }
              }
            }
            for (lVar26 = 0; (int)lVar26 < local_bc; lVar26 = lVar26 + 1) {
              if (*(long *)((long)local_b0 + lVar26 * 8) != 0) {
                FUN_001525d4(param_7,"no such column: %s");
                local_8c = 1;
              }
            }
            if ((local_8c == 0) && ((local_98 == (byte *)0x0) != (local_a0 == (byte *)0x0))) {
              pcVar19 = "compress";
              if (local_98 != (byte *)0x0) {
                pcVar19 = "uncompress";
              }
              local_8c = 1;
              FUN_001525d4(param_7,"missing %s parameter in fts4 constructor",pcVar19);
            }
            local_80[0] = 0;
            if (*(long *)((long)__s_00 + 0x50) == 0) {
              if (local_a0 == (byte *)0x0) {
                pcVar20 = "";
                pcVar19 = (char *)0x0;
              }
              else {
                pcVar19 = (char *)FUN_00132068();
                pcVar20 = pcVar19;
              }
              FUN_001562b4(&local_8c,local_80,"docid");
              for (uVar28 = 0; (int)uVar28 < *(int *)((long)__s_00 + 0x30); uVar28 = uVar28 + 1) {
                FUN_001562b4(&local_8c,local_80,",%s(x.\'c%d%q\')",pcVar20,uVar28 & 0xffffffff,
                             *(undefined8 *)(*(long *)((long)__s_00 + 0x38) + uVar28 * 8));
              }
              if (*(long *)((long)__s_00 + 0x58) != 0) {
                FUN_001562b4(&local_8c,local_80,", x.%Q","langid");
              }
              sqlite3_free(pcVar19);
            }
            else {
              FUN_001562b4(&local_8c,local_80,"rowid");
              for (lVar26 = 0; (int)lVar26 < *(int *)((long)__s_00 + 0x30); lVar26 = lVar26 + 1) {
                FUN_001562b4(&local_8c,local_80,", x.\'%q\'",
                             *(undefined8 *)(*(long *)((long)__s_00 + 0x38) + lVar26 * 8));
              }
              if (*(long *)((long)__s_00 + 0x58) != 0) {
                FUN_001562b4(&local_8c,local_80,", x.%Q");
              }
            }
            lVar26 = *(long *)((long)__s_00 + 0x50);
            if (lVar26 == 0) {
              lVar26 = *(long *)((long)__s_00 + 0x28);
              pcVar19 = "_content";
            }
            else {
              pcVar19 = "";
            }
            FUN_001562b4(&local_8c,local_80," FROM \'%q\'.\'%q%s\' AS x",
                         *(undefined8 *)((long)__s_00 + 0x20),lVar26,pcVar19);
            *(ulong *)((long)__s_00 + 0x1b0) = local_80[0];
            local_80[0] = 0;
            if (local_98 == (byte *)0x0) {
              pcVar20 = "";
              pcVar19 = (char *)0x0;
            }
            else {
              pcVar20 = (char *)FUN_00132068();
              pcVar19 = pcVar20;
            }
            FUN_001562b4(&local_8c,local_80,&DAT_001b5ca8);
            for (; local_d0 < *(int *)((long)__s_00 + 0x30); local_d0 = local_d0 + 1) {
              FUN_001562b4(&local_8c,local_80,",%s(?)",pcVar20);
            }
            if (*(long *)((long)__s_00 + 0x58) != 0) {
              FUN_001562b4(&local_8c,local_80,&DAT_001b5ca6);
            }
            sqlite3_free(pcVar19);
            *(ulong *)((long)__s_00 + 0x1b8) = local_80[0];
            if (local_8c == 0) {
              if (param_1 != 0) {
                uVar16 = *(undefined8 *)((long)__s_00 + 0x18);
                local_80[0] = local_80[0] & 0xffffffff00000000;
                if (*(long *)((long)__s_00 + 0x50) == 0) {
                  lVar25 = *(long *)((long)__s_00 + 0x58);
                  lVar26 = sqlite3_mprintf("docid INTEGER PRIMARY KEY");
                  for (uVar28 = 0; (lVar26 != 0 && ((int)uVar28 < *(int *)((long)__s_00 + 0x30)));
                      uVar28 = uVar28 + 1) {
                    lVar26 = sqlite3_mprintf("%z, \'c%d%q\'",lVar26,uVar28 & 0xffffffff,
                                             *(undefined8 *)
                                              (*(long *)((long)__s_00 + 0x38) + uVar28 * 8));
                  }
                  if (lVar25 != 0 && lVar26 != 0) {
                    lVar26 = sqlite3_mprintf("%z, langid",lVar26,lVar25);
                  }
                  if (lVar26 == 0) {
                    local_80[0] = CONCAT44(local_80[0]._4_4_,7);
                  }
                  FUN_0018d19c(local_80,uVar16,"CREATE TABLE %Q.\'%q_content\'(%s)",
                               *(undefined8 *)((long)__s_00 + 0x20),
                               *(undefined8 *)((long)__s_00 + 0x28),lVar26);
                  sqlite3_free(lVar26);
                }
                FUN_0018d19c(local_80,uVar16,
                             "CREATE TABLE %Q.\'%q_segments\'(blockid INTEGER PRIMARY KEY, block BLOB);"
                             ,*(undefined8 *)((long)__s_00 + 0x20),
                             *(undefined8 *)((long)__s_00 + 0x28));
                FUN_0018d19c(local_80,uVar16,
                             "CREATE TABLE %Q.\'%q_segdir\'(level INTEGER,idx INTEGER,start_block INTEGER,leaves_end_block INTEGER,end_block INTEGER,root BLOB,PRIMARY KEY(level, idx));"
                             ,*(undefined8 *)((long)__s_00 + 0x20),
                             *(undefined8 *)((long)__s_00 + 0x28));
                if (*(char *)((long)__s_00 + 0x1c6) != '\0') {
                  FUN_0018d19c(local_80,uVar16,
                               "CREATE TABLE %Q.\'%q_docsize\'(docid INTEGER PRIMARY KEY, size BLOB);"
                               ,*(undefined8 *)((long)__s_00 + 0x20),
                               *(undefined8 *)((long)__s_00 + 0x28));
                }
                if (*(char *)((long)__s_00 + 0x1c5) != '\0') {
                  FUN_0018d26c(local_80,__s_00);
                }
                local_8c = (int)local_80[0];
              }
              if (!bVar4 && param_1 == 0) {
                *(undefined1 *)((long)__s_00 + 0x1c5) = 2;
              }
              if (local_8c == 0) {
                lVar26 = sqlite3_mprintf("PRAGMA %Q.page_size",*(undefined8 *)((long)__s_00 + 0x20))
                ;
                if (lVar26 == 0) {
                  iVar9 = 7;
                }
                else {
                  iVar9 = sqlite3_prepare(*(undefined8 *)((long)__s_00 + 0x18),lVar26,0xffffffff,
                                          local_80,0);
                  if (iVar9 == 0) {
                    sqlite3_step(local_80[0]);
                    uVar12 = sqlite3_column_int(local_80[0],0);
                    *(undefined4 *)((long)__s_00 + 0x1cc) = uVar12;
                    iVar9 = sqlite3_finalize(local_80[0]);
                  }
                  else if (iVar9 == 0x17) {
                    iVar9 = 0;
                    *(undefined4 *)((long)__s_00 + 0x1cc) = 0x400;
                  }
                }
                sqlite3_free(lVar26);
                local_8c = iVar9;
              }
              *(int *)((long)__s_00 + 0x1c0) = *(int *)((long)__s_00 + 0x1cc) + -0x23;
              if (local_8c == 0) {
                pcVar19 = *(char **)((long)__s_00 + 0x58);
                if (pcVar19 == (char *)0x0) {
                  pcVar19 = "__langid";
                }
                lVar26 = 0;
                sqlite3_vtab_config(*(undefined8 *)((long)__s_00 + 0x18),1);
                lVar25 = sqlite3_mprintf(&DAT_001b5e37,**(undefined8 **)((long)__s_00 + 0x38));
                while ((iVar9 = (int)lVar26, lVar25 != 0 &&
                       (lVar26 = lVar26 + 1, iVar9 + 1 < *(int *)((long)__s_00 + 0x30)))) {
                  lVar25 = sqlite3_mprintf(&DAT_001b5e35,lVar25,
                                           *(undefined8 *)
                                            (*(long *)((long)__s_00 + 0x38) + lVar26 * 8));
                }
                lVar26 = sqlite3_mprintf("CREATE TABLE x(%s %Q HIDDEN, docid HIDDEN, %Q HIDDEN)",
                                         lVar25,*(undefined8 *)((long)__s_00 + 0x28),pcVar19);
                if (lVar25 == 0 || lVar26 == 0) {
                  iVar9 = 7;
                }
                else {
                  iVar9 = sqlite3_declare_vtab(*(undefined8 *)((long)__s_00 + 0x18),lVar26);
                }
                sqlite3_free(lVar26);
                sqlite3_free(lVar25);
                local_8c = iVar9;
              }
            }
            pbVar32 = (byte *)0x0;
            pbVar31 = (byte *)0x0;
          }
          goto LAB_0019168c;
        }
        goto LAB_00191418;
      }
    }
    pvVar27 = (void *)0x0;
  }
LAB_00191418:
  __s_00 = (void *)0x0;
LAB_0019168c:
  sqlite3_free(local_a8);
  sqlite3_free(pvVar27);
  sqlite3_free(local_98);
  sqlite3_free(local_a0);
  sqlite3_free(pbVar31);
  sqlite3_free(pbVar32);
  for (lVar26 = 0; (int)lVar26 < local_bc; lVar26 = lVar26 + 1) {
    sqlite3_free(*(undefined8 *)((long)local_b0 + lVar26 * 8));
  }
  sqlite3_free(__s);
  sqlite3_free(local_b0);
  if (local_8c == 0) {
    *param_6 = __s_00;
  }
  else if (__s_00 == (void *)0x0) {
    if (local_88 != (long *)0x0) {
      (**(code **)(*local_88 + 0x10))();
    }
  }
  else {
    FUN_00165fa4(__s_00);
  }
  return local_8c;
}

