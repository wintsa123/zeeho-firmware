// 功能：功能未能确认；可见对 sqlite3_initialize、sqlite3_free 的调用。
// rea decompile_all
// name: sqlite3_open_v2
// address: 0x1a64c0
// body: available
// range: 0x1a64c0-0x1a64c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sqlite3_open_v2(undefined8 param_1,undefined8 *param_2,uint param_3,undefined8 param_4)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  code *pcVar15;
  undefined **ppuVar16;
  undefined *puVar17;
  uint uStack_74;
  undefined8 uStack_70;
  long lStack_68;
  undefined *apuStack_60 [7];
  undefined *puStack_28;
  
  *param_2 = 0;
  uStack_70 = 0;
  lStack_68 = 0;
  uStack_74 = param_3;
  uVar4 = sqlite3_initialize();
  if (uVar4 != 0) {
    return uVar4;
  }
  iVar5 = 0;
  if ((DAT_001cb6bc != 0) && ((uStack_74 >> 0xf & 1) == 0)) {
    if ((uStack_74 >> 0x10 & 1) == 0) {
      iVar5 = _DAT_001cb6c0;
    }
    else {
      iVar5 = 1;
    }
  }
  if ((uStack_74 >> 0x12 & 1) == 0) {
    if (DAT_001cb814 != 0) {
      uStack_74 = uStack_74 | 0x20000;
    }
  }
  else {
    uStack_74 = uStack_74 & 0xfffdffff;
  }
  uStack_74 = uStack_74 & 0xfff600e7;
  puVar7 = (undefined8 *)FUN_001260a0(0x2a8);
  if (puVar7 == (undefined8 *)0x0) goto LAB_001a5938;
  if (iVar5 != 0) {
    lVar8 = FUN_00112cd4(1);
    puVar7[3] = lVar8;
    if (lVar8 == 0) {
      sqlite3_free(puVar7);
      puVar7 = (undefined8 *)0x0;
      goto LAB_001a5938;
    }
  }
  sqlite3_mutex_enter(puVar7[3]);
  *(undefined4 *)(puVar7 + 5) = 2;
  *(undefined4 *)((long)puVar7 + 0x54) = 0xff;
  *(undefined4 *)(puVar7 + 0xe) = 0xf03b7906;
  puVar7[4] = puVar7 + 0x47;
  *(undefined4 *)(puVar7 + 0x2c) = 1;
  *(undefined8 *)((long)puVar7 + 0x7c) = 0x3b9aca003b9aca00;
  *(undefined8 *)((long)puVar7 + 0x84) = 0x3e8000007d0;
  *(undefined8 *)((long)puVar7 + 0x8c) = 0xee6b280000001f4;
  *(undefined8 *)((long)puVar7 + 0x94) = 0xa0000007f;
  *(undefined4 *)((long)puVar7 + 0xa4) = 1000;
  *(undefined4 *)(puVar7 + 0x15) = 0;
  *(undefined1 *)((long)puVar7 + 100) = 0xff;
  *(undefined1 *)((long)puVar7 + 0x5f) = 1;
  *(undefined8 *)((long)puVar7 + 0x9c) = 0x3e70000c350;
  puVar7[0x38] = 0;
  puVar7[0x39] = 0;
  puVar7[8] = DAT_001cb7f0;
  *(undefined4 *)((long)puVar7 + 0xac) = 0x7fffffff;
  *(undefined4 *)((long)puVar7 + 0x6c) = 0;
  *(uint *)(puVar7 + 6) = *(uint *)(puVar7 + 6) | 0x48060;
  puVar7[0x3a] = 0;
  puVar7[0x41] = 0;
  puVar7[0x42] = 0;
  puVar7[0x43] = 0;
  FUN_00145158(puVar7,"BINARY",1,0,FUN_0012b1d4,0);
  FUN_00145158(puVar7,"BINARY",3,0,FUN_0012b1d4,0);
  FUN_00145158(puVar7,"BINARY",2,0,FUN_0012b1d4,0);
  FUN_00145158(puVar7,"NOCASE",1,0,FUN_0011ca74,0);
  FUN_00145158(puVar7,"RTRIM",1,1,FUN_0012b1d4,0);
  if (*(char *)((long)puVar7 + 0x61) == '\0') {
    uVar9 = FUN_001270e8(puVar7,1,"BINARY",0);
    puVar7[2] = uVar9;
    *(uint *)((long)puVar7 + 0x4c) = uStack_74;
    if ((0x46 >> (uStack_74 & 7) & 1U) == 0) {
      uVar10 = FUN_001407c0(0x25d15);
    }
    else {
      uVar10 = FUN_001537f8(param_4,param_1,&uStack_74,puVar7,&uStack_70,&lStack_68);
    }
    uVar14 = uVar10 & 0xffffffff;
    if ((int)uVar10 == 0) {
      iVar5 = FUN_00161eb0(*puVar7,uStack_70,puVar7,puVar7[4] + 8,0,uStack_74 | 0x100);
      if (iVar5 == 0) {
        FUN_001299f4(*(undefined8 *)(puVar7[4] + 8));
        lVar8 = puVar7[4];
        uVar9 = FUN_0012b834(puVar7,*(undefined8 *)(lVar8 + 8));
        *(undefined8 *)(lVar8 + 0x18) = uVar9;
        if (*(char *)((long)puVar7 + 0x61) == '\0') {
          *(undefined1 *)((long)puVar7 + 0x5e) = *(undefined1 *)(*(long *)(puVar7[4] + 0x18) + 0x71)
          ;
        }
        FUN_0011d968(*(undefined8 *)(puVar7[4] + 8));
        lVar8 = puVar7[4];
        uVar9 = FUN_0012b834(puVar7,0);
        puVar13 = (undefined8 *)puVar7[4];
        *(undefined8 *)(lVar8 + 0x38) = uVar9;
        *puVar13 = &DAT_001b122f;
        *(undefined1 *)(puVar13 + 2) = 3;
        lVar8 = puVar7[4];
        *(undefined **)(lVar8 + 0x20) = &DAT_001b12a4;
        *(undefined1 *)(lVar8 + 0x30) = 1;
        *(undefined4 *)(puVar7 + 0xe) = 0xa029a697;
        if (*(char *)((long)puVar7 + 0x61) == '\0') {
          FUN_0012761c(puVar7,0);
          iVar5 = sqlite3_overload_function(puVar7,"MATCH",2);
          if (iVar5 == 7) {
            FUN_0011c490(puVar7);
          }
          iVar5 = sqlite3_errcode(puVar7);
          if (*(char *)((long)puVar7 + 0x61) == '\0') {
            if (iVar5 == 0) {
              puVar11 = (undefined4 *)sqlite3_malloc(0x50);
              if (puVar11 == (undefined4 *)0x0) {
                iVar5 = 7;
              }
              else {
                *(undefined8 *)(puVar11 + 1) = 0;
                *(undefined8 *)(puVar11 + 3) = 0;
                *(undefined8 *)(puVar11 + 9) = 0;
                *(undefined8 *)(puVar11 + 0xb) = 0;
                *(undefined8 *)(puVar11 + 0xd) = 0;
                *(undefined8 *)(puVar11 + 0xf) = 0;
                *(code **)(puVar11 + 6) = FUN_001545b4;
                *(undefined8 **)(puVar11 + 8) = puVar7;
                *puVar11 = 2;
                *(code **)(puVar11 + 2) = FUN_0012fdc8;
                *(code **)(puVar11 + 4) = FUN_001218e4;
                *(undefined8 *)(puVar11 + 0x11) = 0;
                puVar11[0x13] = 0;
                iVar5 = sqlite3_create_module_v2
                                  (puVar7,&DAT_001b6ac3,&DAT_001c9fd0,puVar11,FUN_0011c2a8);
                if ((((iVar5 == 0) &&
                     (iVar5 = sqlite3_create_function(puVar7,"fts5_decode",2,1,0,FUN_00151c88,0,0),
                     iVar5 == 0)) &&
                    (iVar5 = sqlite3_create_function
                                       (puVar7,"fts5_decode_none",2,1,puVar7,FUN_00151c88,0,0),
                    iVar5 == 0)) &&
                   (iVar5 = sqlite3_create_function
                                      (puVar7,"fts5_rowid",0xffffffff,1,0,&LAB_0013f1d4,0,0),
                   iVar5 == 0)) {
                  ppuVar16 = apuStack_60 + 1;
                  apuStack_60[0] = PTR_s_fts5_expr_001cbb80;
                  apuStack_60[1] = PTR_LAB_001cbb88;
                  apuStack_60[2] = PTR_s_fts5_expr_tcl_001cbb90;
                  apuStack_60[3] = PTR_LAB_001cbb98;
                  apuStack_60[4] = PTR_s_fts5_isalnum_001b1604_0x26_001cbba0;
                  apuStack_60[5] = PTR_FUN_001cbba8;
                  apuStack_60[6] = PTR_s_fts5_fold_001b15d4_0x26_001cbbb0;
                  puStack_28 = PTR_LAB_001cbbb8;
                  for (iVar6 = 0; iVar5 == 0 && iVar6 < 4; iVar6 = iVar6 + 1) {
                    iVar5 = sqlite3_create_function
                                      (puVar7,ppuVar16[-1],0xffffffff,1,puVar11,*ppuVar16,0,0);
                    ppuVar16 = ppuVar16 + 2;
                  }
                  if (iVar5 == 0) {
                    iVar6 = 0;
                    memcpy(apuStack_60,&PTR_s_snippet_001cbbc0,0x60);
                    ppuVar16 = apuStack_60;
                    while (iVar5 == 0 && iVar6 < 3) {
                      iVar6 = iVar6 + 1;
                      iVar5 = (**(code **)(puVar11 + 6))
                                        (puVar11,*ppuVar16,ppuVar16[1],ppuVar16[2],ppuVar16[3]);
                      ppuVar16 = ppuVar16 + 4;
                    }
                    if (iVar5 == 0) {
                      iVar6 = 0;
                      memcpy(apuStack_60,&PTR_s_unicode61_001cbc20,0x60);
                      ppuVar16 = apuStack_60 + 1;
                      while (iVar5 == 0 && iVar6 < 3) {
                        iVar6 = iVar6 + 1;
                        iVar5 = (**(code **)(puVar11 + 2))(puVar11,ppuVar16[-1],puVar11,ppuVar16,0);
                        ppuVar16 = ppuVar16 + 4;
                      }
                      if (((iVar5 == 0) &&
                          (iVar5 = sqlite3_create_module_v2
                                             (puVar7,"fts5vocab",&DAT_001ca088,puVar11,0),
                          iVar5 == 0)) &&
                         (iVar5 = sqlite3_create_function
                                            (puVar7,&DAT_001b6ac3,1,1,puVar11,FUN_00121f74,0,0),
                         iVar5 == 0)) {
                        iVar5 = sqlite3_create_function
                                          (puVar7,"fts5_source_id",0,1,puVar11,&LAB_00138bec,0,0);
                        goto LAB_001a5f18;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
LAB_001a5f18:
            if (iVar5 == 0) {
              if (DAT_001cdda0 != 0) {
                uVar4 = 0;
                do {
                  uVar9 = FUN_00112cd4(2);
                  sqlite3_mutex_enter();
                  if (uVar4 < DAT_001cdda0) {
                    pcVar15 = *(code **)(DAT_001cdda8 + (ulong)uVar4 * 8);
                  }
                  else {
                    pcVar15 = (code *)0x0;
                  }
                  bVar2 = uVar4 < DAT_001cdda0;
                  sqlite3_mutex_leave(uVar9);
                  apuStack_60[0] = (undefined *)0x0;
                  if ((pcVar15 != (code *)0x0) &&
                     (iVar5 = (*pcVar15)(puVar7,apuStack_60,&PTR_sqlite3_aggregate_context_001ca600)
                     , iVar5 != 0)) {
                    bVar2 = false;
                    FUN_00144b9c(puVar7,iVar5,"automatic extension loading failed: %s",
                                 apuStack_60[0]);
                  }
                  uVar4 = uVar4 + 1;
                  sqlite3_free(apuStack_60[0]);
                } while (bVar2);
              }
              iVar6 = sqlite3_errcode(puVar7);
              iVar5 = 0;
              if (iVar6 != 0) goto LAB_001a5b88;
            }
          }
          if (((*(char *)((long)puVar7 + 0x61) == '\0') && (iVar5 == 0)) &&
             (iVar5 = sqlite3_create_module(puVar7,"fts4aux",&DAT_001ca140,0), iVar5 == 0)) {
            puVar12 = (undefined2 *)sqlite3_malloc(0x20);
            if (puVar12 == (undefined2 *)0x0) {
              iVar5 = 7;
            }
            else {
              *puVar12 = 0x101;
              *(undefined8 *)(puVar12 + 2) = 0;
              *(undefined8 *)(puVar12 + 6) = 0;
              *(undefined8 *)(puVar12 + 0xc) = 0;
              lVar8 = FUN_00131e1c(puVar12,"simple",7,&DAT_001ca1f8);
              if (((lVar8 == 0) &&
                  (lVar8 = FUN_00131e1c(puVar12,"porter",7,&DAT_001ca230), lVar8 == 0)) &&
                 (lVar8 = FUN_00131e1c(puVar12,"unicode61",10,&DAT_001ca268), lVar8 == 0)) {
                iVar5 = sqlite3_create_function
                                  (puVar7,"fts3_tokenizer",1,5,puVar12,FUN_0015639c,0,0);
                if (((iVar5 == 0) &&
                    (iVar5 = sqlite3_create_function
                                       (puVar7,"fts3_tokenizer",2,5,puVar12,FUN_0015639c,0,0),
                    iVar5 == 0)) &&
                   ((iVar5 = sqlite3_overload_function(puVar7,"snippet",0xffffffff), iVar5 == 0 &&
                    ((((iVar5 = sqlite3_overload_function(puVar7,"offsets",1), iVar5 == 0 &&
                       (iVar5 = sqlite3_overload_function(puVar7,"matchinfo",1), iVar5 == 0)) &&
                      (iVar5 = sqlite3_overload_function(puVar7,"matchinfo",2), iVar5 == 0)) &&
                     (iVar5 = sqlite3_overload_function(puVar7,"optimize",1), iVar5 == 0)))))) {
                  iVar5 = sqlite3_create_module_v2(puVar7,"fts3",&DAT_001ca2a0,puVar12,FUN_0011be34)
                  ;
                  if ((iVar5 == 0) &&
                     (iVar5 = sqlite3_create_module_v2(puVar7,&DAT_001b6b4e,&DAT_001ca2a0,puVar12,0)
                     , iVar5 == 0)) {
                    iVar5 = sqlite3_create_module(puVar7,"fts3tokenize",&DAT_001ca358,puVar12);
                  }
                  goto LAB_001a61d4;
                }
              }
              else {
                iVar5 = 7;
              }
              FUN_0011bdc8(puVar12);
              sqlite3_free(puVar12);
            }
          }
LAB_001a61d4:
          if (((*(char *)((long)puVar7 + 0x61) == '\0') && (iVar5 == 0)) &&
             ((iVar5 = sqlite3_create_function(puVar7,"rtreenode",2,1,0,&LAB_001567ec,0,0),
              iVar5 == 0 &&
              (((iVar5 = sqlite3_create_function(puVar7,"rtreedepth",1,1,0,FUN_0013ddf8,0,0),
                iVar5 == 0 &&
                (iVar5 = sqlite3_create_function
                                   (puVar7,"rtreecheck",0xffffffff,1,0,FUN_001937b0,0,0), iVar5 == 0
                )) && (iVar5 = sqlite3_create_module_v2(puVar7,"rtree",&DAT_001cc9e0,0,0),
                      iVar5 == 0)))))) {
            iVar5 = sqlite3_create_module_v2(puVar7,"rtree_i32",&DAT_001cc9e0,1,0);
          }
          if (*(char *)((long)puVar7 + 0x61) == '\0') {
            if (iVar5 == 0) {
              uVar4 = 0;
              puVar17 = &DAT_001ca41c;
              while (iVar5 == 0 && uVar4 < 0xf) {
                uVar4 = uVar4 + 1;
                iVar5 = sqlite3_create_function
                                  (puVar7,*(undefined8 *)(puVar17 + -0xc),
                                   *(undefined4 *)(puVar17 + -4),0x801,puVar17,
                                   *(undefined8 *)(puVar17 + 4),0,0);
                puVar17 = puVar17 + 0x18;
              }
              uVar4 = 0;
              ppuVar16 = &PTR_s_json_group_array_001ca578;
              while (iVar5 == 0 && uVar4 < 2) {
                uVar4 = uVar4 + 1;
                iVar5 = sqlite3_create_window_function
                                  (puVar7,*ppuVar16,*(undefined4 *)(ppuVar16 + 1),0x801,0,
                                   ppuVar16[2],ppuVar16[3],ppuVar16[4],FUN_00137bbc,0);
                ppuVar16 = ppuVar16 + 5;
              }
              lVar8 = 0;
              while( true ) {
                bVar2 = false;
                bVar3 = true;
                if (iVar5 == 0) {
                  bVar3 = (int)lVar8 != 0;
                  bVar2 = (int)lVar8 == 1;
                }
                if (bVar3 && !bVar2) break;
                iVar5 = sqlite3_create_module
                                  (puVar7,(&PTR_s_json_each_001ca5c8)[lVar8 * 2],
                                   (&PTR_DAT_001ca5d0)[lVar8 * 2],0);
                lVar8 = lVar8 + 1;
              }
              goto LAB_001a632c;
            }
LAB_001a6330:
            FUN_0012761c(puVar7,iVar5);
          }
          else {
LAB_001a632c:
            if (iVar5 != 0) goto LAB_001a6330;
          }
          FUN_0012921c(puVar7,0,DAT_001cb6d8,DAT_001cb6dc);
          sqlite3_wal_autocheckpoint(puVar7,1000);
        }
      }
      else {
        if (iVar5 == 0xc0a) {
          iVar5 = 7;
        }
        FUN_0012761c(puVar7,iVar5);
      }
    }
    else {
      if ((int)uVar10 == 7) {
        FUN_0011c490(puVar7);
      }
      pcVar1 = "%s";
      if (lStack_68 == 0) {
        pcVar1 = (char *)0x0;
      }
      FUN_00144b9c(puVar7,uVar14 & 0xffffffff,pcVar1);
      sqlite3_free(lStack_68);
    }
  }
LAB_001a5b88:
  sqlite3_mutex_leave(puVar7[3]);
LAB_001a5938:
  uVar4 = sqlite3_errcode(puVar7);
  if (uVar4 == 7) {
    sqlite3_close(puVar7);
    puVar7 = (undefined8 *)0x0;
  }
  else if (uVar4 != 0) {
    *(undefined4 *)(puVar7 + 0xe) = 0x4b771290;
  }
  *param_2 = puVar7;
  sqlite3_free(uStack_70);
  return uVar4 & 0xff;
}

