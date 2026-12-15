// 功能：功能未能确认；可见对 sqlite3_mprintf、sqlite3_vtab_config 的调用。
// rea decompile_all
// name: FUN_00192ac0
// address: 0x192ac0
// body: available
// range: 0x192ac0-0x19324f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00192ac0(undefined8 param_1,long param_2,int param_3,long param_4,undefined8 *param_5,
                undefined8 *param_6,int param_7)

{
  undefined8 *__dest;
  void *__dest_00;
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  size_t sVar5;
  size_t sVar6;
  undefined8 *__s;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char *pcVar10;
  long lVar11;
  undefined8 local_70;
  undefined *local_68 [4];
  undefined *local_48;
  undefined8 *local_40 [4];
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_68[0] = DAT_001cbb58;
  local_68[1] = PTR_s_Wrong_number_of_columns_for_an_r_001cbb60;
  local_68[2] = PTR_s_Too_few_columns_for_an_rtree_tab_001cbb68;
  local_68[3] = PTR_s_Too_many_columns_for_an_rtree_ta_001cbb70;
  local_48 = PTR_s_Auxiliary_rtree_columns_must_be_l_001cbb78;
  if (0x67 < param_3) {
    uVar4 = sqlite3_mprintf("%s","Too many columns for an rtree table");
    *param_6 = uVar4;
    return 1;
  }
  sqlite3_vtab_config(param_1,1);
  sVar5 = strlen(*(char **)(param_4 + 8));
  sVar6 = strlen(*(char **)(param_4 + 0x10));
  iVar2 = (int)sVar6;
  __s = (undefined8 *)sqlite3_malloc((int)sVar5 + iVar2 + 0x3ca);
  if (__s == (undefined8 *)0x0) {
    return 7;
  }
  sVar5 = (size_t)(int)sVar5;
  memset(__s,0,sVar5 + (long)iVar2 + 0x3ca);
  *(undefined4 *)(__s + 8) = 1;
  *__s = &DAT_001cc9e0;
  __dest = __s + 0x79;
  __dest_00 = (void *)((long)__dest + sVar5 + 1);
  *(bool *)((long)__s + 0x26) = param_2 != 0;
  __s[6] = __dest;
  __s[7] = __dest_00;
  memcpy(__dest,*(void **)(param_4 + 8),sVar5);
  memcpy(__dest_00,*(void **)(param_4 + 0x10),(long)iVar2);
  uVar4 = sqlite3_str_new(param_1);
  sqlite3_str_appendf(uVar4,"CREATE TABLE x(%s",*(undefined8 *)(param_4 + 0x18));
  for (lVar11 = 4; (int)lVar11 < param_3; lVar11 = lVar11 + 1) {
    if (**(char **)(param_4 + lVar11 * 8) == '+') {
      *(char *)((long)__s + 0x29) = *(char *)((long)__s + 0x29) + '\x01';
      lVar7 = *(long *)(param_4 + lVar11 * 8) + 1;
    }
    else {
      if (*(char *)((long)__s + 0x29) != '\0') break;
      *(char *)((long)__s + 0x25) = *(char *)((long)__s + 0x25) + '\x01';
      lVar7 = *(long *)(param_4 + lVar11 * 8);
    }
    sqlite3_str_appendf(uVar4,&DAT_001b5f14,lVar7);
  }
  sqlite3_str_appendf(uVar4,");");
  lVar7 = sqlite3_str_finish(uVar4);
  if (lVar7 == 0) {
    iVar2 = 7;
  }
  else if ((int)lVar11 < param_3) {
    iVar2 = 1;
    uVar4 = sqlite3_mprintf("%s",local_48);
    *param_6 = uVar4;
  }
  else {
    iVar2 = sqlite3_declare_vtab(param_1,lVar7);
    if (iVar2 != 0) {
      uVar4 = sqlite3_errmsg(param_1);
      uVar4 = sqlite3_mprintf("%s",uVar4);
      *param_6 = uVar4;
    }
  }
  sqlite3_free(lVar7);
  if (iVar2 != 0) goto LAB_00192f30;
  bVar1 = *(byte *)((long)__s + 0x25);
  *(byte *)((long)__s + 0x24) = bVar1 >> 1;
  if (bVar1 >> 1 == 0) {
    iVar3 = 2;
  }
  else if (bVar1 < 0xb) {
    if ((bVar1 & 1) == 0) {
      *(byte *)((long)__s + 0x27) = (bVar1 + 2) * '\x04';
      if (param_7 == 0) {
        uVar4 = sqlite3_mprintf("SELECT length(data) FROM \'%q\'.\'%q_node\' WHERE nodeno = 1",
                                __s[6],__s[7]);
        iVar2 = FUN_00192a58(param_1,uVar4,__s + 4);
        if (iVar2 != 0) goto LAB_00192ec8;
        if (*(int *)(__s + 4) < 0x1c0) {
          iVar2 = 0x10b;
          uVar8 = sqlite3_mprintf("undersize RTree blobs in \"%q_node\"",__s[7]);
          *param_6 = uVar8;
        }
      }
      else {
        local_40[0] = (undefined8 *)((ulong)local_40[0] & 0xffffffff00000000);
        uVar4 = sqlite3_mprintf("PRAGMA %Q.page_size",__s[6]);
        iVar2 = FUN_00192a58(param_1,uVar4,local_40);
        if (iVar2 == 0) {
          *(int *)(__s + 4) = (int)local_40[0] + -0x40;
          iVar3 = (uint)*(byte *)((long)__s + 0x27) * 0x33 + 4;
          if (iVar3 < (int)local_40[0] + -0x40) {
            *(int *)(__s + 4) = iVar3;
          }
        }
        else {
LAB_00192ec8:
          uVar8 = sqlite3_errmsg(param_1);
          uVar8 = sqlite3_mprintf("%s",uVar8);
          *param_6 = uVar8;
        }
      }
      sqlite3_free(uVar4);
      if (iVar2 != 0) goto LAB_00192f30;
      uVar4 = *(undefined8 *)(param_4 + 8);
      uVar8 = *(undefined8 *)(param_4 + 0x10);
      __s[3] = param_1;
      if (param_7 == 0) {
LAB_00192d28:
        local_40[0] = __s + 0xf;
        local_40[1] = __s + 0x10;
        local_40[2] = __s + 0x11;
        local_40[3] = __s + 0x12;
        local_20 = __s + 0x13;
        local_18 = __s + 0x14;
        local_10 = __s + 0x15;
        local_8 = __s + 0x16;
        iVar2 = sqlite3_table_column_metadata(param_1,__s[6],"sqlite_stat1",0,0,0,0,0,0);
        if (iVar2 == 0) {
          lVar11 = sqlite3_mprintf("SELECT stat FROM %Q.sqlite_stat1 WHERE tbl = \'%q_rowid\'",
                                   __s[6],__s[7]);
          if (lVar11 == 0) {
            iVar2 = 7;
          }
          else {
            iVar2 = sqlite3_prepare_v2(param_1,lVar11,0xffffffff,&local_70,0);
            if (iVar2 == 0) {
              iVar2 = sqlite3_step(local_70);
              if (iVar2 == 100) {
                lVar7 = sqlite3_column_int64(local_70,0);
              }
              else {
                lVar7 = 0;
              }
              iVar2 = sqlite3_finalize(local_70);
              if (iVar2 == 0) {
                if (lVar7 == 0) goto LAB_0019314c;
                if (lVar7 < 100) {
                  lVar7 = 100;
                }
                __s[9] = lVar7;
              }
            }
            else if (iVar2 != 7) {
LAB_0019314c:
              iVar2 = 0;
              __s[9] = 0x100000;
            }
            sqlite3_free(lVar11);
          }
        }
        else {
          if (iVar2 == 1) {
            iVar2 = 0;
          }
          __s[9] = 0x100000;
        }
        for (lVar11 = 0; iVar2 == 0 && (int)lVar11 < 8; lVar11 = lVar11 + 1) {
          if (((int)lVar11 == 3) && (*(char *)((long)__s + 0x29) != '\0')) {
            pcVar10 = 
            "INSERT INTO\"%w\".\"%w_rowid\"(rowid,nodeno)VALUES(?1,?2)ON CONFLICT(rowid)DO UPDATE SET nodeno=excluded.nodeno"
            ;
          }
          else {
            pcVar10 = (&PTR_s_INSERT_OR_REPLACE_INTO___q____q__001c9f50)[lVar11];
          }
          lVar7 = sqlite3_mprintf(pcVar10,uVar4,uVar8);
          if (lVar7 == 0) {
            iVar2 = 7;
          }
          else {
            iVar2 = sqlite3_prepare_v3(param_1,lVar7,0xffffffff,1,local_40[lVar11],0);
          }
          sqlite3_free(lVar7);
        }
        if (*(char *)((long)__s + 0x29) == '\0') {
LAB_0019312c:
          if (iVar2 == 0) {
            *param_5 = __s;
            return 0;
          }
        }
        else {
          lVar11 = sqlite3_mprintf("SELECT * FROM \"%w\".\"%w_rowid\" WHERE rowid=?1",uVar4,uVar8);
          __s[0xb] = lVar11;
          if (lVar11 != 0) {
            uVar9 = sqlite3_str_new(param_1);
            sqlite3_str_appendf(uVar9,"UPDATE \"%w\".\"%w_rowid\"SET ",uVar4,uVar8);
            for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)((long)__s + 0x29); iVar2 = iVar2 + 1) {
              if (iVar2 != 0) {
                sqlite3_str_append(uVar9,&DAT_001b16d9,1);
              }
              if (iVar2 < (int)(uint)*(byte *)((long)__s + 0x2a)) {
                sqlite3_str_appendf(uVar9,"a%d=coalesce(?%d,a%d)",iVar2,iVar2 + 2,iVar2);
              }
              else {
                sqlite3_str_appendf(uVar9,"a%d=?%d",iVar2,iVar2 + 2);
              }
            }
            sqlite3_str_appendf(uVar9," WHERE rowid=?1");
            lVar11 = sqlite3_str_finish(uVar9);
            if (lVar11 != 0) {
              iVar2 = sqlite3_prepare_v3(param_1,lVar11,0xffffffff,1,__s + 0x17,0);
              sqlite3_free(lVar11);
              goto LAB_0019312c;
            }
          }
LAB_00192fe4:
          iVar2 = 7;
        }
      }
      else {
        uVar9 = sqlite3_str_new(param_1);
        sqlite3_str_appendf(uVar9,
                            "CREATE TABLE \"%w\".\"%w_rowid\"(rowid INTEGER PRIMARY KEY,nodeno",
                            uVar4,uVar8);
        for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)((long)__s + 0x29); iVar2 = iVar2 + 1) {
          sqlite3_str_appendf(uVar9,&DAT_001b5fb2,iVar2);
        }
        sqlite3_str_appendf(uVar9,
                            ");CREATE TABLE \"%w\".\"%w_node\"(nodeno INTEGER PRIMARY KEY,data);",
                            uVar4,uVar8);
        sqlite3_str_appendf(uVar9,
                            "CREATE TABLE \"%w\".\"%w_parent\"(nodeno INTEGER PRIMARY KEY,parentnode);"
                            ,uVar4,uVar8);
        sqlite3_str_appendf(uVar9,"INSERT INTO \"%w\".\"%w_node\"VALUES(1,zeroblob(%d))",uVar4,uVar8
                            ,*(undefined4 *)(__s + 4));
        lVar11 = sqlite3_str_finish(uVar9);
        if (lVar11 == 0) goto LAB_00192fe4;
        iVar2 = sqlite3_exec(param_1,lVar11,0,0,0);
        sqlite3_free(lVar11);
        if (iVar2 == 0) goto LAB_00192d28;
      }
      uVar4 = sqlite3_errmsg(param_1);
      uVar4 = sqlite3_mprintf("%s",uVar4);
      *param_6 = uVar4;
      goto LAB_00192f30;
    }
    iVar3 = 1;
  }
  else {
    iVar3 = 3;
  }
  iVar2 = 1;
  uVar4 = sqlite3_mprintf("%s",local_68[iVar3]);
  *param_6 = uVar4;
LAB_00192f30:
  FUN_00166080(__s);
  return iVar2;
}

