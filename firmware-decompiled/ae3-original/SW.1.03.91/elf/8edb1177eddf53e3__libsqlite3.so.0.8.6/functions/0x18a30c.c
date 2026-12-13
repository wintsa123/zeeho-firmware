// 功能：功能未能确认；可见对 sqlite3_snprintf、memcpy 的调用。
// rea decompile_all
// name: FUN_0018a30c
// address: 0x18a30c
// body: available
// range: 0x18a30c-0x18ad47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018a30c(long *param_1,long *param_2,long *param_3,uint param_4,long param_5)

{
  byte *pbVar1;
  short *psVar2;
  long *plVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  undefined1 *puVar19;
  int iVar20;
  char *pcVar21;
  long lVar22;
  void *__src;
  uint uVar23;
  long lVar24;
  char *pcVar25;
  long lVar26;
  undefined8 *puVar27;
  long lVar28;
  ulong uVar29;
  undefined8 *puVar30;
  ulong in_stack_ffffffffffffff20;
  undefined *local_48;
  char *local_40;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (param_3 == (long *)0x0 && param_5 == 0) {
    return;
  }
  puVar27 = (undefined8 *)param_1[0x27];
  if (puVar27 == (undefined8 *)0x0) {
    return;
  }
  lVar28 = *param_1;
  if (*(char *)(lVar28 + 0xb5) != '\0') {
    if (param_5 != 0) {
      pcVar21 = "";
      goto LAB_0018a370;
    }
    iVar14 = *(int *)(lVar28 + 0xb0);
    *(int *)(puVar27 + 7) = iVar14;
    if (iVar14 == 1) {
      *(uint *)(puVar27 + 8) = *(uint *)(puVar27 + 8) | 1;
    }
  }
  if (((param_4 & 0xff) >> 5 & 1) == 0) goto LAB_0018a3e8;
  uVar23 = *(uint *)(puVar27 + 8);
  if ((uVar23 >> 3 & 1) != 0) {
    pcVar21 = "AUTOINCREMENT not allowed on WITHOUT ROWID tables";
LAB_0018a370:
    FUN_001454c0(param_1,pcVar21);
    return;
  }
  if ((uVar23 >> 2 & 1) == 0) {
    FUN_001454c0(param_1,"PRIMARY KEY missing on table %s",*puVar27);
    goto LAB_0018a3e8;
  }
  lVar24 = param_1[2];
  *(uint *)(puVar27 + 8) = uVar23 | 0x60;
  if ((*(byte *)(lVar28 + 0xb6) >> 1 & 1) == 0) {
    sVar9 = *(short *)((long)puVar27 + 0x46);
    for (lVar16 = 0; (int)lVar16 < (int)sVar9; lVar16 = lVar16 + 1) {
      lVar18 = puVar27[1] + lVar16 * 0x20;
      if ((*(byte *)(lVar18 + 0x1b) & 1) != 0) {
        *(undefined1 *)(lVar18 + 0x18) = 2;
      }
    }
  }
  if ((int)param_1[0x16] != 0) {
    lVar16 = FUN_00114ba8(lVar24);
    *(undefined4 *)(lVar16 + 0xc) = 2;
  }
  sVar9 = *(short *)((long)puVar27 + 0x44);
  if (sVar9 < 0) {
    lVar18 = FUN_0011ea28(puVar27[2]);
    iVar14 = 1;
    lVar16 = 2;
    for (iVar20 = 1; iVar20 < (int)(uint)*(ushort *)(lVar18 + 0x5e); iVar20 = iVar20 + 1) {
      lVar26 = *(long *)(lVar18 + 8);
      lVar22 = 0;
      do {
        if ((long)iVar14 * 2 == lVar22) {
          *(short *)(lVar26 + (long)iVar14 * 2) = *(short *)(lVar26 + lVar16);
          iVar14 = iVar14 + 1;
          goto LAB_0018a984;
        }
        lVar22 = lVar22 + 2;
      } while (*(short *)(lVar26 + lVar22 + -2) != *(short *)(lVar26 + lVar16));
      *(short *)(lVar18 + 0x60) = *(short *)(lVar18 + 0x60) + -1;
LAB_0018a984:
      lVar16 = lVar16 + 2;
    }
    *(short *)(lVar18 + 0x5e) = (short)iVar14;
  }
  else {
    local_20 = *(undefined8 *)
                (puVar27[1] +
                (-((ulong)(long)sVar9 >> 0x1f & 1) & 0xffffffe000000000 |
                ((long)sVar9 & 0xffffffffU) << 5));
    uVar11 = FUN_0011a6a4();
    local_18 = CONCAT44(local_18._4_4_,uVar11);
    uVar17 = FUN_00125584(lVar28,0x3b,&local_20,0);
    lVar16 = FUN_0013b714(*param_1,0,uVar17);
    if (lVar16 == 0) goto LAB_0018a3e8;
    *(undefined1 *)(lVar16 + 0x20) = *(undefined1 *)((long)param_1 + 0x10a);
    FUN_001894f0(param_1,0,0,0,lVar16,*(undefined1 *)((long)puVar27 + 0x4c),0,0,
                 in_stack_ffffffffffffff20 & 0xffffffff00000000,0,2);
    if ((*(char *)(lVar28 + 0x61) != '\0') || ((int)param_1[6] != 0)) goto LAB_0018a3e8;
    lVar18 = FUN_0011ea28(puVar27[2]);
    *(undefined2 *)((long)puVar27 + 0x44) = 0xffff;
  }
  bVar5 = *(byte *)(lVar18 + 99);
  bVar6 = *(byte *)(lVar28 + 0xb6);
  *(byte *)(lVar18 + 99) = bVar5 | 0x20;
  if ((bVar6 >> 1 & 1) == 0) {
    *(byte *)(lVar18 + 99) = bVar5 | 0x28;
  }
  uVar7 = *(ushort *)(lVar18 + 0x5e);
  uVar15 = (ulong)uVar7;
  if ((lVar24 != 0) && (0 < *(int *)(lVar18 + 0x58))) {
    puVar19 = (undefined1 *)FUN_00114ba8(lVar24);
    *puVar19 = 0xb;
  }
  lVar24 = puVar27[2];
  *(undefined4 *)(lVar18 + 0x58) = *(undefined4 *)(puVar27 + 7);
  for (; lVar24 != 0; lVar24 = *(long *)(lVar24 + 0x28)) {
    if ((*(byte *)(lVar24 + 99) & 3) != 2) {
      uVar8 = *(ushort *)(lVar24 + 0x5e);
      iVar14 = 0;
      for (lVar16 = 0; uVar15 << 1 != lVar16; lVar16 = lVar16 + 2) {
        lVar22 = 0;
        do {
          if ((ulong)uVar8 * 2 == lVar22) {
            iVar14 = iVar14 + 1;
            break;
          }
          lVar22 = lVar22 + 2;
        } while (*(short *)(*(long *)(lVar24 + 8) + lVar22 + -2) !=
                 *(short *)(*(long *)(lVar18 + 8) + lVar16));
      }
      if (iVar14 == 0) {
        *(ushort *)(lVar24 + 0x60) = uVar8;
      }
      else {
        if (((int)(uint)*(ushort *)(lVar24 + 0x60) < (int)((uint)uVar8 + iVar14)) &&
           (iVar14 = FUN_00125c08(lVar28,lVar24), iVar14 != 0)) goto LAB_0018a3e8;
        uVar23 = (uint)*(ushort *)(lVar24 + 0x5e);
        for (lVar16 = 0; uVar15 << 1 != lVar16; lVar16 = lVar16 + 2) {
          sVar9 = *(short *)(*(long *)(lVar18 + 8) + lVar16);
          lVar22 = 0;
          do {
            if ((ulong)*(ushort *)(lVar24 + 0x5e) * 2 == lVar22) {
              lVar22 = (long)(int)uVar23;
              uVar23 = uVar23 + 1;
              *(short *)(*(long *)(lVar24 + 8) + lVar22 * 2) = sVar9;
              *(undefined8 *)(*(long *)(lVar24 + 0x40) + lVar22 * 8) =
                   *(undefined8 *)(*(long *)(lVar18 + 0x40) + lVar16 * 4);
              break;
            }
            lVar22 = lVar22 + 2;
          } while (*(short *)(*(long *)(lVar24 + 8) + lVar22 + -2) != sVar9);
        }
      }
    }
  }
  sVar9 = *(short *)((long)puVar27 + 0x46);
  if ((int)(uint)uVar7 < (int)sVar9) {
    if (((int)(uint)*(ushort *)(lVar18 + 0x60) < (int)sVar9) &&
       (iVar14 = FUN_00125c08(lVar28,lVar18), iVar14 != 0)) goto LAB_0018a3e8;
    for (iVar14 = 0; iVar14 < *(short *)((long)puVar27 + 0x46); iVar14 = iVar14 + 1) {
      lVar16 = (long)(int)uVar15;
      lVar24 = 0;
      do {
        if (lVar16 * 2 == lVar24) {
          lVar24 = *(long *)(lVar18 + 0x40);
          uVar15 = (ulong)((int)uVar15 + 1);
          *(short *)(*(long *)(lVar18 + 8) + lVar16 * 2) = (short)iVar14;
          *(char **)(lVar24 + lVar16 * 8) = "BINARY";
          break;
        }
        psVar2 = (short *)(*(long *)(lVar18 + 8) + lVar24);
        lVar24 = lVar24 + 2;
      } while (iVar14 != *psVar2);
    }
  }
  else {
    *(short *)(lVar18 + 0x60) = sVar9;
  }
  FUN_00115b00(lVar18);
LAB_0018a3e8:
  uVar15 = FUN_0011ecc4(lVar28,puVar27[0xe]);
  uVar15 = uVar15 & 0xffffffff;
  if (puVar27[6] != 0) {
    FUN_00145b3c(param_1,puVar27,4,0);
  }
  iVar14 = 0;
  lVar24 = puVar27[1];
  for (iVar20 = (int)*(short *)((long)puVar27 + 0x46); 0 < iVar20; iVar20 = iVar20 + -1) {
    pbVar1 = (byte *)(lVar24 + 0x1a);
    lVar24 = lVar24 + 0x20;
    iVar14 = iVar14 + (uint)*pbVar1;
  }
  uVar10 = FUN_0011b4a4((iVar14 - ((int)*(short *)((long)puVar27 + 0x44) >> 0x1f)) * 4);
  lVar24 = puVar27[2];
  *(undefined2 *)((long)puVar27 + 0x4a) = uVar10;
  for (; lVar24 != 0; lVar24 = *(long *)(lVar24 + 0x28)) {
    FUN_0011b51c(lVar24);
  }
  if (*(char *)(lVar28 + 0xb5) == '\0') {
    lVar24 = FUN_0013a18c(param_1);
    if (lVar24 == 0) {
      return;
    }
    FUN_0013a76c(lVar24,0x75,0);
    if (puVar27[3] == 0) {
      pcVar25 = "TABLE";
      pcVar21 = "table";
    }
    else {
      pcVar25 = "VIEW";
      pcVar21 = "view";
    }
    if (param_5 == 0) {
      plVar3 = param_1 + 0x1f;
      if ((param_4 & 0xff) == 0) {
        plVar3 = param_3;
      }
      uVar29 = *plVar3 - param_1[0x1d];
      if (*(char *)*plVar3 != ';') {
        uVar29 = (ulong)(uint)((int)plVar3[1] + (int)uVar29);
      }
      lVar16 = FUN_00149c7c(lVar28,"CREATE %s %.*s",pcVar25,uVar29);
    }
    else {
      iVar13 = (int)param_1[7];
      iVar14 = iVar13 + 3;
      *(int *)(param_1 + 7) = iVar14;
      iVar20 = iVar13 + 1;
      FUN_00115bec(param_1);
      FUN_0013a098(lVar24,0x6e,1,*(undefined4 *)((long)param_1 + 0x7c),uVar15);
      FUN_00114b84(lVar24,0x10);
      *(undefined4 *)((long)param_1 + 0x34) = 2;
      iVar12 = *(int *)(lVar24 + 0xb8);
      FUN_0013a098(lVar24,0xd,iVar20,0,iVar12 + 1);
      if ((int)param_1[6] != 0) {
        return;
      }
      lVar16 = FUN_00173570(param_1,param_5);
      if (lVar16 == 0) {
        return;
      }
      *(undefined2 *)((long)puVar27 + 0x46) = *(undefined2 *)(lVar16 + 0x46);
      puVar27[1] = *(undefined8 *)(lVar16 + 8);
      *(undefined8 *)(lVar16 + 8) = 0;
      *(undefined2 *)(lVar16 + 0x46) = 0;
      FUN_0012d8d8(lVar28,lVar16);
      local_20 = CONCAT44(iVar20,(int)local_20);
      local_20 = CONCAT71(local_20._1_7_,0xd);
      local_18 = 0;
      uStack_10 = 0;
      FUN_001674a4(param_1,param_5,&local_20);
      if ((int)param_1[6] != 0) {
        return;
      }
      FUN_0013a778(lVar24,iVar20);
      FUN_00124204(lVar24,iVar12);
      uVar11 = FUN_0013a76c(lVar24,0xe,local_20._4_4_);
      FUN_0013a098(lVar24,0x66,local_18 & 0xffffffff,local_18._4_4_,iVar13 + 2);
      FUN_0013a344(lVar24,puVar27,0);
      FUN_0013a0f4(lVar24,0x79,1,iVar14);
      FUN_0013a098(lVar24,0x7a,1,iVar13 + 2,iVar14);
      FUN_0013a828(lVar24,uVar11);
      FUN_00124204(lVar24,uVar11);
      FUN_0013a76c(lVar24,0x75,1);
      iVar14 = 0;
      for (lVar16 = 0; (int)lVar16 < (int)*(short *)((long)puVar27 + 0x46); lVar16 = lVar16 + 1) {
        iVar20 = 0;
        pcVar25 = *(char **)(puVar27[1] + lVar16 * 0x20);
        while (cVar4 = *pcVar25, cVar4 != '\0') {
          pcVar25 = pcVar25 + 1;
          if (cVar4 == '\"') {
            iVar20 = iVar20 + 1;
          }
          iVar20 = iVar20 + 1;
        }
        iVar14 = iVar14 + iVar20 + 7;
      }
      pcVar25 = (char *)*puVar27;
      iVar20 = 0;
      while (cVar4 = *pcVar25, cVar4 != '\0') {
        pcVar25 = pcVar25 + 1;
        if (cVar4 == '\"') {
          iVar20 = iVar20 + 1;
        }
        iVar20 = iVar20 + 1;
      }
      iVar14 = iVar20 + 2 + iVar14;
      if (iVar14 < 0x32) {
        pcVar25 = "";
        local_48 = &DAT_001b5266;
        local_40 = ",";
      }
      else {
        pcVar25 = "\n  ";
        local_48 = &DAT_001b5265;
        local_40 = ",\n  ";
      }
      iVar14 = iVar14 + *(short *)((long)puVar27 + 0x46) * 6 + 0x23;
      lVar16 = FUN_00124b0c((long)iVar14);
      if (lVar16 == 0) {
        FUN_0011c490(lVar28);
      }
      else {
        sqlite3_snprintf(iVar14,lVar16,"CREATE TABLE ");
        iVar20 = FUN_0011a6a4(lVar16);
        local_20._0_4_ = iVar20;
        FUN_0012431c(lVar16,&local_20,*puVar27);
        iVar20 = (int)local_20;
        local_20 = CONCAT44(local_20._4_4_,(int)local_20 + 1);
        *(undefined1 *)(lVar16 + iVar20) = 0x28;
        iVar20 = 0;
        puVar30 = (undefined8 *)puVar27[1];
        while( true ) {
          if (*(short *)((long)puVar27 + 0x46) <= iVar20) break;
          sqlite3_snprintf(iVar14 - (int)local_20,lVar16 + (int)local_20,pcVar25);
          iVar13 = (int)local_20;
          iVar20 = iVar20 + 1;
          iVar12 = FUN_0011a6a4(lVar16 + (int)local_20);
          local_20._0_4_ = iVar13 + iVar12;
          FUN_0012431c(lVar16,&local_20,*puVar30);
          __src = *(void **)(&DAT_001c9ef8 + (long)(int)(*(byte *)((long)puVar30 + 0x19) - 0x41) * 8
                            );
          iVar13 = FUN_0011a6a4(__src);
          memcpy((void *)(lVar16 + (int)local_20),__src,(long)iVar13);
          local_20 = CONCAT44(local_20._4_4_,(int)local_20 + iVar13);
          pcVar25 = local_40;
          puVar30 = puVar30 + 4;
        }
        sqlite3_snprintf(iVar14 - (int)local_20,lVar16 + (int)local_20,"%s",local_48);
      }
    }
    uVar29 = -(uVar15 >> 0x1f) & 0xffffffe000000000 | uVar15 << 5;
    FUN_00188d9c(param_1,
                 "UPDATE %Q.%s SET type=\'%s\', name=%Q, tbl_name=%Q, rootpage=#%d, sql=%Q WHERE rowid=#%d"
                 ,*(undefined8 *)(*(long *)(lVar28 + 0x20) + uVar29),"sqlite_master",pcVar21,
                 *puVar27,*puVar27,*(undefined4 *)((long)param_1 + 0x7c),lVar16,(int)param_1[0xf]);
    FUN_001269e8(lVar28,lVar16);
    FUN_0013a83c(param_1,uVar15);
    if (((*(uint *)(puVar27 + 8) >> 3 & 1) != 0) &&
       (*(long *)(*(long *)(*(long *)(lVar28 + 0x20) + uVar29 + 0x18) + 0x68) == 0)) {
      FUN_00188d9c(param_1,"CREATE TABLE %Q.sqlite_sequence(name,seq)",
                   *(undefined8 *)(*(long *)(lVar28 + 0x20) + uVar29));
    }
    uVar17 = FUN_00149c7c(lVar28,"tbl_name=\'%q\' AND type!=\'trigger\'",*puVar27);
    FUN_0013a464(lVar24,uVar15,uVar17);
  }
  if (*(char *)(lVar28 + 0xb5) != '\0') {
    lVar24 = FUN_00125eb8(puVar27[0xe] + 8,*puVar27,puVar27);
    if (lVar24 == 0) {
      uVar23 = *(uint *)(lVar28 + 0x2c);
      param_1[0x27] = 0;
      *(uint *)(lVar28 + 0x2c) = uVar23 | 1;
      if (puVar27[3] == 0) {
        if (*param_2 != 0) {
          param_3 = param_2;
        }
        iVar14 = FUN_00112ed8(param_1[0x1d],(int)*param_3 - (int)param_1[0x1d]);
        *(int *)(puVar27 + 10) = iVar14 + 0xd;
      }
    }
    else {
      FUN_0011c490(lVar28);
    }
  }
  return;
}

