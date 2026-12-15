// 功能：功能未能确认；可见对 sqlite3_file_control、sqlite3_free 的调用。
// rea decompile_all
// name: FUN_00181240
// address: 0x181240
// body: available
// range: 0x181240-0x18343b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00181240(long *param_1,undefined8 param_2,long *param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  long lVar16;
  byte *pbVar17;
  byte *pbVar18;
  long lVar19;
  long lVar20;
  short *psVar21;
  undefined8 *puVar22;
  int *piVar23;
  undefined *puVar24;
  byte bVar25;
  char *pcVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  long lVar29;
  int *piVar30;
  undefined8 uVar31;
  undefined **ppuVar32;
  int extraout_w8;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 extraout_x8_01;
  undefined8 extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  undefined8 extraout_x9;
  long extraout_x9_00;
  undefined8 *puVar33;
  undefined8 *puVar34;
  int iVar35;
  ulong uVar36;
  ulong uVar37;
  long lVar38;
  ulong uVar39;
  undefined8 *puVar40;
  long *plVar41;
  undefined8 in_stack_fffffffffffffed0;
  undefined8 *local_78;
  undefined8 *local_68;
  ulong local_60;
  int local_50;
  int local_4c;
  undefined8 local_48;
  long local_40;
  undefined *local_38 [3];
  long local_20;
  byte *pbStack_18;
  byte *local_10;
  undefined8 uStack_8;
  
  puVar33 = (undefined8 *)*param_1;
  lVar16 = FUN_0013a18c();
  if (lVar16 == 0) {
    return;
  }
  *(byte *)(lVar16 + 0xc1) = *(byte *)(lVar16 + 0xc1) | 0x40;
  *(undefined4 *)(param_1 + 7) = 2;
  uVar6 = FUN_00145748(param_1,param_2,param_3,&local_48);
  uVar36 = (ulong)uVar6;
  if ((int)uVar6 < 0) {
    return;
  }
  lVar38 = puVar33[4];
  if ((uVar6 == 1) && (iVar7 = FUN_00162964(param_1), iVar7 != 0)) {
    return;
  }
  pbVar17 = (byte *)FUN_001254d4(puVar33,local_48);
  if (pbVar17 == (byte *)0x0) {
    return;
  }
  if (param_5 == 0) {
    pbVar18 = (byte *)FUN_001254d4(puVar33,param_4);
  }
  else {
    pbVar18 = (byte *)FUN_00149c7c(puVar33,&DAT_001b4136,param_4);
  }
  local_60 = -(ulong)(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar36 << 5;
  lVar20 = lVar38 + local_60;
  if ((int)param_3[1] == 0) {
    lVar38 = 0;
  }
  else {
    lVar38 = *(long *)(lVar38 + (-(ulong)(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar36 << 5));
  }
  iVar7 = FUN_001455f8(param_1,0x13,pbVar17,pbVar18,lVar38);
  if (iVar7 != 0) goto LAB_001813cc;
  *(undefined4 *)(puVar33 + 0x46) = 0;
  local_20 = 0;
  uStack_8 = 0;
  pbStack_18 = pbVar17;
  local_10 = pbVar18;
  iVar7 = sqlite3_file_control(puVar33,lVar38,0xe,&local_20);
  if (iVar7 == 0) {
    FUN_00129094(lVar16,1);
    FUN_00139198(lVar16,0,0,local_20,0xffffffffffffffff);
    FUN_0013a27c(lVar16,local_20);
    sqlite3_free(local_20);
    goto LAB_001813cc;
  }
  if (iVar7 != 0xc) {
    if (local_20 != 0) {
      FUN_001454c0(param_1,"%s");
      sqlite3_free(local_20);
    }
    *(int *)(param_1 + 3) = iVar7;
    *(int *)(param_1 + 6) = (int)param_1[6] + 1;
    goto LAB_001813cc;
  }
  lVar19 = FUN_00115e20(pbVar17);
  if ((lVar19 == 0) ||
     (((*(byte *)(lVar19 + 9) & 1) != 0 && (iVar7 = FUN_0017b130(param_1), iVar7 != 0))))
  goto LAB_001813cc;
  if (((*(byte *)(lVar19 + 9) >> 1 & 1) == 0) &&
     (((*(byte *)(lVar19 + 9) >> 2 & 1) == 0 || (pbVar18 == (byte *)0x0)))) {
    FUN_001391d4(lVar16,lVar19);
  }
  switch(*(undefined1 *)(lVar19 + 8)) {
  case 0:
    uVar15 = *(undefined4 *)(lVar19 + 0xc);
    FUN_00114c14(lVar16,uVar36);
    if ((pbVar18 != (byte *)0x0) && ((*(byte *)(lVar19 + 9) >> 3 & 1) == 0)) {
      lVar16 = FUN_0013b0f8(lVar16,2,&DAT_001ae038);
      *(uint *)(lVar16 + 4) = uVar6;
      *(uint *)(lVar16 + 0x1c) = uVar6;
      *(undefined4 *)(lVar16 + 0x20) = uVar15;
      uVar15 = FUN_00113668(lVar16 + 0x18,pbVar18);
      *(undefined4 *)(extraout_x8_04 + 0xc) = uVar15;
      break;
    }
    lVar38 = FUN_0013b0f8(lVar16,3,&DAT_001ae040);
    *(uint *)(lVar38 + 4) = uVar6;
    *(uint *)(lVar38 + 0x1c) = uVar6;
    *(undefined4 *)(lVar38 + 0x24) = uVar15;
    goto LAB_001830d4;
  case 1:
    if (pbVar18 != (byte *)0x0) {
      iVar7 = FUN_00112fe0(pbVar18,"none");
      uVar27 = extraout_x8;
      if (iVar7 == 0) {
LAB_001818d8:
        uVar14 = 0;
      }
      else {
        iVar7 = FUN_00112fe0(pbVar18,"full");
        if (iVar7 == 0) {
          uVar14 = 1;
          uVar27 = extraout_x8_00;
        }
        else {
          iVar7 = FUN_00112fe0(pbVar18,"incremental");
          if (iVar7 == 0) {
            uVar14 = 2;
            uVar27 = extraout_x8_01;
          }
          else {
            uVar14 = FUN_00113668(pbVar18);
            uVar27 = extraout_x8_02;
            if (2 < uVar14) goto LAB_001818d8;
          }
        }
      }
      *(char *)((long)puVar33 + 100) = (char)uVar14;
      iVar7 = FUN_0010edd8(uVar27,uVar14);
      if ((iVar7 == 0) && (uVar14 - 1 < 2)) {
        iVar7 = *(int *)(lVar16 + 0xb8);
        lVar38 = FUN_0013b0f8(lVar16,5,&DAT_001ae008);
        *(uint *)(lVar38 + 4) = uVar6;
        *(uint *)(lVar38 + 0x1c) = uVar6;
        *(int *)(lVar38 + 0x38) = iVar7 + 4;
        *(uint *)(lVar38 + 100) = uVar6;
        *(uint *)(lVar38 + 0x6c) = uVar14 - 1;
        FUN_00114c14(lVar16,uVar36);
      }
      break;
    }
    iVar7 = FUN_0010ee4c(*(undefined8 *)(lVar20 + 8));
    goto LAB_001815e0;
  case 2:
    if (pbVar18 != (byte *)0x0) {
      uVar6 = *(uint *)(lVar19 + 0xc);
      if (*(char *)((long)puVar33 + 0x5f) == '\0') {
        uVar6 = uVar6 & 0xffffbfff;
      }
      cVar5 = FUN_0011ccf0(pbVar18,0);
      if (cVar5 == '\0') {
        *(uint *)(puVar33 + 6) = *(uint *)(puVar33 + 6) & (uVar6 ^ 0xffffffff);
        if (uVar6 == 0x80000) {
          puVar33[0x53] = 0;
        }
      }
      else {
        *(uint *)(puVar33 + 6) = *(uint *)(puVar33 + 6) | uVar6;
      }
      FUN_0013a1bc(lVar16,0x9f);
LAB_00181ad0:
      FUN_0010ed70(puVar33);
      break;
    }
    FUN_001391d4(lVar16,lVar19);
    puVar24 = (undefined *)(ulong)((*(uint *)(puVar33 + 6) & *(uint *)(lVar19 + 0xc)) != 0);
    goto LAB_00181560;
  default:
    if (pbVar18 != (byte *)0x0) {
      uVar15 = FUN_00113668(pbVar18);
      sqlite3_busy_timeout(puVar33,uVar15);
    }
    puVar24 = (undefined *)(long)*(int *)(puVar33 + 0x50);
    goto LAB_00181560;
  case 4:
    if (pbVar18 != (byte *)0x0) {
      uVar15 = FUN_00113668(pbVar18);
      *(undefined4 *)(*(long *)(lVar20 + 0x18) + 0x74) = uVar15;
      goto LAB_0018153c;
    }
    puVar24 = (undefined *)(long)*(int *)(*(long *)(lVar20 + 0x18) + 0x74);
    goto LAB_00181560;
  case 5:
    if (pbVar18 != (byte *)0x0) {
      local_38[0] = (undefined *)CONCAT44(local_38[0]._4_4_,1);
      iVar7 = FUN_001134dc(pbVar18);
      if (iVar7 != 0) {
        FUN_00129b78(*(undefined8 *)(lVar20 + 8),(ulong)local_38[0] & 0xffffffff);
      }
      cVar5 = FUN_0011ccf0(pbVar18,(int)local_38[0] != 0);
      uVar6 = *(uint *)(puVar33 + 6) | 0x20;
      if (cVar5 == '\0') {
        uVar6 = *(uint *)(puVar33 + 6) & 0xffffffdf;
      }
      *(uint *)(puVar33 + 6) = uVar6;
      goto LAB_00181ad0;
    }
    if ((*(uint *)(puVar33 + 6) >> 5 & 1) == 0) goto LAB_001831f0;
    iVar7 = FUN_00129b78(*(undefined8 *)(lVar20 + 8),0);
    goto LAB_001815e0;
  case 6:
    if (pbVar18 != (byte *)0x0) {
      cVar5 = FUN_0011ccf0(pbVar18,0);
      puVar24 = &DAT_001aac5c;
      if (cVar5 != '\0') {
        puVar24 = &DAT_001adfe0;
      }
      FUN_00144c84(puVar33,"like",2,1,puVar24,FUN_0013de6c,0,0,0,0,0);
      FUN_00144c84(puVar33,"like",3,1,puVar24,FUN_0013de6c,0,0,0,0,0);
      FUN_00144c84(puVar33,&DAT_001b41c2,2,1,&DAT_001aac58,FUN_0013de6c,0,0,0,0,0);
      FUN_0010ed34(puVar33,&DAT_001b41c2,0xc);
      uVar15 = 4;
      if (cVar5 != '\0') {
        uVar15 = 0xc;
      }
      FUN_0010ed34(puVar33,"like",uVar15);
    }
    break;
  case 7:
    *(undefined4 *)(param_1 + 7) = 2;
    iVar7 = 0;
    for (plVar41 = (long *)puVar33[0x42]; plVar41 != (long *)0x0; plVar41 = (long *)*plVar41) {
      FUN_0013a534(lVar16,1,"is",iVar7,*(undefined8 *)plVar41[2]);
      iVar7 = iVar7 + 1;
    }
    break;
  case 8:
    *(undefined4 *)(param_1 + 7) = 1;
    iVar7 = 0;
    while( true ) {
      lVar38 = sqlite3_compileoption_get(iVar7);
      if (lVar38 == 0) break;
      FUN_0013a260(lVar16,1,lVar38);
      FUN_0013a0f4(lVar16,0x51,1);
      iVar7 = iVar7 + 1;
    }
LAB_001830d4:
    *(byte *)(lVar16 + 0xc1) = *(byte *)(lVar16 + 0xc1) & 0xbf;
    break;
  case 10:
    *(undefined4 *)(param_1 + 7) = 3;
    for (uVar36 = 0; (int)uVar36 < *(int *)(puVar33 + 5); uVar36 = uVar36 + 1) {
      lVar38 = *(long *)(puVar33[4] + uVar36 * 0x20 + 8);
      if (lVar38 != 0) {
        lVar38 = **(long **)(lVar38 + 8);
        if (*(char *)(lVar38 + 0x13) == '\0') {
          pcVar26 = *(char **)(lVar38 + 0xd0);
        }
        else {
          pcVar26 = "";
        }
        FUN_0013a534(lVar16,1,&DAT_001b41b0,uVar36 & 0xffffffff,
                     *(undefined8 *)(puVar33[4] + uVar36 * 0x20),pcVar26);
      }
    }
    break;
  case 0xb:
    FUN_00114c14(lVar16,uVar36);
    if (pbVar18 == (byte *)0x0) {
      *(int *)(param_1 + 7) = (int)param_1[7] + 2;
      lVar16 = FUN_0013b0f8(lVar16,9,&DAT_001adfe4);
      *(uint *)(lVar16 + 4) = uVar6;
      *(uint *)(lVar16 + 0x1c) = uVar6;
      *(undefined4 *)(lVar16 + 0x94) = 0xfffff830;
      break;
    }
    FUN_00113668(pbVar18);
    uVar15 = FUN_0011368c();
    FUN_00162c44(param_1,0,uVar36);
    FUN_0013a098(lVar16,0x6b,uVar36,3,uVar15);
    *(undefined4 *)(*(long *)(lVar20 + 0x18) + 0x74) = uVar15;
LAB_0018153c:
    FUN_00129b14(*(undefined8 *)(lVar20 + 8),uVar15);
    break;
  case 0xc:
    if (pbVar18 != (byte *)0x0) {
      if ((*(ushort *)(*(long *)(puVar33[4] + 0x18) + 0x72) & 5) != 1) {
        ppuVar32 = &PTR_s_UTF_8_001c9d88;
        do {
          if (ppuVar32[-2] == (undefined *)0x0) {
            FUN_001454c0(param_1,"unsupported encoding: %s",pbVar18);
            goto LAB_001813cc;
          }
          iVar7 = FUN_00112fe0(pbVar18);
          ppuVar32 = ppuVar32 + 2;
        } while (iVar7 != 0);
        cVar5 = *(char *)(extraout_x9_00 + 8);
        if (cVar5 == '\0') {
          cVar5 = '\x02';
        }
        *(char *)((long)puVar33 + 0x5e) = cVar5;
        *(char *)(*(long *)(extraout_x8_03 + 0x18) + 0x71) = cVar5;
      }
      break;
    }
    iVar7 = FUN_0017b130(param_1);
    if (iVar7 != 0) break;
    pcVar26 = (&PTR_DAT_001c9d78)[(ulong)*(byte *)(*param_1 + 0x5e) * 2];
    goto LAB_00181718;
  case 0xd:
    iVar35 = (int)param_1[7];
    iVar7 = iVar35 + 6;
    *(int *)(param_1 + 7) = iVar7;
    FUN_00162c0c(param_1,uVar36);
    plVar41 = *(long **)(*(long *)(puVar33[4] +
                                   (-(ulong)(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar36 << 5) +
                                  0x18) + 0x10);
    while (plVar41 != (long *)0x0) {
      if (pbVar18 == (byte *)0x0) {
        puVar34 = (undefined8 *)plVar41[2];
        plVar41 = (long *)*plVar41;
      }
      else {
        puVar34 = (undefined8 *)FUN_0017b620(param_1,0,pbVar18,lVar38);
        plVar41 = (long *)0x0;
      }
      if ((puVar34 != (undefined8 *)0x0) && (puVar34[4] != 0)) {
        FUN_00139d54(param_1,uVar36,*(undefined4 *)(puVar34 + 7),0,*puVar34);
        iVar11 = *(short *)((long)puVar34 + 0x46) + iVar7;
        if ((int)param_1[7] < iVar11) {
          *(int *)(param_1 + 7) = iVar11;
        }
        FUN_00147958(param_1,0,uVar36,puVar34,0x6d);
        iVar11 = 1;
        FUN_0013a260(lVar16,iVar35 + 1,*puVar34);
        for (lVar20 = puVar34[4]; lVar20 != 0; lVar20 = *(long *)(lVar20 + 8)) {
          puVar22 = (undefined8 *)FUN_00115738(puVar33,*(undefined8 *)(lVar20 + 0x10),lVar38);
          if (puVar22 != (undefined8 *)0x0) {
            local_40 = 0;
            FUN_00139d54(param_1,uVar36,*(undefined4 *)(puVar22 + 7),0,*puVar22);
            iVar8 = FUN_001470bc(param_1,puVar22,lVar20,&local_40,0);
            if (iVar8 != 0) goto LAB_001813cc;
            if (local_40 == 0) {
              FUN_00147958(param_1,iVar11,uVar36,puVar22,0x6d);
            }
            else {
              FUN_0013a098(lVar16,0x6d,iVar11,*(undefined4 *)(local_40 + 0x58),uVar36);
              FUN_0014791c(param_1,local_40);
            }
          }
          iVar11 = iVar11 + 1;
        }
        if (*(int *)((long)param_1 + 0x34) < iVar11) {
          *(int *)((long)param_1 + 0x34) = iVar11;
        }
        iVar8 = FUN_0013a76c(lVar16,0x24,0);
        iVar11 = 1;
        for (lVar20 = puVar34[4]; lVar20 != 0; lVar20 = *(long *)(lVar20 + 8)) {
          lVar19 = FUN_00115738(puVar33,*(undefined8 *)(lVar20 + 0x10),lVar38);
          local_40 = 0;
          local_38[0] = (undefined *)0x0;
          if (lVar19 != 0) {
            FUN_001470bc(param_1,lVar19,lVar20,&local_40,local_38);
          }
          uVar15 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
          lVar29 = 0;
          while( true ) {
            iVar2 = *(int *)(lVar20 + 0x28);
            if (iVar2 <= (int)lVar29) break;
            if (local_38[0] == (undefined *)0x0) {
              uVar10 = *(undefined4 *)(lVar20 + lVar29 * 0x10 + 0x40);
            }
            else {
              uVar10 = *(undefined4 *)(local_38[0] + lVar29 * 4);
            }
            iVar2 = iVar7 + (int)lVar29;
            FUN_0014dca4(lVar16,puVar34,0,uVar10,iVar2);
            FUN_0013a0f4(lVar16,0x32,iVar2,uVar15);
            lVar29 = lVar29 + 1;
          }
          if (local_40 == 0) {
            if (lVar19 != 0) {
              FUN_0013a098(lVar16,0x1e,iVar11,*(int *)(lVar16 + 0xb8) + 2,iVar7);
              FUN_0013a828(lVar16,uVar15);
            }
          }
          else {
            uVar27 = FUN_0012c00c(puVar33);
            FUN_0013a214(lVar16,0x66,iVar7,iVar2,iVar35 + 5,uVar27,*(undefined4 *)(lVar20 + 0x28));
            FUN_0013a1cc(lVar16,0x1d,iVar11,uVar15,iVar35 + 5,0);
          }
          if ((*(uint *)(puVar34 + 8) >> 5 & 1) == 0) {
            uVar27 = 0x81;
          }
          else {
            uVar27 = 0x49;
          }
          FUN_0013a0f4(lVar16,uVar27,0,iVar35 + 2);
          iVar2 = iVar11 + -1;
          iVar11 = iVar11 + 1;
          FUN_0013a534(lVar16,iVar35 + 3,&DAT_001b41a6,*(undefined8 *)(lVar20 + 0x10),iVar2);
          FUN_0013a0f4(lVar16,0x51,iVar35 + 1,4);
          FUN_00114b68(lVar16,uVar15);
          FUN_001269e8(puVar33,local_38[0]);
        }
        FUN_0013a0f4(lVar16,5,0,iVar8 + 1);
        FUN_00124204(lVar16,iVar8);
      }
    }
    break;
  case 0xe:
    if (((pbVar18 != (byte *)0x0) && (lVar38 = FUN_00115738(puVar33,pbVar18,lVar38), lVar38 != 0))
       && (lVar20 = *(long *)(lVar38 + 0x20), lVar20 != 0)) {
      *(undefined4 *)(param_1 + 7) = 8;
      iVar7 = 0;
      FUN_00162c0c(param_1,uVar36);
      do {
        piVar23 = (int *)(lVar20 + 0x40);
        for (iVar35 = 0; iVar35 < *(int *)(lVar20 + 0x28); iVar35 = iVar35 + 1) {
          uVar27 = FUN_00115dbc(*(undefined1 *)(lVar20 + 0x2e));
          uVar28 = FUN_00115dbc(*(undefined1 *)(lVar20 + 0x2d));
          FUN_0013a534(lVar16,1,"iissssss",iVar7,iVar35,*(undefined8 *)(lVar20 + 0x10),
                       *(undefined8 *)(*(long *)(lVar38 + 8) + (long)*piVar23 * 0x20),
                       *(undefined8 *)(piVar23 + 2),uVar27,uVar28,&DAT_001b41bd);
          piVar23 = piVar23 + 4;
        }
        lVar20 = *(long *)(lVar20 + 8);
        iVar7 = iVar7 + 1;
      } while (lVar20 != 0);
    }
    break;
  case 0x10:
    if (((pbVar18 == (byte *)0x0) || (iVar7 = FUN_001134dc(pbVar18,local_38), iVar7 == 0)) ||
       ((int)local_38[0] < 1)) {
      local_38[0] = (undefined *)CONCAT44(local_38[0]._4_4_,0x7fffffff);
    }
    FUN_00162c44(param_1,0,uVar36);
    FUN_0013a0f4(lVar16,0x46,(ulong)local_38[0] & 0xffffffff,1);
    uVar15 = FUN_0013a76c(lVar16,0x3b,uVar36);
    FUN_0013a76c(lVar16,0x51,1);
    FUN_0013a0f4(lVar16,0x53,1,0xffffffff);
    FUN_0013a0f4(lVar16,0x2f,1,uVar15);
    FUN_00124204(lVar16,uVar15);
    break;
  case 0x11:
    if ((pbVar18 != (byte *)0x0) && (lVar38 = FUN_00115800(puVar33,pbVar18,lVar38), lVar38 != 0)) {
      if (*(int *)(lVar19 + 0xc) == 0) {
        uVar3 = *(ushort *)(lVar38 + 0x5e);
        uVar15 = 3;
      }
      else {
        uVar3 = *(ushort *)(lVar38 + 0x60);
        uVar15 = 6;
      }
      lVar20 = *(long *)(lVar38 + 0x18);
      *(undefined4 *)(param_1 + 7) = uVar15;
      uVar37 = 0;
      FUN_00162c0c(param_1,uVar36);
      while( true ) {
        if ((int)(uint)uVar3 <= (int)uVar37) break;
        sVar4 = *(short *)(*(long *)(lVar38 + 8) + uVar37 * 2);
        uVar36 = (ulong)sVar4;
        if (sVar4 < 0) {
          uVar27 = 0;
        }
        else {
          uVar27 = *(undefined8 *)
                    (*(long *)(lVar20 + 8) +
                    (-(uVar36 >> 0x1f & 1) & 0xffffffe000000000 | (uVar36 & 0xffffffff) << 5));
        }
        FUN_0013a534(lVar16,1,&DAT_001b41a0,uVar37 & 0xffffffff,uVar36,uVar27);
        if (*(int *)(lVar19 + 0xc) != 0) {
          FUN_0013a534(lVar16,4,&DAT_001b41a5,*(undefined1 *)(*(long *)(lVar38 + 0x38) + uVar37),
                       *(undefined8 *)(*(long *)(lVar38 + 0x40) + uVar37 * 8),
                       (int)uVar37 < (int)(uint)*(ushort *)(lVar38 + 0x5e));
        }
        uVar37 = uVar37 + 1;
        FUN_0013a0f4(lVar16,0x51,1,(int)param_1[7]);
      }
    }
    break;
  case 0x12:
    if ((pbVar18 != (byte *)0x0) && (lVar38 = FUN_00115738(puVar33,pbVar18,lVar38), lVar38 != 0)) {
      *(undefined4 *)(param_1 + 7) = 5;
      FUN_00162c0c(param_1,uVar36);
      iVar7 = 0;
      for (puVar34 = *(undefined8 **)(lVar38 + 0x10); puVar34 != (undefined8 *)0x0;
          puVar34 = (undefined8 *)puVar34[5]) {
        local_38[0] = PTR_s_c_001b69dd_0x21_001cb910;
        local_38[1] = PTR_s_u_001b3439_0xc_001cb918;
        local_38[2] = PTR_DAT_001cb920;
        FUN_0013a534(lVar16,1,"isisi",iVar7,*puVar34,*(char *)((long)puVar34 + 0x62) != '\0',
                     local_38[(ulong)*(byte *)((long)puVar34 + 99) & 3],puVar34[9] != 0);
        iVar7 = iVar7 + 1;
      }
    }
    break;
  case 0x13:
    local_50 = 100;
    cVar5 = (&DAT_001aa420)[*pbVar17];
    lVar38 = *param_3;
    *(undefined4 *)(param_1 + 7) = 6;
    if (lVar38 == 0) {
      uVar6 = 0xffffffff;
    }
    if ((pbVar18 != (byte *)0x0) && (FUN_001134dc(pbVar18,&local_50), local_50 < 1)) {
      local_50 = extraout_w8;
    }
    FUN_0013a0f4(lVar16,0x46,local_50 + -1,1);
    for (uVar36 = 0; uVar14 = (uint)uVar36, (int)uVar14 < *(int *)(puVar33 + 5); uVar36 = uVar36 + 1
        ) {
      if ((int)uVar6 < 0 || uVar6 == uVar14) {
        FUN_00162c0c(param_1,uVar36 & 0xffffffff);
        iVar7 = 0;
        lVar38 = *(long *)(puVar33[4] + uVar36 * 0x20 + 0x18);
        uVar9 = 0;
        plVar41 = *(long **)(lVar38 + 0x10);
        while( true ) {
          uVar1 = uVar9 + 1;
          if (plVar41 == (long *)0x0) break;
          lVar20 = *(long *)(plVar41[2] + 0x10);
          if ((*(uint *)(plVar41[2] + 0x40) & 0x20) != 0) {
            uVar1 = uVar9;
          }
          uVar9 = uVar1;
          while( true ) {
            if (lVar20 == 0) break;
            lVar20 = *(long *)(lVar20 + 0x28);
            uVar9 = uVar9 + 1;
          }
          plVar41 = (long *)*plVar41;
          if (iVar7 < (int)(uVar9 - uVar1)) {
            iVar7 = uVar9 - uVar1;
          }
        }
        piVar23 = (int *)FUN_00125068(puVar33,-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 |
                                              (ulong)uVar1 << 2);
        if (piVar23 == (int *)0x0) break;
        uVar37 = 0;
        for (plVar41 = *(long **)(lVar38 + 0x10); iVar35 = (int)uVar37, plVar41 != (long *)0x0;
            plVar41 = (long *)*plVar41) {
          lVar20 = plVar41[2];
          if ((*(uint *)(lVar20 + 0x40) >> 5 & 1) == 0) {
            iVar35 = iVar35 + 1;
            piVar23[iVar35] = *(int *)(lVar20 + 0x38);
          }
          lVar20 = *(long *)(lVar20 + 0x10);
          uVar39 = (ulong)iVar35;
          while( true ) {
            uVar37 = uVar39 & 0xffffffff;
            uVar39 = uVar39 + 1;
            if (lVar20 == 0) break;
            piVar23[uVar39] = *(int *)(lVar20 + 0x58);
            lVar20 = *(long *)(lVar20 + 0x28);
          }
        }
        *piVar23 = iVar35;
        *(undefined1 *)((long)param_1 + 0x1f) = 0;
        *(undefined4 *)(param_1 + 5) = 0;
        iVar35 = iVar7 + 8;
        if (iVar7 + 8 < (int)param_1[7]) {
          iVar35 = (int)param_1[7];
        }
        *(int *)(param_1 + 7) = iVar35;
        FUN_0013a214(lVar16,0x94,2,uVar37,1,piVar23,0xfffffff1);
        FUN_00114b84(lVar16,uVar14 & 0xff);
        uVar15 = FUN_0013a76c(lVar16,0x32,2);
        uVar27 = FUN_00149c7c(puVar33,"*** in database %s ***\n",
                              *(undefined8 *)(puVar33[4] + uVar36 * 0x20));
        FUN_0013a214(lVar16,0x6a,0,3,0,uVar27,0xfffffff9);
        FUN_0013a098(lVar16,0x65,2,3);
        FUN_0013add0(lVar16);
        FUN_00124204(lVar16,uVar15);
        for (local_68 = *(undefined8 **)(lVar38 + 0x10); local_68 != (undefined8 *)0x0;
            local_68 = (undefined8 *)*local_68) {
          puVar34 = (undefined8 *)local_68[2];
          if (0 < *(int *)(puVar34 + 7)) {
            if ((*(uint *)(puVar34 + 8) >> 5 & 1) == 0) {
              local_78 = (undefined8 *)0x0;
            }
            else {
              local_78 = (undefined8 *)FUN_0011ea28(puVar34[2]);
            }
            FUN_00147a18(param_1,puVar34,0x6d,0,1,0,&local_4c,&local_40);
            FUN_0013a0f4(lVar16,0x46,0,7);
            iVar7 = 8;
            for (lVar38 = puVar34[2]; lVar38 != 0; lVar38 = *(long *)(lVar38 + 0x28)) {
              FUN_0013a0f4(lVar16,0x46,0,iVar7);
              iVar7 = iVar7 + 1;
            }
            FUN_0013a0f4(lVar16,0x24,local_4c,0);
            iVar7 = FUN_0013a0f4(lVar16,0x53,7,1);
            if (cVar5 != 'q') {
              FUN_0013a098(lVar16,0x5a,local_4c,*(short *)((long)puVar34 + 0x46) + -1,3);
              FUN_00114b84(lVar16,0x80);
            }
            for (uVar37 = 0; (int)uVar37 < (int)*(short *)((long)puVar34 + 0x46);
                uVar37 = uVar37 + 1) {
              if (((int)*(short *)((long)puVar34 + 0x44) != (int)uVar37) &&
                 (*(char *)(puVar34[1] + uVar37 * 0x20 + 0x18) != '\0')) {
                FUN_0014dca4(lVar16,puVar34,local_4c,uVar37 & 0xffffffff,3);
                FUN_00114b84(lVar16,0x80);
                uVar15 = FUN_0013a76c(lVar16,0x33,3);
                uVar27 = FUN_00149c7c(puVar33,"NULL value in %s.%s",*puVar34,
                                      *(undefined8 *)(puVar34[1] + uVar37 * 0x20));
                FUN_0013a214(lVar16,0x6a,0,3,0,uVar27,0xfffffff9);
                FUN_0013add0(lVar16);
                FUN_00124204(lVar16,uVar15);
              }
            }
            if ((puVar34[6] != 0) && ((*(uint *)(puVar33 + 6) >> 9 & 1) == 0)) {
              piVar23 = (int *)FUN_0012a4a0(puVar33,puVar34[6],0);
              if (*(char *)((long)puVar33 + 0x61) == '\0') {
                uVar15 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
                uVar10 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
                iVar35 = *piVar23 + -1;
                *(int *)((long)param_1 + 0x44) = local_4c + 1;
                piVar30 = piVar23 + (long)iVar35 * 8 + 2;
                for (; 0 < iVar35; iVar35 = iVar35 + -1) {
                  FUN_0016c240(param_1,*(undefined8 *)piVar30,uVar15,0);
                  piVar30 = piVar30 + -8;
                }
                FUN_0016bfac(param_1,*(undefined8 *)(piVar23 + 2),uVar10,0x10);
                FUN_00114b68(lVar16,uVar15);
                uVar27 = *puVar34;
                *(undefined4 *)((long)param_1 + 0x44) = 0;
                uVar27 = FUN_00149c7c(puVar33,"CHECK constraint failed in %s",uVar27);
                FUN_0013a214(lVar16,0x6a,0,3,0,uVar27,0xfffffff9);
                FUN_0013add0(lVar16);
                FUN_00114b68(lVar16,uVar10);
              }
              FUN_0012d23c(puVar33,piVar23);
            }
            if (cVar5 != 'q') {
              iVar35 = 0;
              iVar11 = -1;
              puVar22 = (undefined8 *)0x0;
              for (puVar40 = (undefined8 *)puVar34[2]; puVar40 != (undefined8 *)0x0;
                  puVar40 = (undefined8 *)puVar40[5]) {
                uVar15 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
                if (puVar40 != local_78) {
                  iVar11 = FUN_0016c534(param_1,puVar40,local_4c,0,0,local_38,puVar22,iVar11);
                  FUN_0013a0f4(lVar16,0x53,iVar35 + 8,1);
                  uVar15 = FUN_0013a1cc(lVar16,0x1d,iVar35 + (int)local_40,uVar15,iVar11,
                                        *(undefined2 *)(puVar40 + 0xc));
                  FUN_0013a260(lVar16,3,&DAT_001b4211);
                  FUN_0013a098(lVar16,0x65,7,3);
                  FUN_0013a260(lVar16,4," missing from index ");
                  FUN_0013a098(lVar16,0x65,4,3);
                  uVar10 = FUN_0013a260(lVar16,4,*puVar40);
                  FUN_0013a098(lVar16,0x65,4,3);
                  uVar12 = FUN_0013add0(lVar16);
                  FUN_00124204(lVar16,uVar15);
                  if (*(char *)((long)puVar40 + 0x62) != '\0') {
                    uVar15 = FUN_00139e74(*(undefined8 *)(lVar16 + 0x18));
                    for (lVar38 = 0; (int)lVar38 < (int)(uint)*(ushort *)((long)puVar40 + 0x5e);
                        lVar38 = lVar38 + 1) {
                      sVar4 = *(short *)(puVar40[1] + lVar38 * 2);
                      if ((sVar4 < 0) ||
                         (*(char *)(puVar34[1] +
                                    (-((ulong)(long)sVar4 >> 0x1f & 1) & 0xffffffe000000000 |
                                    ((long)sVar4 & 0xffffffffU) << 5) + 0x18) == '\0')) {
                        FUN_0013a0f4(lVar16,0x32,iVar11 + (int)lVar38,uVar15);
                      }
                    }
                    uVar13 = FUN_0013a76c(lVar16,5,iVar35 + (int)local_40);
                    FUN_0013a828(lVar16,uVar15);
                    FUN_00124204(lVar16,uVar13);
                    FUN_0013a1cc(lVar16,0x26,iVar35 + (int)local_40,uVar15,iVar11,
                                 *(undefined2 *)((long)puVar40 + 0x5e));
                    FUN_0013a260(lVar16,3,"non-unique entry in index ");
                    FUN_0013a828(lVar16,uVar10);
                    FUN_00114b68(lVar16,uVar15);
                  }
                  FUN_00124204(lVar16,uVar12);
                  if ((int)local_38[0] != 0) {
                    FUN_00114b68(param_1[2]);
                  }
                  puVar22 = puVar40;
                }
                iVar35 = iVar35 + 1;
              }
            }
            FUN_0013a0f4(lVar16,5,local_4c,iVar7);
            FUN_00124204(lVar16,iVar7 + -1);
            if (cVar5 != 'q') {
              FUN_0013a260(lVar16,2,"wrong # of entries in index ");
              iVar7 = 0;
              for (puVar34 = (undefined8 *)puVar34[2]; puVar34 != (undefined8 *)0x0;
                  puVar34 = (undefined8 *)puVar34[5]) {
                if (puVar34 != local_78) {
                  FUN_0013a0f4(lVar16,0x68,iVar7 + (int)local_40,3);
                  uVar15 = FUN_0013a098(lVar16,0x35,iVar7 + 8,0,3);
                  FUN_00114b84(lVar16,0x90);
                  FUN_0013a260(lVar16,4,*puVar34);
                  FUN_0013a098(lVar16,0x65,4,2,3);
                  FUN_0013add0(lVar16);
                  FUN_00124204(lVar16,uVar15);
                }
                iVar7 = iVar7 + 1;
              }
            }
          }
        }
      }
    }
    lVar38 = FUN_0013b0f8(lVar16,7,&DAT_001ae01c);
    if (lVar38 != 0) {
      *(int *)(lVar38 + 8) = 1 - local_50;
      *(undefined1 *)(lVar38 + 0x31) = 0xff;
      *(undefined **)(lVar38 + 0x40) = &DAT_001b4263;
      *(char **)(lVar38 + 0x88) = "database disk image is malformed";
      *(undefined1 *)(lVar38 + 0x79) = 0xff;
    }
    lVar38 = FUN_00114ba8(lVar16,0);
    *(int *)(lVar38 + 0xc) = *(int *)(lVar16 + 0xb8) + -2;
    break;
  case 0x14:
    if (pbVar18 != (byte *)0x0) {
      uVar15 = FUN_0011a6a4(pbVar18);
      uVar36 = 0;
      do {
        uVar37 = uVar36 & 0xffffffff;
        if ((&PTR_s_delete_001b8600_7_001c9720)[uVar36] == (undefined *)0x0) break;
        iVar7 = sqlite3_strnicmp(pbVar18,(&PTR_s_delete_001b8600_7_001c9720)[uVar36],uVar15);
        if (iVar7 == 0) goto LAB_0018179c;
        uVar36 = uVar36 + 1;
      } while (uVar36 != 6);
    }
    if ((int)param_3[1] == 0) {
      uVar6 = 0;
      *(undefined4 *)(param_3 + 1) = 1;
    }
    uVar37 = 0xffffffff;
LAB_0018179c:
    uVar36 = (ulong)(*(int *)(puVar33 + 5) - 1U);
    uVar39 = -(ulong)(*(int *)(puVar33 + 5) - 1U >> 0x1f) & 0xffffffe000000000 | uVar36 << 5;
    while (uVar14 = (uint)uVar36, -1 < (int)uVar14) {
      if ((*(long *)(puVar33[4] + uVar39 + 8) != 0) && ((uVar6 == uVar14 || ((int)param_3[1] == 0)))
         ) {
        uVar27 = FUN_00114c14(lVar16,uVar36);
        FUN_0013a098(uVar27,7,uVar36,1,uVar37);
      }
      uVar39 = uVar39 - 0x20;
      uVar36 = (ulong)(uVar14 - 1);
    }
    uVar27 = 1;
    iVar7 = 1;
    goto LAB_00181684;
  case 0x15:
    lVar38 = **(long **)(*(long *)(lVar20 + 8) + 8);
    local_38[0] = (undefined *)0xfffffffffffffffe;
    if (pbVar18 != (byte *)0x0) {
      FUN_00121fb0(pbVar18,local_38);
      if ((long)local_38[0] < -1) {
        local_38[0] = (undefined *)0xffffffffffffffff;
      }
      *(undefined **)(lVar38 + 200) = local_38[0];
      if (*(long *)(lVar38 + 0x120) != 0) {
        *(undefined **)(*(long *)(lVar38 + 0x120) + 0x20) = local_38[0];
      }
    }
    puVar24 = *(undefined **)(lVar38 + 200);
    local_38[0] = puVar24;
    goto LAB_00181560;
  case 0x17:
    if (pbVar18 == (byte *)0x0) {
      uVar36 = 0xffffffff;
    }
    else {
      iVar7 = FUN_00112fe0(pbVar18,"exclusive");
      if (iVar7 == 0) {
        uVar36 = 1;
      }
      else {
        iVar7 = FUN_00112fe0(pbVar18,"normal");
        uVar36 = (ulong)-(uint)(iVar7 != 0);
      }
    }
    if ((int)param_3[1] == 0) {
      if ((int)uVar36 != -1) {
        lVar38 = 0x40;
        for (iVar7 = 2; iVar7 < *(int *)(puVar33 + 5); iVar7 = iVar7 + 1) {
          FUN_00114510(**(undefined8 **)(*(long *)(puVar33[4] + lVar38 + 8) + 8),uVar36 & 0xffffffff
                      );
          lVar38 = lVar38 + 0x20;
        }
        *(char *)((long)puVar33 + 99) = (char)uVar36;
        goto LAB_00181768;
      }
      uVar6 = (uint)*(byte *)((long)puVar33 + 99);
    }
    else {
LAB_00181768:
      uVar6 = FUN_00114510(**(undefined8 **)(*(long *)(lVar20 + 8) + 8),uVar36 & 0xffffffff);
    }
    pcVar26 = "exclusive";
    if (uVar6 != 1) {
      pcVar26 = "normal";
    }
    goto LAB_00181718;
  case 0x18:
    FUN_00162c0c(param_1,uVar36);
    iVar7 = (int)param_1[7] + 1;
    *(int *)(param_1 + 7) = iVar7;
    if ((&DAT_001aa420)[*pbVar17] == 'p') {
      FUN_0013a0f4(lVar16,0xa7,uVar36,iVar7);
    }
    else {
      FUN_00113668(pbVar18);
      uVar15 = FUN_0011368c();
      FUN_0013a098(lVar16,0xa8,uVar36,iVar7,uVar15);
    }
    uVar27 = 1;
    goto LAB_00181684;
  case 0x19:
    if (pbVar18 != (byte *)0x0) {
      FUN_00121fb0(pbVar18,local_38);
      if ((long)local_38[0] < 0) {
        local_38[0] = DAT_001cb7f0;
      }
      if ((int)param_3[1] == 0) {
        puVar33[8] = local_38[0];
      }
      uVar37 = (ulong)(*(int *)(puVar33 + 5) - 1U);
      uVar36 = -(ulong)(*(int *)(puVar33 + 5) - 1U >> 0x1f) & 0xffffffe000000000 | uVar37 << 5;
      while( true ) {
        puVar24 = local_38[0];
        uVar14 = (uint)uVar37;
        if ((int)uVar14 < 0) break;
        lVar20 = *(long *)(puVar33[4] + uVar36 + 8);
        if ((lVar20 != 0) && ((uVar14 == uVar6 || ((int)param_3[1] == 0)))) {
          plVar41 = *(long **)(lVar20 + 8);
          FUN_001299f4(lVar20);
          *(undefined **)(*plVar41 + 0xa0) = puVar24;
          FUN_00124ab4();
          FUN_0011d968(lVar20);
        }
        uVar36 = uVar36 - 0x20;
        uVar37 = (ulong)(uVar14 - 1);
      }
    }
    local_38[0] = (undefined *)0xffffffffffffffff;
    iVar7 = sqlite3_file_control(puVar33,lVar38,0x12,local_38);
    if (iVar7 != 0) {
      if (iVar7 != 0xc) {
        *(int *)(param_1 + 3) = iVar7;
        *(int *)(param_1 + 6) = (int)param_1[6] + 1;
      }
      break;
    }
    puVar24 = local_38[0];
    goto LAB_00181560;
  case 0x1b:
    if (pbVar18 == (byte *)0x0) {
      uVar14 = 0;
    }
    else {
      uVar14 = FUN_00113668(pbVar18);
      if ((uVar14 >> 1 & 1) == 0) break;
    }
    iVar7 = *(int *)((long)param_1 + 0x34);
    *(int *)((long)param_1 + 0x34) = iVar7 + 1;
    if (lVar38 == 0) {
      uVar6 = *(int *)(puVar33 + 5) - 1;
    }
    while (iVar35 = (int)uVar36, iVar35 <= (int)uVar6) {
      if (iVar35 != 1) {
        FUN_00162c0c(param_1,uVar36);
        for (plVar41 = *(long **)(*(long *)(puVar33[4] + local_60 + 0x18) + 0x10);
            plVar41 != (long *)0x0; plVar41 = (long *)*plVar41) {
          puVar34 = (undefined8 *)plVar41[2];
          if ((*(uint *)(puVar34 + 8) >> 8 & 1) != 0) {
            for (lVar38 = puVar34[2]; lVar38 != 0; lVar38 = *(long *)(lVar38 + 0x28)) {
              if (-1 < *(char *)(lVar38 + 99)) goto LAB_00183310;
            }
            sVar4 = *(short *)(puVar34 + 9);
            if ((short)(sVar4 + 0x2e) != 0) {
              FUN_00147958(param_1,iVar7,uVar36,puVar34,0x6d);
              FUN_0013a098(lVar16,0x21,iVar7,*(int *)(lVar16 + 0xb8) + 2 + (uVar14 & 1),
                           (int)(short)(sVar4 + 0x2e));
            }
LAB_00183310:
            uVar27 = FUN_00149c7c(puVar33,"ANALYZE \"%w\".\"%w\"",
                                  *(undefined8 *)(puVar33[4] + local_60),*puVar34);
            if ((uVar14 & 1) == 0) {
              FUN_0013a214(lVar16,0x8e,0,0,0,uVar27,0xfffffff9);
            }
            else {
              uVar15 = FUN_001154cc(param_1);
              FUN_0013a214(lVar16,0x6a,0,uVar15,0);
              FUN_0013a0f4(lVar16,0x51,uVar15,1);
            }
          }
        }
      }
      local_60 = local_60 + 0x20;
      uVar36 = (ulong)(iVar35 + 1);
    }
    FUN_0013a1bc(lVar16,0x9f);
    break;
  case 0x1c:
    if (pbVar18 != (byte *)0x0) {
      uVar15 = FUN_00113668(pbVar18);
      *(undefined4 *)((long)puVar33 + 0x6c) = uVar15;
      iVar7 = FUN_00129f18(extraout_x9,uVar15,0xffffffff,0);
      if (iVar7 == 7) {
        FUN_0011c490(puVar33);
      }
      break;
    }
    iVar7 = 0;
    if (*(long *)(lVar20 + 8) != 0) {
      iVar7 = *(int *)(*(long *)(*(long *)(lVar20 + 8) + 8) + 0x30);
    }
    puVar24 = (undefined *)(long)iVar7;
    goto LAB_00181560;
  case 0x1e:
    uVar27 = *(undefined8 *)(lVar20 + 8);
    if (pbVar18 == (byte *)0x0) {
      uVar6 = 0xffffffff;
    }
    else {
      iVar7 = sqlite3_stricmp(pbVar18,&DAT_001b413a);
      if (iVar7 == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = FUN_0011ccf0(pbVar18,0);
        uVar6 = uVar6 & 0xff;
      }
    }
    if (((int)param_3[1] == 0) && (uVar6 != 0xffffffff)) {
      for (lVar38 = 0; (int)lVar38 < *(int *)(puVar33 + 5); lVar38 = lVar38 + 1) {
        FUN_00129ce4(*(undefined8 *)(puVar33[4] + lVar38 * 0x20 + 8),uVar6);
      }
    }
    iVar7 = FUN_00129ce4(uVar27,uVar6);
    goto LAB_001815e0;
  case 0x1f:
    sqlite3_db_release_memory(puVar33);
    break;
  case 0x20:
    if ((pbVar18 != (byte *)0x0) && (iVar7 = FUN_00121fb0(pbVar18,local_38), iVar7 == 0)) {
      sqlite3_soft_heap_limit64(local_38[0]);
    }
    puVar24 = (undefined *)sqlite3_soft_heap_limit64(0xffffffffffffffff);
    goto LAB_00181560;
  case 0x21:
    if (pbVar18 != (byte *)0x0) {
      if (*(char *)((long)puVar33 + 0x5f) == '\0') {
        pcVar26 = "Safety level may not be changed inside a transaction";
        goto LAB_00181c90;
      }
      if (uVar6 == 1) break;
      cVar5 = FUN_0011cc20(pbVar18,0,1);
      bVar25 = cVar5 + 1U & 7;
      *(undefined1 *)(lVar20 + 0x11) = 1;
      if (bVar25 == 0) {
        bVar25 = 1;
      }
      *(byte *)(lVar20 + 0x10) = bVar25;
      goto LAB_00181ad0;
    }
    puVar24 = (undefined *)(long)(int)(*(byte *)(lVar20 + 0x10) - 1);
    goto LAB_00181560;
  case 0x22:
    if ((pbVar18 != (byte *)0x0) && (lVar38 = FUN_0017b620(param_1,2,pbVar18,lVar38), lVar38 != 0))
    {
      iVar7 = 0;
      iVar35 = 0;
      lVar20 = FUN_0011ea28(*(undefined8 *)(lVar38 + 0x10));
      *(undefined4 *)(param_1 + 7) = 6;
      FUN_00162c0c(param_1,uVar36);
      FUN_00173640(param_1,lVar38);
      puVar34 = *(undefined8 **)(lVar38 + 8);
      while( true ) {
        uVar15 = (undefined4)((ulong)in_stack_fffffffffffffed0 >> 0x20);
        if (*(short *)(lVar38 + 0x46) <= iVar35) break;
        if ((*(byte *)((long)puVar34 + 0x1b) >> 1 & 1) == 0) {
          if ((*(byte *)((long)puVar34 + 0x1b) & 1) == 0) {
            iVar11 = 0;
          }
          else if (lVar20 == 0) {
            iVar11 = 1;
          }
          else {
            psVar21 = *(short **)(lVar20 + 8);
            iVar11 = 1;
            do {
              if (*psVar21 == iVar35) break;
              iVar11 = iVar11 + 1;
              psVar21 = psVar21 + 1;
            } while (iVar11 <= *(short *)(lVar38 + 0x46));
          }
          uVar28 = *puVar34;
          uVar27 = FUN_001220cc(puVar34,"");
          if (puVar34[1] == 0) {
            uVar31 = 0;
          }
          else {
            uVar31 = *(undefined8 *)(puVar34[1] + 8);
          }
          in_stack_fffffffffffffed0 = CONCAT44(uVar15,iVar11);
          FUN_0013a534(lVar16,1,"issisi",iVar35 - iVar7,uVar28,uVar27,*(char *)(puVar34 + 3) != '\0'
                       ,uVar31,in_stack_fffffffffffffed0);
        }
        else {
          iVar7 = iVar7 + 1;
        }
        iVar35 = iVar35 + 1;
        puVar34 = puVar34 + 4;
      }
    }
    break;
  case 0x23:
    if (pbVar18 != (byte *)0x0) {
      uVar6 = *pbVar18 - 0x30;
      if (2 < (uVar6 & 0xff)) {
        iVar7 = FUN_00112fe0(pbVar18,"file");
        if (iVar7 == 0) {
          uVar6 = 1;
        }
        else {
          iVar7 = FUN_00112fe0(pbVar18,"memory");
          uVar6 = 0;
          if (iVar7 == 0) {
            uVar6 = 2;
          }
        }
      }
      lVar16 = *param_1;
      if ((*(byte *)(lVar16 + 0x60) != uVar6) && (iVar7 = FUN_001103fc(param_1), iVar7 == 0)) {
        *(char *)(lVar16 + 0x60) = (char)uVar6;
      }
      break;
    }
    puVar24 = (undefined *)(ulong)*(byte *)(puVar33 + 0xc);
    goto LAB_00181560;
  case 0x24:
    if (pbVar18 != (byte *)0x0) {
      if ((*pbVar18 == 0) ||
         ((iVar7 = FUN_00112bc4(*puVar33,pbVar18,1,local_38), iVar7 == 0 && ((int)local_38[0] != 0))
         )) {
        if (*(byte *)(puVar33 + 0xc) < 2) {
          FUN_001103fc(param_1);
        }
        sqlite3_free(sqlite3_temp_directory);
        if (*pbVar18 == 0) {
          sqlite3_temp_directory = (char *)0x0;
        }
        else {
          sqlite3_temp_directory = (char *)sqlite3_mprintf("%s",pbVar18);
        }
        break;
      }
      pcVar26 = "not a writable directory";
LAB_00181c90:
      FUN_001454c0(param_1,pcVar26);
      break;
    }
    pcVar26 = sqlite3_temp_directory;
LAB_00181718:
    FUN_0013a27c(lVar16,pcVar26);
    break;
  case 0x25:
    if (((pbVar18 != (byte *)0x0) && (iVar7 = FUN_00121fb0(pbVar18,local_38), iVar7 == 0)) &&
       (-1 < (long)local_38[0])) {
      sqlite3_limit(puVar33,0xb,(uint)local_38[0] & 0x7fffffff);
    }
    iVar7 = sqlite3_limit(puVar33,0xb,0xffffffff);
LAB_001815e0:
    puVar24 = (undefined *)(long)iVar7;
    goto LAB_00181560;
  case 0x26:
    if (pbVar18 != (byte *)0x0) {
      uVar15 = FUN_00113668(pbVar18);
      sqlite3_wal_autocheckpoint(puVar33,uVar15);
    }
    if ((undefined1 *)puVar33[0x25] == &LAB_0016393c) {
      puVar24 = (undefined *)(long)*(int *)(puVar33 + 0x26);
    }
    else {
LAB_001831f0:
      puVar24 = (undefined *)0x0;
    }
LAB_00181560:
    FUN_0010ef98(lVar16,puVar24);
    break;
  case 0x27:
    if (*param_3 == 0) {
      uVar6 = 10;
    }
    uVar15 = 0;
    if (pbVar18 != (byte *)0x0) {
      iVar7 = FUN_00112fe0(pbVar18,"full");
      if (iVar7 == 0) {
        uVar15 = 1;
      }
      else {
        iVar7 = FUN_00112fe0(pbVar18,"restart");
        if (iVar7 == 0) {
          uVar15 = 2;
        }
        else {
          iVar7 = FUN_00112fe0(pbVar18,"truncate");
          uVar15 = 0;
          if (iVar7 == 0) {
            uVar15 = 3;
          }
        }
      }
    }
    *(undefined4 *)(param_1 + 7) = 3;
    FUN_0013a098(lVar16,6,uVar6,uVar15,1);
    uVar27 = 3;
    iVar7 = 1;
LAB_00181684:
    FUN_0013a0f4(lVar16,0x51,iVar7,uVar27);
  }
LAB_001813cc:
  FUN_001269e8(puVar33,pbVar17);
  FUN_001269e8(puVar33,pbVar18);
  return;
}

