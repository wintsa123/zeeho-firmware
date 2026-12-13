// 功能：功能未能确认；可见对 sqlite3_step、sqlite3_column_text 的调用。
// rea decompile_all
// name: FUN_004122a8
// address: 0x4122a8
// body: available
// range: 0x4122a8-0x412e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x412614 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004122a8(int *param_1,undefined8 param_2)

{
  int iVar1;
  char **ppcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  undefined8 uVar9;
  char *pcVar10;
  char *pcVar11;
  int *piVar12;
  size_t sVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint __line;
  char *pcVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  char *local_70;
  char *local_68;
  char *local_60;
  char *local_58;
  int local_4c;
  int local_48;
  int local_44;
  undefined8 local_40;
  undefined8 local_38;
  ulong local_30;
  ulong local_28;
  undefined8 local_20;
  double local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar7 = 0;
  puVar19 = *(undefined8 **)(param_1 + 0xc);
  puVar22 = (undefined8 *)0x0;
  while( true ) {
    puVar20 = puVar19;
    iVar4 = (int)uVar7;
    if (!(iVar4 == 0 && puVar22 != puVar20)) break;
    uVar7 = 0;
    puVar19 = puVar20;
    while ((int)uVar7 == 0 && puVar19 != puVar22) {
      piVar8 = (int *)*puVar19;
      uVar9 = *(undefined8 *)(piVar8 + 2);
      local_30 = local_30 & 0xffffffff00000000;
      local_28 = 0;
      iVar4 = FUN_004080ec(*(undefined8 *)(param_1 + 2),&local_28,param_2,
                           "SELECT \'CREATE TEMP\' || substr(sql, 7) FROM sqlite_master WHERE tbl_name = %Q AND type IN (\'table\', \'trigger\') ORDER BY type;"
                           ,uVar9,uVar9);
      while( true ) {
        local_30 = CONCAT44(local_30._4_4_,iVar4);
        if ((iVar4 != 0) || (iVar4 = sqlite3_step(local_28), iVar4 != 100)) break;
        uVar23 = sqlite3_column_text(local_28,0);
        iVar4 = sqlite3_exec(*(undefined8 *)(param_1 + 6),uVar23,0,0,param_2);
      }
      FUN_00407374(&local_30,local_28);
      if ((int)local_30 == 0) {
        lVar18 = sqlite3_mprintf("ALTER TABLE temp.%Q RENAME TO %Q",uVar9,
                                 "t592690916721053953805701627921227776");
        if (lVar18 == 0) {
          local_30 = CONCAT44(local_30._4_4_,7);
        }
        else {
          uVar5 = sqlite3_exec(*(undefined8 *)(param_1 + 6),lVar18,0,0,param_2);
          local_30 = CONCAT44(local_30._4_4_,uVar5);
          sqlite3_free(lVar18);
        }
      }
      iVar4 = *(int *)(puVar19 + 1);
      if (iVar4 == 0x12) {
        uVar9 = FUN_004095c0(&local_30,0,"INSERT INTO %Q VALUES(",
                             "t592690916721053953805701627921227776");
        for (iVar4 = 0; iVar4 < *piVar8; iVar4 = iVar4 + 1) {
          pcVar11 = ", ";
          if (iVar4 == 0) {
            pcVar11 = "";
          }
          uVar9 = FUN_004095c0(&local_30,uVar9,&DAT_0041d551,pcVar11);
        }
        lVar18 = FUN_004095c0(&local_30,uVar9,")");
      }
      else if (iVar4 == 0x17) {
        lVar18 = FUN_004095c0(&local_30,0,"UPDATE %Q SET ","t592690916721053953805701627921227776");
        pcVar11 = ", ";
        for (lVar14 = 0; (int)lVar14 < *piVar8; lVar14 = lVar14 + 1) {
          pcVar10 = "";
          if ((int)lVar14 != 0) {
            pcVar10 = pcVar11;
          }
          local_58 = pcVar11;
          lVar18 = FUN_004095c0(&local_30,lVar18,"%s%Q=?",pcVar10,
                                *(undefined8 *)(*(long *)(piVar8 + 4) + lVar14 * 0x18));
          pcVar11 = local_58;
        }
      }
      else {
        if (iVar4 != 9) {
          pcVar11 = "pWrite->eOp==SQLITE_DELETE";
          pcVar10 = "idxProcessOneTrigger";
          __line = 0x1e4f;
          goto LAB_00412614;
        }
        if ((int)local_30 == 0) {
          lVar18 = sqlite3_mprintf("DELETE FROM %Q","t592690916721053953805701627921227776");
          if (lVar18 == 0) {
            local_30 = CONCAT44(local_30._4_4_,7);
          }
        }
        else {
          lVar18 = 0;
        }
      }
      if ((int)local_30 == 0) {
        local_20 = 0;
        uVar5 = sqlite3_prepare_v2(*(undefined8 *)(param_1 + 6),lVar18,0xffffffff,&local_20,0);
        local_30 = CONCAT44(local_30._4_4_,uVar5);
        FUN_00407374(&local_30,local_20);
        if ((int)local_30 != 0) {
          FUN_00407214(*(undefined8 *)(param_1 + 6),param_2);
        }
      }
      sqlite3_free(lVar18);
      if ((int)local_30 == 0) {
        uVar5 = sqlite3_exec(*(undefined8 *)(param_1 + 6),
                             "DROP TABLE t592690916721053953805701627921227776",0,0,param_2);
        local_30 = CONCAT44(local_30._4_4_,uVar5);
      }
      puVar19 = (undefined8 *)puVar19[2];
      uVar7 = local_30 & 0xffffffff;
    }
    puVar19 = *(undefined8 **)(param_1 + 0xc);
    puVar22 = puVar20;
  }
  local_4c = iVar4;
  if (iVar4 == 0) {
    local_4c = 0;
    for (lVar18 = *(long *)(param_1 + 10); lVar18 != 0 && (int)uVar7 == 0;
        lVar18 = *(long *)(lVar18 + 0x30)) {
      uVar7 = FUN_0040e5ac(param_1,lVar18,0);
      if (((int)uVar7 == 0) && (*(long *)(lVar18 + 0x18) != 0)) {
        uVar7 = FUN_0040e5ac(param_1,lVar18);
      }
    }
    local_4c = (int)uVar7;
  }
  if (local_4c == 0) {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    if (*param_1 != 0) {
      local_28 = local_28 & 0xffffffff00000000;
      local_20 = 0;
      iVar3 = FUN_00407248(*(undefined8 *)(param_1 + 4),&local_20,param_2,
                           "SELECT max(i.seqno) FROM   sqlite_master AS s,   pragma_index_list(s.name) AS l,   pragma_index_info(l.name) AS i WHERE s.type = \'table\'"
                          );
      local_28 = CONCAT44(local_28._4_4_,iVar3);
      iVar4 = 0;
      if ((iVar3 == 0) && (iVar3 = sqlite3_step(local_20), iVar3 == 100)) {
        iVar4 = sqlite3_column_int(local_20,0);
        iVar4 = iVar4 + 1;
      }
      FUN_00407374(&local_28,local_20);
      local_48 = (int)local_28;
      if ((0 < iVar4) && ((int)local_28 == 0)) {
        local_48 = sqlite3_exec(*(undefined8 *)(param_1 + 4),"ANALYZE; PRAGMA writable_schema=1",0,0
                                ,0);
        if (local_48 == 0) {
          piVar8 = (int *)FUN_0040d59c(&local_48,iVar4 * 0x28 + 0x30);
        }
        else {
          piVar8 = (int *)0x0;
        }
        if (local_48 == 0) {
          if (*param_1 == 100) {
            uVar9 = *(undefined8 *)(param_1 + 2);
          }
          else {
            uVar9 = *(undefined8 *)(param_1 + 6);
          }
          local_48 = sqlite3_create_function(uVar9,&DAT_0041d671,2,1,piVar8,FUN_00409ed4,0,0);
        }
        if (local_48 == 0) {
          local_48 = sqlite3_create_function
                               (*(undefined8 *)(param_1 + 2),"sample",0,1,&local_20,FUN_0040e6bc,0,0
                               );
        }
        if (local_48 == 0) {
          uVar9 = *(undefined8 *)(param_1 + 4);
          *piVar8 = iVar4 + 1;
          local_48 = FUN_00407248(uVar9,&local_40,param_2,
                                  "SELECT s.rowid, s.name, l.name FROM   sqlite_master AS s,   pragma_index_list(s.name) AS l WHERE s.type = \'table\'"
                                 );
        }
        if (local_48 == 0) {
          local_48 = FUN_00407248(*(undefined8 *)(param_1 + 4),&local_38,param_2,
                                  "SELECT name, coll FROM pragma_index_xinfo(?) WHERE key");
        }
        if (local_48 == 0) {
          local_48 = FUN_00407248(*(undefined8 *)(param_1 + 4),&local_30,param_2,
                                  "INSERT INTO sqlite_stat1 VALUES(?, ?, ?)");
        }
        local_70 = "";
        pcVar11 = (char *)0xfffffffffffe7960;
LAB_004124d0:
        if (local_48 == 0) {
          iVar4 = sqlite3_step(local_40);
          if (iVar4 == 100) {
            local_58 = (char *)sqlite3_column_int64(local_40,0);
            uVar9 = sqlite3_column_text(local_40,1);
            pcVar10 = (char *)sqlite3_column_text(local_40,2);
            iVar4 = *param_1;
            if ((iVar4 < 100) && (local_58 != pcVar11)) {
              local_20 = CONCAT44(local_20._4_4_,iVar4);
              local_10 = 0;
              uStack_8 = 0;
              local_18 = (double)iVar4 / 100.0;
              iVar4 = sqlite3_exec(*(undefined8 *)(param_1 + 6),
                                   "DROP TABLE IF EXISTS temp.t592690916721053953805701627921227776"
                                   ,0,0,0);
              if (iVar4 == 0) {
                lVar18 = sqlite3_mprintf("CREATE TABLE temp.t592690916721053953805701627921227776 AS SELECT * FROM %Q"
                                         ,uVar9);
                if (lVar18 == 0) {
                  local_48 = 7;
                  goto LAB_004128f0;
                }
                iVar4 = sqlite3_exec(*(undefined8 *)(param_1 + 6),lVar18,0,0,0);
                sqlite3_free(lVar18);
              }
              local_48 = iVar4;
              if (iVar4 != 0) goto LAB_00412954;
            }
            uVar7 = local_30;
            uVar23 = local_38;
            local_44 = 0;
            local_28 = 0;
            if (0 < *param_1) {
              sqlite3_bind_text(local_38,1,pcVar10,0xffffffff,0);
              uVar21 = 0;
              lVar18 = 0;
              local_68 = ", ";
              iVar4 = 0;
              while ((local_44 == 0 && (iVar3 = sqlite3_step(uVar23), iVar3 == 100))) {
                ppcVar2 = &local_68;
                if (lVar18 == 0) {
                  ppcVar2 = &local_70;
                }
                local_60 = *ppcVar2;
                uVar15 = sqlite3_column_text(uVar23,0);
                uVar16 = sqlite3_column_text(uVar23,1);
                lVar18 = FUN_004095c0(&local_44,lVar18,"%sx.%Q IS rem(%d, x.%Q) COLLATE %s",local_60
                                      ,uVar15,iVar4,uVar15,uVar16);
                uVar21 = FUN_004095c0(&local_44,uVar21,&DAT_0041d803,local_60,iVar4 + 1);
                iVar4 = iVar4 + 1;
              }
              sqlite3_reset(uVar23);
              if (local_44 == 0) {
                if (*param_1 == 100) {
                  uVar23 = sqlite3_mprintf("SELECT %s FROM %Q x ORDER BY %s",lVar18,uVar9,uVar21);
                }
                else {
                  uVar23 = sqlite3_mprintf("SELECT %s FROM temp.t592690916721053953805701627921227776 x ORDER BY %s"
                                           ,lVar18,uVar21);
                }
              }
              else {
                uVar23 = 0;
              }
              sqlite3_free(lVar18);
              sqlite3_free(uVar21);
              if (local_44 == 0) {
                if (*param_1 == 100) {
                  uVar21 = *(undefined8 *)(param_1 + 2);
                }
                else {
                  uVar21 = *(undefined8 *)(param_1 + 6);
                }
                local_44 = FUN_00407248(uVar21,&local_28,param_2,uVar23);
              }
              sqlite3_free(uVar23);
              if (local_44 == 0) {
                piVar12 = (int *)FUN_0040d59c(&local_44,(iVar4 + 1) * 4);
              }
              else {
                piVar12 = (int *)0x0;
              }
              if ((local_44 == 0) && (iVar3 = sqlite3_step(local_28), iVar3 == 100)) {
                lVar18 = 0;
                do {
                  piVar12[lVar18] = 1;
                  lVar18 = lVar18 + 1;
                } while ((int)lVar18 <= iVar4);
LAB_00412b1c:
                do {
                  if ((local_44 != 0) || (iVar3 = sqlite3_step(local_28), iVar3 != 100))
                  goto LAB_00412b24;
                  *piVar12 = *piVar12 + 1;
                  iVar3 = 0;
                  while( true ) {
                    if (iVar4 == iVar3) goto LAB_00412b1c;
                    iVar6 = sqlite3_column_int(local_28,iVar3);
                    if (iVar6 == 0) break;
                    iVar3 = iVar3 + 1;
                  }
                  lVar18 = (long)iVar3;
                  while (lVar18 = lVar18 + 1, (int)lVar18 + -1 < iVar4) {
                    piVar12[lVar18] = piVar12[lVar18] + 1;
                  }
                } while( true );
              }
              goto LAB_00412da4;
            }
            pcVar11 = "p->iSample>0";
            pcVar10 = "idxPopulateOneStat1";
            __line = 0x1f54;
LAB_00412614:
                    /* WARNING: Subroutine does not return */
            __assert_fail(pcVar11,"shell.c",__line,pcVar10);
          }
LAB_004128f0:
          if ((local_48 == 0) && (*param_1 < 100)) {
            local_48 = sqlite3_exec(*(undefined8 *)(param_1 + 6),
                                    "DROP TABLE IF EXISTS temp.t592690916721053953805701627921227776"
                                    ,0,0,0);
          }
        }
LAB_00412954:
        lVar18 = 0;
        FUN_00407374(&local_48,local_40);
        FUN_00407374(&local_48,local_38);
        FUN_00407374(&local_48,local_30);
        while (iVar4 = (int)lVar18, lVar18 = lVar18 + 1, iVar4 < *piVar8) {
          sqlite3_free(*(undefined8 *)(piVar8 + lVar18 * 10));
        }
        sqlite3_free(piVar8);
        if (local_48 == 0) {
          local_48 = sqlite3_exec(*(undefined8 *)(param_1 + 4),"ANALYZE sqlite_master",0,0,0);
        }
        sqlite3_exec(*(undefined8 *)(param_1 + 2),
                     "DROP TABLE IF EXISTS temp.t592690916721053953805701627921227776",0,0,0);
      }
    }
    local_4c = local_48;
  }
  lVar18 = *(long *)(param_1 + 0x16);
  while (lVar18 != 0) {
    pcVar11 = "";
    if (*(long *)(lVar18 + 0x10) != 0) {
      pcVar11 = " -- stat1: ";
    }
    uVar9 = FUN_004095c0(&local_4c,*(undefined8 *)(param_1 + 0x816),"%s;%s%s\n",
                         *(undefined8 *)(lVar18 + 8),pcVar11);
    lVar18 = *(long *)(lVar18 + 0x20);
    *(undefined8 *)(param_1 + 0x816) = uVar9;
  }
  if (local_4c == 0) {
    local_4c = FUN_00411efc(param_1,param_2);
  }
  if (local_4c == 0) {
    param_1[0x10] = 1;
  }
  return;
LAB_00412b24:
  if (local_44 == 0) {
    iVar3 = *piVar12;
    lVar18 = sqlite3_mprintf("%d",iVar3);
    if (lVar18 == 0) {
      local_44 = 7;
    }
    pcVar11 = (char *)0x0;
    pcVar17 = " %d";
    while ((local_44 == 0 && (pcVar11 = pcVar11 + 1, (int)pcVar11 <= iVar4))) {
      iVar6 = piVar12[(long)pcVar11];
      iVar1 = 0;
      if (iVar6 != 0) {
        iVar1 = (iVar6 / 2 + iVar3) / iVar6;
      }
      local_68 = pcVar11;
      local_60 = pcVar17;
      lVar18 = FUN_004095c0(&local_44,lVar18,pcVar17,iVar1);
      pcVar17 = local_60;
      pcVar11 = local_68;
    }
  }
  else {
    lVar18 = 0;
  }
  if (local_44 == 0) {
    sqlite3_bind_text(uVar7,1,uVar9,0xffffffff,0);
    sqlite3_bind_text(uVar7,2,pcVar10,0xffffffff,0);
    sqlite3_bind_text(uVar7,3,lVar18,0xffffffff,0);
    sqlite3_step(uVar7);
    local_44 = sqlite3_reset(uVar7);
  }
  sVar13 = strlen(pcVar10);
  lVar14 = FUN_00410480(param_1 + 0x16,pcVar10,sVar13 & 0xffffffff);
  if (lVar14 == 0) {
    sqlite3_free(lVar18);
  }
  else {
    if (*(long *)(lVar14 + 0x10) != 0) {
      pcVar11 = "pEntry->zVal2==0";
      pcVar10 = "idxPopulateOneStat1";
      __line = 0x1f9b;
      goto LAB_00412614;
    }
    *(long *)(lVar14 + 0x10) = lVar18;
  }
LAB_00412da4:
  sqlite3_free(piVar12);
  FUN_00407374(&local_44,local_28);
  local_48 = local_44;
  pcVar11 = local_58;
  goto LAB_004124d0;
}

