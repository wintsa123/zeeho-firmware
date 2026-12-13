// 功能：功能未能确认；可见将 0 写入 *DAT_00529350 的操作。
// rea decompile_all
// name: FUN_004c8210
// address: 0x4c8210
// body: available
// range: 0x4c8210-0x4c8c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004c8210(long param_1,undefined8 param_2,char *param_3,uint param_4)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  long lVar12;
  uint *puVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined1 *puVar16;
  long lVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined4 *puVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  undefined1 local_130 [4];
  undefined4 local_12c;
  undefined1 auStack_128 [8];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 auStack_100 [12];
  uint local_f4;
  byte local_ef;
  byte local_eb;
  undefined1 auStack_c0 [64];
  byte local_80 [128];
  
  local_12c = 0;
  plVar11 = (long *)FUN_004a5984(0x100);
  DAT_00529788 = plVar11;
  *(undefined4 *)(plVar11 + 1) = 0x50;
  plVar11[9] = (long)&DAT_0050edaa;
  iVar3 = FUN_004a5710(0,auStack_c0,auStack_100,1);
  if ((iVar3 == 0) && ((local_f4 & 10) != 2)) {
    if (0x400 < (int)param_4) {
      param_4 = 0x400;
    }
    *(uint *)(plVar11 + 4) = param_4;
    *plVar11 = (long)&DAT_0050a18c;
    uVar4 = 0xffffffff;
    if (param_1 != 0) {
      uVar4 = *(undefined4 *)(param_1 + 4);
      *plVar11 = param_1;
    }
    if ((*(long *)(*plVar11 + 0x20) != 0) && (*(int *)(*plVar11 + 0x10) == 0)) {
      FUN_004c6c48();
    }
    puVar13 = (uint *)*plVar11;
    if ((*puVar13 & 1) != 0) {
      puVar13[5] = puVar13[4];
    }
    *(undefined4 *)(plVar11 + 2) = 0;
    *(undefined4 *)((long)plVar11 + 0x1c) = 0;
    lVar12 = FUN_004a5984(-(ulong)(param_4 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_4 << 2);
    plVar11[5] = lVar12;
    FUN_004a5700(auStack_c0);
    FUN_00402330();
    puVar14 = (undefined8 *)FUN_00444888();
    if (puVar14 != (undefined8 *)0x0) {
      lVar12 = FUN_004a59b4(*puVar14);
      plVar11[8] = lVar12;
      lVar12 = FUN_004a59b4(puVar14[4]);
      plVar11[9] = lVar12;
    }
    plVar1 = plVar11 + 0xd;
    uVar5 = FUN_004a56e4(0);
    *(undefined4 *)(plVar11 + 1) = uVar5;
    FUN_004c6e28(param_2);
    plVar11[0xd] = (long)&LAB_004c7ac4;
    *(undefined4 *)(plVar11 + 0x1e) = 0x10000000;
    FUN_00419a78(0x1c,plVar1,plVar1);
    local_120[0] = 0;
LAB_004c83a4:
    if ((int)plVar11[0xc] != *(int *)((long)plVar11 + 0x5c)) {
      *(int *)((long)plVar11 + 0x5c) = (int)plVar11[0xc];
      FUN_004c7a84();
    }
    uVar6 = FUN_004c71f4(local_120,uVar4);
LAB_004c83cc:
    if (uVar6 != 1) {
      if (1 < (int)uVar6) {
        if (uVar6 == 0xc) {
          FUN_00429608(&DAT_0050ed80);
          uVar18 = 1;
          iVar3 = *(int *)((long)plVar11 + 0x1c) - (int)plVar11[3];
          uVar5 = 0;
          goto LAB_004c8594;
        }
        if (0xc < (int)uVar6) goto LAB_004c84b0;
        if (uVar6 == 8) goto LAB_004c850c;
        if ((int)uVar6 < 9) {
          if (uVar6 != 5) {
            if (uVar6 != 6) {
              if (uVar6 != 2) goto LAB_004c88bc;
              goto LAB_004c8500;
            }
            goto LAB_004c8894;
          }
LAB_004c88b4:
          FUN_004c79d0();
        }
        else {
          if (uVar6 == 10) goto LAB_004c84f4;
          if ((int)uVar6 < 0xb) {
            FUN_004c7cf0(&local_12c);
            goto LAB_004c83a4;
          }
          *(undefined4 *)(plVar11[5] + (ulong)*(uint *)(plVar11 + 3) * 4) = 0;
          *(int *)((long)plVar11 + 0x1c) = (int)plVar11[3];
          FUN_00429608(&DAT_0050ed83);
        }
        goto LAB_004c8c70;
      }
      if (uVar6 == 0xfffffff7) {
        FUN_004c7b10();
        goto LAB_004c8c70;
      }
      if ((int)uVar6 < -8) {
        if (uVar6 == 0xffffffd3) {
          lVar12 = plVar11[3];
          FUN_004c7964();
          iVar3 = (int)plVar11[3] - (int)lVar12;
          FUN_004c72d8(iVar3);
          while (iVar3 = iVar3 + -1, -1 < iVar3) {
            FUN_004c7b10();
          }
          goto LAB_004c8c70;
        }
        if ((int)uVar6 < -0x2c) {
          if (uVar6 != 0xffffffbb) {
            if (uVar6 != 0xffffffbc) goto LAB_004c88bc;
LAB_004c88a4:
            FUN_004c7964();
            goto LAB_004c8c70;
          }
        }
        else if (uVar6 != 0xffffffdb) {
          if (uVar6 == 0xffffffdc) goto LAB_004c88a4;
          if (uVar6 != 0xffffffd4) goto LAB_004c88bc;
          uVar6 = *(uint *)(plVar11 + 3);
          FUN_004c73a4();
          while (*(uint *)(plVar11 + 3) < uVar6) {
            FUN_004c7b10();
            uVar6 = uVar6 - 1;
          }
          goto LAB_004c8c70;
        }
        FUN_004c73a4();
        goto LAB_004c8c70;
      }
      if (uVar6 == 0xfffffffc) {
LAB_004c8894:
        FUN_004c7948();
        goto LAB_004c8c70;
      }
      if (-4 < (int)uVar6) {
        if (uVar6 != 0xfffffffe) {
          if ((int)uVar6 < -2) goto LAB_004c8854;
          if (uVar6 != 0xffffffff) goto LAB_004c88bc;
          goto LAB_004c88fc;
        }
        iVar3 = FUN_004c7ca0();
        if (iVar3 != 0) goto LAB_004c885c;
        thunk_FUN_0042bb48(7);
        goto LAB_004c8c70;
      }
      if (uVar6 != 0xfffffffa) {
        if ((int)uVar6 < -5) {
          if (uVar6 == 0xfffffff9) goto LAB_004c88b4;
          goto LAB_004c88bc;
        }
LAB_004c8500:
        iVar3 = 1;
        goto LAB_004c8504;
      }
    }
    iVar3 = (int)plVar11[3];
LAB_004c8504:
    FUN_004c72d8(iVar3);
    goto LAB_004c8c70;
  }
  uVar4 = 0xffffffff;
  FUN_004c6e28(param_2);
  FUN_004a5d4c();
  lVar12 = FUN_0042eea8(param_3,param_4,PTR_DAT_00525950);
  if (lVar12 != 0) {
    uVar4 = FUN_00401240(param_3);
  }
LAB_004c8a1c:
  FUN_004c6c08();
  return uVar4;
LAB_004c84b0:
  if (uVar6 == 0x12) {
    local_110[0] = 0;
    local_80[0] = 0;
    lVar17 = plVar11[7];
    uVar5 = *(undefined4 *)((long)plVar11 + 0x14);
    lVar12 = 0;
LAB_004c8674:
    lVar22 = FUN_004a5d8c("(reverse-i-search)\'%s\': ",local_80);
    plVar11[7] = lVar22;
    uVar7 = FUN_004ca840();
    *(undefined4 *)((long)plVar11 + 0x14) = uVar7;
    FUN_004c7a2c((int)plVar11[2],*(int *)((long)plVar11 + 0x1c) - (int)plVar11[3],0);
    do {
      uVar8 = FUN_00401240(local_80);
      uVar19 = (ulong)uVar8;
      uVar6 = FUN_004c71f4(local_110,uVar4);
      if (uVar6 != 0x12) {
        if ((uVar6 == 0x7f) || (uVar6 == 8)) {
          do {
            if ((int)uVar19 == 0) break;
            uVar19 = (ulong)((int)uVar19 - 1);
          } while ((local_80[uVar19] & 0xc0) == 0x80);
          local_80[uVar19] = 0;
        }
        else {
          if (0x3fffffdf < uVar6 - 0x20) {
            if (lVar12 != 0) {
              uVar7 = FUN_004c71b8(lVar12);
              *(undefined4 *)((long)plVar11 + 0x1c) = uVar7;
            }
            FUN_00437fd0(plVar11[7]);
            plVar11[7] = lVar17;
            *(undefined4 *)((long)plVar11 + 0x14) = uVar5;
            FUN_004c7a2c((int)plVar11[2],*(int *)((long)plVar11 + 0x1c) - (int)plVar11[3],0);
            goto LAB_004c83cc;
          }
          local_130[0] = 0;
          iVar3 = thunk_FUN_004ca428(auStack_128,uVar6,local_130);
          if ((0 < iVar3) && (auStack_128[iVar3] = 0, uVar8 + iVar3 < 0x80)) {
            FUN_00401080(local_80 + uVar8,auStack_128);
          }
        }
      }
      lVar22 = *plVar11;
      for (iVar3 = *(int *)(lVar22 + 0x14) - (uint)(uVar6 == 0x12); -1 < iVar3; iVar3 = iVar3 + -1)
      {
        lVar23 = *(long *)(lVar22 + (long)iVar3 * 8 + 0x28);
        if ((lVar23 != 0) && (lVar15 = FUN_0043aac0(lVar23,local_80), lVar15 != 0)) {
          *(int *)(lVar22 + 0x14) = iVar3;
          uVar7 = FUN_004c71b8(lVar23);
          *(int *)(plVar11 + 3) = (int)lVar15 - (int)lVar23;
          *(undefined4 *)((long)plVar11 + 0x1c) = uVar7;
          FUN_00437fd0(plVar11[7]);
          lVar12 = lVar23;
          goto LAB_004c8674;
        }
      }
      local_80[uVar19] = 0;
      thunk_FUN_0042bb48(7);
    } while( true );
  }
  if ((int)uVar6 < 0x13) {
    if (uVar6 == 0xe) {
LAB_004c8854:
      iVar3 = FUN_004c7c4c();
    }
    else {
      if ((int)uVar6 < 0xe) goto LAB_004c84f4;
      if (uVar6 != 0x10) goto LAB_004c88bc;
      iVar3 = FUN_004c7ca0();
    }
    if (iVar3 == 0) goto LAB_004c8c70;
LAB_004c885c:
    puVar16 = *(undefined1 **)(*plVar11 + (long)*(int *)(*plVar11 + 0x14) * 8 + 0x28);
    if (puVar16 == (undefined1 *)0x0) {
      puVar16 = &DAT_0050d36e;
    }
    uVar5 = FUN_004c71b8(puVar16);
    *(undefined4 *)((long)plVar11 + 0x1c) = uVar5;
    FUN_004c7a2c((int)plVar11[2],0,0);
  }
  else {
    if (uVar6 == 0x17) goto LAB_004c85c8;
    if (uVar6 == 0x7f) {
LAB_004c850c:
      FUN_004c7b88();
      goto LAB_004c8a40;
    }
    if (uVar6 == 0x15) {
      uVar6 = *(uint *)(plVar11 + 3);
      if (uVar6 != 0) {
        iVar3 = *(int *)((long)plVar11 + 0x1c) - uVar6;
        *(int *)((long)plVar11 + 0x1c) = iVar3;
        uVar8 = iVar3 + 1;
        FUN_00401640(plVar11[5],plVar11[5] + (ulong)uVar6 * 4,
                     -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2);
        uVar5 = (undefined4)plVar11[2];
        uVar18 = 0;
        iVar3 = *(int *)((long)plVar11 + 0x1c);
LAB_004c8594:
        FUN_004c7a2c(uVar5,iVar3,uVar18);
      }
      goto LAB_004c8c70;
    }
LAB_004c88bc:
    if ((local_ef != 0) && (uVar6 == local_ef)) {
      iVar3 = -1;
      *(undefined4 *)((long)plVar11 + 0x1c) = 0;
      goto LAB_004c89a4;
    }
    if ((local_eb == 0) || (uVar6 != local_eb)) {
      if (uVar6 - 0x20 < 0x3fffffe0) {
        uVar8 = *(uint *)((long)plVar11 + 0x1c);
        if ((int)(param_4 - 2) <= (int)uVar8) goto LAB_004c8c70;
        uVar2 = *(uint *)(plVar11 + 3);
        *(uint *)((long)plVar11 + 0x1c) = uVar8 + 1;
        lVar12 = plVar11[5];
        if (uVar2 == uVar8) {
          *(uint *)(lVar12 + (ulong)uVar2 * 4) = uVar6;
          *(undefined4 *)(lVar12 + (ulong)((int)plVar11[3] + 1) * 4) = 0;
          FUN_004c7888();
          goto LAB_004c8c70;
        }
        uVar8 = (uVar8 + 1) - uVar2;
        lVar17 = ((long)(int)uVar2 + 1) * 4;
        lVar22 = lVar17 + -4;
        FUN_00401640(lVar12 + lVar17,lVar12 + lVar22,
                     -(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2);
        *(uint *)(plVar11[5] + lVar22) = uVar6;
        FUN_004c79d0();
        iVar3 = (int)plVar11[3] - (uVar2 + 1);
        goto LAB_004c8504;
      }
    }
    else {
      if (*(int *)((long)plVar11 + 0x1c) == 0) {
        *DAT_00529350 = 0;
LAB_004c88fc:
        iVar3 = -1;
        *(undefined4 *)((long)plVar11 + 0x1c) = 0xffffffff;
        goto LAB_004c89a4;
      }
      FUN_004c7b10();
    }
  }
LAB_004c8a40:
  if (uVar6 != 9) goto LAB_004c8c70;
  goto LAB_004c83a4;
LAB_004c85c8:
  if ((int)plVar11[3] == 0) goto LAB_004c8c70;
  uVar6 = *(uint *)(plVar11[5] + (ulong)((int)plVar11[3] - 1) * 4);
  if ((0xff < uVar6) || (uVar6 = uVar6 - 9 & 0xff, (uVar6 != 0x17 && 3 < uVar6) && uVar6 != 4))
  goto LAB_004c85ec;
  FUN_004c7b88();
  goto LAB_004c85c8;
LAB_004c85ec:
  while (((int)plVar11[3] != 0 &&
         ((uVar6 = *(uint *)(plVar11[5] + (ulong)((int)plVar11[3] - 1) * 4), 0xff < uVar6 ||
          (uVar6 = uVar6 - 9 & 0xff, (uVar6 != 0x17 && 3 < uVar6) && uVar6 != 4))))) {
    FUN_004c7b88();
  }
LAB_004c8c70:
  local_12c = 0;
  goto LAB_004c83a4;
LAB_004c84f4:
  FUN_004c79f8();
  iVar3 = 1;
LAB_004c89a4:
  *param_3 = '\0';
  if (0 < *(int *)((long)plVar11 + 0x1c)) {
    uVar4 = FUN_004c7bb0(param_3,param_4 - 1);
    *(undefined4 *)((long)plVar11 + 0x1c) = uVar4;
  }
  FUN_00437fd0(plVar11[5]);
  if ((((0 < *(int *)((long)plVar11 + 0x1c)) && (puVar13 = (uint *)*plVar11, (*puVar13 & 1) != 0))
      && (*param_3 != '\0')) &&
     ((uVar6 = puVar13[4], uVar6 == 0 ||
      (iVar9 = FUN_00400fc0(*(undefined8 *)(puVar13 + (long)(int)(uVar6 - 1) * 2 + 10),param_3),
      iVar9 != 0)))) {
    FUN_00437fd0(*(undefined8 *)(puVar13 + (long)(int)puVar13[6] * 2 + 10));
    lVar12 = *plVar11;
    iVar9 = *(int *)(lVar12 + 0x18);
    *(undefined8 *)(lVar12 + (long)iVar9 * 8 + 0x28) = 0;
    if (iVar9 <= (int)uVar6) {
      FUN_00437fd0(*(undefined8 *)(lVar12 + 0x28));
      iVar9 = *(int *)(*plVar11 + 0x18);
      puVar14 = (undefined8 *)(*plVar11 + 0x28);
      for (uVar6 = 0; (int)uVar6 < iVar9 + -1; uVar6 = uVar6 + 1) {
        *puVar14 = puVar14[1];
        puVar14 = puVar14 + 1;
      }
    }
    lVar12 = *plVar11;
    uVar18 = FUN_004a59b4(param_3);
    *(undefined8 *)(lVar12 + (long)(int)uVar6 * 8 + 0x28) = uVar18;
    lVar12 = *plVar11;
    *(uint *)(lVar12 + 0x10) = uVar6 + 1;
    *(uint *)(lVar12 + 0x14) = uVar6 + 1;
    if (*(long *)(lVar12 + 0x20) != 0) {
      uVar19 = FUN_0045eb20(*(long *)(lVar12 + 0x20),0x441,0x180);
      if (-1 < (int)uVar19) {
        FUN_004a5ca0(uVar19,0,2);
        iVar9 = FUN_00401240(param_3);
        param_3[iVar9] = '\n';
        iVar10 = FUN_004a6848(uVar19 & 0xffffffff,param_3,(long)(iVar9 + 1));
        param_3[iVar9] = '\0';
        FUN_004024f0(uVar19 & 0xffffffff);
        if (iVar9 + 1 == iVar10) {
          puVar20 = (undefined4 *)*plVar11;
          iVar9 = puVar20[7];
          puVar20[7] = iVar9 + 1U;
          if ((uint)(puVar20[6] * 4) < iVar9 + 1U) {
            lVar12 = FUN_004c8154(*puVar20);
            uVar4 = *(undefined4 *)(*plVar11 + 0x18);
            *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)(*plVar11 + 0x20);
            *(undefined4 *)(lVar12 + 0x18) = uVar4;
            FUN_004c6c48();
            uVar18 = *(undefined8 *)(*plVar11 + 0x20);
            uVar4 = FUN_00445f90();
            uVar18 = FUN_004a5d8c(&DAT_0050eda0,uVar18,uVar4);
            iVar9 = FUN_0045eb20(uVar18,0x241,0x180);
            if (-1 < iVar9) {
              uVar21 = FUN_004a528c();
              for (iVar9 = 0; iVar9 < *(int *)(lVar12 + 0x10); iVar9 = iVar9 + 1) {
                FUN_00429598(uVar21,&DAT_0050f017,*(undefined8 *)(lVar12 + (long)iVar9 * 8 + 0x28));
              }
              FUN_0042a198(uVar21);
              iVar9 = FUN_004298d0(uVar18,*(undefined8 *)(*plVar11 + 0x20));
              if (iVar9 == 0) {
                *(undefined4 *)(*plVar11 + 0x1c) = *(undefined4 *)(lVar12 + 0x10);
              }
            }
            FUN_00437fd0(uVar18);
            iVar9 = *(int *)(lVar12 + 0x10);
            while (0 < iVar9) {
              iVar9 = iVar9 + -1;
              FUN_00437fd0(*(undefined8 *)(lVar12 + (long)iVar9 * 8 + 0x28));
            }
            FUN_00437fd0(lVar12);
          }
        }
      }
    }
  }
  if (iVar3 == 1) {
    iVar3 = *(int *)((long)plVar11 + 0x1c);
    *(int *)((long)plVar11 + 0x1c) = iVar3 + 1;
    param_3[iVar3] = '\n';
    param_3[*(int *)((long)plVar11 + 0x1c)] = '\0';
  }
  FUN_004c6bc0();
  FUN_004a5700(auStack_100);
  FUN_004a6a38(0x1c,plVar1);
  FUN_004a5d4c();
  uVar4 = *(undefined4 *)((long)plVar11 + 0x1c);
  goto LAB_004c8a1c;
}

