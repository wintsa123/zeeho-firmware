// 功能：功能未能确认；检查 param_7 与掩码 0xffffff00 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00464c70
// address: 0x464c70
// body: available
// range: 0x464c70-0x464d3b inclusive
// range: 0x464d40-0x464dfb inclusive
// range: 0x464e00-0x464f63 inclusive
// range: 0x464f68-0x464f9b inclusive
// range: 0x464fa0-0x465043 inclusive
// range: 0x465048-0x465073 inclusive
// range: 0x465078-0x4650d3 inclusive
// range: 0x4650d8-0x465143 inclusive
// range: 0x465148-0x4651b3 inclusive
// range: 0x4651b8-0x46524b inclusive
// range: 0x465250-0x46534b inclusive
// range: 0x465350-0x465397 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00464c70(short *param_1,uint param_2,long param_3,uint param_4,long param_5,uint param_6,
                 ulong param_7)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  short sVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  long *plVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  undefined1 *puVar19;
  long lVar20;
  undefined1 auStack_660 [1040];
  int *local_1e8;
  undefined1 *local_1e0;
  long **local_1d8;
  int local_1b4;
  long *local_1b0;
  undefined1 auStack_1a8 [32];
  undefined1 local_188;
  undefined1 uStack_187;
  undefined6 uStack_186;
  undefined1 auStack_147 [327];
  
  lVar5 = tpidr_el0;
  uVar17 = (uint)param_7;
  uVar3 = *(undefined4 *)((undefined *)0x80 + lVar5);
  puVar11 = auStack_660;
  puVar9 = auStack_660;
  puVar19 = auStack_660;
  if ((param_7 & 0xffffff00) != 0) {
    return 0xffffffff;
  }
  if (param_1 == (short *)0x0 || param_2 < 2) {
    return 0xfffffffa;
  }
  if (((uVar17 >> 3 & 1) != 0) && (param_3 == 0 && param_5 == 0)) {
    return 0xfffffffe;
  }
  sVar4 = *param_1;
  if (sVar4 == 2) {
    if (param_2 < 0x10) {
      return 0xfffffffa;
    }
    bVar6 = param_4 != 0 && param_3 != 0;
    if (param_4 != 0 && param_3 != 0) {
LAB_00464e24:
      if ((param_7 & 1) != 0) {
        iVar14 = 0x400;
        puVar11 = auStack_660;
        goto LAB_0046500c;
      }
      local_1b0 = (long *)0x0;
      if (sVar4 == 10) {
        iVar14 = 0x400;
        puVar19 = auStack_660;
        while( true ) {
          local_1d8 = &local_1b0;
          local_1e8 = &local_1b4;
          iVar13 = FUN_0048d3a0(param_1 + 4,0x10,10,auStack_1a8,puVar19,(long)iVar14,local_1d8,
                                local_1e8);
          iVar12 = iVar14 * 2;
          if (iVar13 == 0) break;
          if (local_1b4 != -1) goto LAB_00465250;
          if (*(int *)((undefined *)0x80 + lVar5) != 0x22) goto LAB_00465260;
          lVar16 = -((long)iVar12 + 0x10);
          iVar14 = iVar14 * 3;
          if (puVar19 != puVar19 + iVar12 + lVar16) {
            iVar14 = iVar12;
          }
          puVar19 = puVar19 + lVar16;
        }
      }
      else {
        iVar14 = 0x400;
        puVar19 = auStack_660;
        while( true ) {
          iVar13 = FUN_0048d3a0(param_1 + 2,4,2,auStack_1a8,puVar19,(long)iVar14,&local_1b0,
                                &local_1b4);
          iVar12 = iVar14 * 2;
          if (iVar13 == 0) break;
          if (local_1b4 != -1) goto LAB_00465250;
          if (*(int *)((undefined *)0x80 + lVar5) != 0x22) goto LAB_00465260;
          lVar16 = -((long)iVar12 + 0x10);
          iVar14 = iVar14 * 3;
          if (puVar19 != puVar19 + iVar12 + lVar16) {
            iVar14 = iVar12;
          }
          puVar19 = puVar19 + lVar16;
        }
      }
      if (local_1b0 == (long *)0x0) {
        if (local_1b4 == -1) {
LAB_00465268:
          *(undefined4 *)((undefined *)0x84 + lVar5) = 0xffffffff;
          return 0xfffffff5;
        }
        goto LAB_00465198;
      }
      goto joined_r0x00465258;
    }
LAB_00464d64:
    if (param_6 == 0 || param_5 == 0) goto LAB_00464d74;
    if ((sVar4 != 2) && (sVar4 != 10)) {
      if (sVar4 != 1) goto LAB_00464f4c;
      goto LAB_00464f28;
    }
    iVar14 = 0x400;
    goto LAB_00464f6c;
  }
  if (sVar4 == 10) {
    if (param_2 < 0x1c) {
      return 0xfffffffa;
    }
    bVar6 = param_4 != 0 && param_3 != 0;
    if (param_4 != 0 && param_3 != 0) goto LAB_00464e24;
    goto LAB_00464d64;
  }
  if (sVar4 != 1) {
    return 0xfffffffa;
  }
  bVar6 = param_3 != 0 && param_4 != 0;
  if (param_3 != 0 && param_4 != 0) {
    if (((param_7 & 1) == 0) && (iVar14 = FUN_00402220(), iVar14 == 0)) {
      iVar14 = 0x400;
      FUN_0043a160(param_3,auStack_147,param_4);
      puVar19 = auStack_660;
    }
    else {
      if ((param_7 & 8) != 0) goto LAB_004651b8;
      iVar14 = 0x400;
      FUN_0043a160(param_3,"localhost",param_4);
      puVar11 = auStack_660;
      puVar19 = auStack_660;
    }
    goto LAB_00464dc0;
  }
  if (param_6 == 0 || param_5 == 0) goto LAB_00464d74;
  goto LAB_00464f28;
LAB_00465250:
  if (local_1b0 != (long *)0x0) goto joined_r0x00465258;
LAB_00465198:
  puVar11 = puVar19;
  if (local_1b4 == 2) {
    *(undefined4 *)((undefined *)0x84 + lVar5) = 2;
    return 0xfffffffd;
  }
LAB_0046500c:
  if ((param_7 & 8) != 0) {
LAB_004651b8:
    *(undefined4 *)((undefined *)0x80 + lVar5) = uVar3;
    return 0xfffffffe;
  }
  if (*param_1 == 10) {
    lVar16 = FUN_004674c0(10,param_1 + 4,param_3,param_4);
    iVar12 = *(int *)(param_1 + 0xc);
    if (iVar12 != 0) {
      lVar20 = FUN_00401324(param_3);
      uStack_187 = 0;
      local_188 = 0x25;
      if (((*(uint *)(param_1 + 4) & 0xc0ff) == 0x80fe) ||
         (((char)param_1[4] == -1 && ((*(byte *)((long)param_1 + 9) & 0xf) == 2)))) {
        lVar15 = FUN_00465778(iVar12,&uStack_187);
        if (lVar15 == 0) goto LAB_004652ec;
        lVar15 = FUN_00401240(&local_188);
      }
      else {
LAB_004652ec:
        iVar12 = FUN_00429690(&uStack_187,0x10,&DAT_004f5b50);
        lVar15 = (long)(iVar12 + 1);
      }
      local_1e0 = &local_188;
      if ((ulong)param_4 < (ulong)(lVar20 + 1 + lVar15)) {
        return 0xfffffff4;
      }
      FUN_00401d00(param_3 + lVar20,local_1e0,lVar15 + 1);
    }
  }
  else {
    lVar16 = FUN_004674c0(2,param_1 + 2,param_3,param_4);
  }
  puVar19 = puVar11;
  if (lVar16 == 0) {
    return 0xfffffff4;
  }
  goto LAB_00464dc0;
LAB_00465260:
  if (local_1b0 == (long *)0x0) goto LAB_00465268;
joined_r0x00465258:
  if ((uVar17 >> 2 & 1) == 0) {
    lVar20 = *local_1b0;
  }
  else {
    lVar16 = FUN_00464938();
    if (lVar16 != 0) {
      lVar20 = *local_1b0;
      lVar16 = FUN_0043aac0(lVar20,lVar16);
      if ((lVar16 == 0 || lVar20 == lVar16) || (*(char *)(lVar16 + -1) != '.')) goto LAB_00464ed0;
      *(undefined1 *)(lVar16 + -1) = 0;
    }
    lVar20 = *local_1b0;
  }
LAB_00464ed0:
  puVar11 = puVar19;
  if ((uVar17 >> 5 & 1) != 0) {
    uVar18 = (uint)((param_7 & 0xffffffff) >> 6) & 1;
    uVar1 = uVar18 | 2;
    if ((param_7 & 0x80) == 0) {
      uVar1 = uVar18;
    }
    iVar12 = FUN_00463fd8(lVar20,&local_188,uVar1);
    plVar8 = local_1b0;
    if (iVar12 != 0) {
      if (iVar12 == 0xc9) {
        return 0xfffffff6;
      }
      uVar17 = 0xffffff97;
      if (iVar12 == 0xca) {
        uVar17 = 0xfffffff5;
      }
      return uVar17;
    }
    lVar20 = CONCAT62(uStack_186,CONCAT11(uStack_187,local_188));
    if (*local_1b0 != lVar20) {
      lVar15 = FUN_00401240(lVar20);
      lVar16 = -(lVar15 + 0x1fU & 0xfffffffffffffff0);
      puVar11 = puVar19 + lVar16;
      lVar16 = FUN_00401d00((long)puVar19 + lVar16,lVar20,lVar15 + 1);
      *plVar8 = lVar16;
      FUN_00437fd0(lVar20);
      lVar20 = *local_1b0;
    }
  }
  lVar16 = FUN_00401240(lVar20);
  if ((ulong)param_4 < lVar16 + 1U) {
    return 0xfffffff4;
  }
  FUN_00401d00(param_3,lVar20);
LAB_00464dc0:
  bVar6 = param_5 != 0 && param_6 != 0;
  bVar7 = bVar6;
  if (param_5 != 0 && param_6 != 0) {
    sVar4 = *param_1;
    puVar9 = puVar11;
    if ((sVar4 == 2) || (sVar4 == 10)) {
LAB_00464f6c:
      if ((uVar17 >> 1 & 1) == 0) {
        puVar2 = &UNK_004f5b38;
        if ((param_7 & 0x10) == 0) {
          puVar2 = &DAT_004f5b40;
        }
        puVar11 = puVar9;
        while( true ) {
          iVar13 = FUN_0048daa0(param_1[1],puVar2,&local_188,puVar19,(long)iVar14,&local_1b0);
          iVar12 = iVar14 * 2;
          if (iVar13 != 0x22) break;
          lVar16 = -((long)iVar12 + 0x10);
          puVar10 = puVar11 + lVar16;
          iVar14 = iVar14 * 3;
          if (puVar19 != puVar11 + iVar12 + lVar16) {
            iVar14 = iVar12;
          }
          puVar11 = puVar11 + lVar16;
          puVar19 = puVar10;
        }
        if (local_1b0 != (long *)0x0) {
          FUN_0043a160(param_5,*local_1b0,param_6);
          goto LAB_00464f38;
        }
      }
      iVar14 = FUN_00429690(param_5,param_6,&DAT_004f5b48,(ushort)param_1[1] >> 8 | param_1[1] << 8)
      ;
      if (param_6 < iVar14 + 1U) {
        return 0xfffffff4;
      }
    }
    else {
      if (sVar4 != 1) goto LAB_00464f3c;
LAB_00464f28:
      FUN_0043a160(param_5,param_1 + 1,param_6);
    }
LAB_00464f38:
    bVar7 = true;
    if (!bVar6) goto LAB_00464f4c;
  }
LAB_00464f3c:
  *(undefined1 *)(param_3 + (ulong)(param_4 - 1)) = 0;
  if (!bVar7) {
LAB_00464d74:
    *(undefined4 *)((undefined *)0x80 + lVar5) = uVar3;
    return uVar17 & 0xffffff00;
  }
LAB_00464f4c:
  *(undefined1 *)(param_5 + (ulong)(param_6 - 1)) = 0;
  *(undefined4 *)((undefined *)0x80 + lVar5) = uVar3;
  return uVar17 & 0xffffff00;
}

