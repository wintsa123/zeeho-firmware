// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_reset 的调用。
// rea decompile_all
// name: sqlite3_step
// address: 0x179f50
// body: available
// range: 0x179f50-0x17a8b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint sqlite3_step(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined *puVar16;
  char *pcVar17;
  int iVar18;
  ulong uVar19;
  int *piVar20;
  byte bVar21;
  long *plVar22;
  undefined8 *puVar23;
  long lVar24;
  byte *pbVar25;
  char *pcVar26;
  long *plVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  char *local_30;
  int local_24;
  long local_20;
  char *pcStack_18;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  iVar7 = FUN_0014185c();
  if (iVar7 == 0) {
    lVar28 = *param_1;
    sqlite3_mutex_enter(*(undefined8 *)(lVar28 + 0x18));
    *(byte *)((long)param_1 + 0xc1) = *(byte *)((long)param_1 + 0xc1) & 0xef;
    local_24 = 0x33;
LAB_00179fd8:
    if (*(int *)((long)param_1 + 0x24) != 0x2df20da3) {
      sqlite3_reset(param_1);
    }
    puVar23 = (undefined8 *)*param_1;
    if (*(char *)((long)puVar23 + 0x61) != '\0') goto LAB_0017a140;
    if (*(int *)((long)param_1 + 0x34) < 1) {
      if ((*(byte *)((long)param_1 + 0xc1) & 3) == 0) {
        if (*(int *)((long)param_1 + 0x34) != 0) {
          if (*(int *)(puVar23 + 0x17) == 0) {
            *(undefined4 *)(puVar23 + 0x2b) = 0;
          }
          if ((((puVar23[0x1d] != 0) || ((*(byte *)(puVar23 + 0xd) >> 1 & 1) != 0)) &&
              (*(char *)((long)puVar23 + 0xb5) == '\0')) && (param_1[0x1d] != 0)) {
            FUN_00112bdc(*puVar23,param_1 + 0x16);
          }
          bVar21 = *(byte *)((long)param_1 + 0xc2);
          *(int *)(puVar23 + 0x17) = *(int *)(puVar23 + 0x17) + 1;
          if ((bVar21 & 1) == 0) {
            *(int *)(puVar23 + 0x18) = *(int *)(puVar23 + 0x18) + 1;
          }
          if ((bVar21 >> 1 & 1) != 0) {
            *(int *)((long)puVar23 + 0xbc) = *(int *)((long)puVar23 + 0xbc) + 1;
          }
          *(undefined4 *)((long)param_1 + 0x34) = 0;
        }
        goto LAB_0017a1b8;
      }
      uVar8 = 1;
      *(undefined4 *)(param_1 + 7) = 0x11;
      goto LAB_0017a024;
    }
LAB_0017a1b8:
    if ((*(byte *)((long)param_1 + 0xc1) & 0xc) == 0) {
      *(int *)((long)puVar23 + 0xc4) = *(int *)((long)puVar23 + 0xc4) + 1;
      uVar8 = FUN_001738b4(param_1);
      *(int *)((long)puVar23 + 0xc4) = *(int *)((long)puVar23 + 0xc4) + -1;
      if (uVar8 != 100) goto LAB_0017a26c;
      goto LAB_0017a68c;
    }
    lVar24 = param_1[0xe];
    lVar30 = *param_1;
    plVar27 = (long *)(lVar24 + 0x38);
    if ((*(byte *)((long)param_1 + 0xc1) & 0xc) == 4) {
      bVar21 = 1;
    }
    else {
      bVar21 = *(byte *)(lVar30 + 0x33) & 1;
    }
    FUN_00127e34(plVar27,8);
    param_1[0x11] = 0;
    if ((int)param_1[7] == 7) {
      FUN_0011c490(lVar30);
      goto LAB_0017a20c;
    }
    iVar7 = (int)param_1[0x17];
    if (bVar21 == 0) {
      lVar15 = 0;
LAB_0017a2bc:
      uVar19 = 0;
      plVar13 = (long *)0x0;
    }
    else {
      lVar29 = param_1[0xe];
      lVar15 = lVar29 + 0x1f8;
      if ((*(ushort *)(lVar29 + 0x200) >> 4 & 1) == 0) goto LAB_0017a2bc;
      plVar13 = *(long **)(lVar29 + 0x208);
      uVar6 = (ulong)(long)*(int *)(lVar29 + 0x204) >> 3;
      uVar19 = uVar6 & 0xffffffff;
      for (lVar29 = 0; (int)lVar29 < (int)uVar6; lVar29 = lVar29 + 1) {
        iVar7 = iVar7 + *(int *)(plVar13[lVar29] + 8);
      }
    }
    do {
      iVar9 = *(int *)((long)param_1 + 0x34);
      *(int *)((long)param_1 + 0x34) = iVar9 + 1;
      if (iVar7 <= iVar9) {
        uVar8 = 0x65;
        *(undefined4 *)(param_1 + 7) = 0;
        goto LAB_0017a26c;
      }
      if (iVar9 < (int)param_1[0x17]) {
        lVar29 = param_1[0xd];
      }
      else {
        iVar9 = iVar9 - (int)param_1[0x17];
        plVar22 = plVar13;
        while( true ) {
          iVar18 = (int)((long *)*plVar22)[1];
          if (iVar9 < iVar18) break;
          iVar9 = iVar9 - iVar18;
          plVar22 = plVar22 + 1;
        }
        lVar29 = *(long *)*plVar22;
      }
      pbVar25 = (byte *)(lVar29 + (long)iVar9 * 0x18);
      if ((bVar21 != 0) && (pbVar25[1] == 0xfc)) {
        lVar29 = 0;
        do {
          iVar18 = (int)uVar19;
          if (iVar18 <= (int)lVar29) {
            if (iVar18 == (int)lVar29) {
              iVar5 = (iVar18 + 1U) * 8;
              iVar10 = FUN_001373c8(lVar15,iVar5,iVar18 != 0);
              *(int *)(param_1 + 7) = iVar10;
              if (iVar10 != 0) goto LAB_0017a20c;
              plVar13 = *(long **)(lVar15 + 0x10);
              plVar13[iVar18] = *(long *)(pbVar25 + 0x10);
              uVar19 = (ulong)(iVar18 + 1U);
              *(ushort *)(lVar15 + 8) = *(ushort *)(lVar15 + 8) | 0x10;
              iVar18 = *(int *)(*(long *)(pbVar25 + 0x10) + 8);
              *(int *)(lVar15 + 0xc) = iVar5;
              iVar7 = iVar7 + iVar18;
            }
            break;
          }
          plVar22 = plVar13 + lVar29;
          lVar29 = lVar29 + 1;
        } while (*plVar22 != *(long *)(pbVar25 + 0x10));
      }
    } while (((1 < (*(byte *)((long)param_1 + 0xc1) >> 2 & 3)) && (*pbVar25 != 0xac)) &&
            ((*pbVar25 != 0x3d || (*(int *)((long)param_1 + 0x34) < 2))));
    if (*(int *)(lVar30 + 0x158) != 0) {
      *(undefined4 *)(param_1 + 7) = 9;
      FUN_00149b78(param_1,"interrupted");
      goto LAB_0017a20c;
    }
    if ((*(byte *)((long)param_1 + 0xc1) & 0xc) == 4) {
      *(undefined2 *)(lVar24 + 0x40) = 4;
      *(long *)(lVar24 + 0x38) = (long)iVar9;
      *(undefined2 *)(lVar24 + 0x78) = 0xa02;
      plVar27 = (long *)(lVar24 + 0xa8);
      *(undefined **)(lVar24 + 0x80) = (&PTR_s_Savepoint_001c9750)[*pbVar25];
      uVar11 = FUN_0011a6a4();
      *(undefined4 *)(lVar24 + 0x7c) = uVar11;
      *(undefined1 *)(lVar24 + 0x7a) = 1;
    }
    iVar7 = *(int *)(pbVar25 + 4);
    *(undefined2 *)(plVar27 + 1) = 4;
    *plVar27 = (long)iVar7;
    *(undefined2 *)(plVar27 + 8) = 4;
    iVar7 = *(int *)(pbVar25 + 8);
    *(undefined2 *)(plVar27 + 0xf) = 4;
    iVar9 = *(int *)(pbVar25 + 0xc);
    plVar27[7] = (long)iVar7;
    plVar27[0xe] = (long)iVar9;
    iVar7 = FUN_001374c0(plVar27 + 0x15,100);
    if (iVar7 != 0) goto LAB_0017a20c;
    pcVar26 = (char *)plVar27[0x17];
    *(undefined2 *)(plVar27 + 0x16) = 0x202;
    local_10 = (undefined4)plVar27[0x19];
    local_20 = 0;
    local_c = 0;
    local_4 = 0;
    pcStack_18 = pcVar26;
    switch(pbVar25[1]) {
    case 0xffffffef:
    case 0xfffffffb:
switchD_0017a4dc_caseD_ffffffef:
      *pcVar26 = '\0';
      break;
    default:
      if (*(char **)(pbVar25 + 0x10) == (char *)0x0) goto switchD_0017a4dc_caseD_ffffffef;
      pcVar26 = *(char **)(pbVar25 + 0x10);
      break;
    case 0xfffffff1:
      piVar20 = *(int **)(pbVar25 + 0x10);
      lVar24 = 0;
      iVar7 = *piVar20;
      while (lVar24 = lVar24 + 1, (int)lVar24 <= iVar7) {
        sqlite3_str_appendf(&local_20,&DAT_001b3cd4,piVar20[lVar24]);
      }
      puVar16 = &DAT_001b153a;
      *pcVar26 = '[';
      goto LAB_0017a52c;
    case 0xfffffff2:
      uVar12 = **(undefined8 **)(pbVar25 + 0x10);
LAB_0017a6b4:
      pcVar17 = "%lld";
      goto LAB_0017a5b4;
    case 0xfffffff3:
      uVar12 = **(undefined8 **)(pbVar25 + 0x10);
LAB_0017a6e0:
      sqlite3_str_appendf(uVar12,&local_20,"%.16g");
      break;
    case 0xfffffff4:
      pcVar17 = "vtab:%p";
      uVar12 = *(undefined8 *)(*(long *)(pbVar25 + 0x10) + 0x10);
      goto LAB_0017a5b4;
    case 0xfffffff5:
      puVar14 = *(undefined8 **)(pbVar25 + 0x10);
      uVar4 = *(ushort *)(puVar14 + 1);
      if ((uVar4 >> 1 & 1) == 0) {
        if ((uVar4 >> 2 & 1) != 0) {
          uVar12 = *puVar14;
          goto LAB_0017a6b4;
        }
        if ((uVar4 >> 3 & 1) != 0) {
          uVar12 = *puVar14;
          goto LAB_0017a6e0;
        }
        pcVar26 = "(blob)";
        if ((uVar4 & 1) != 0) {
          pcVar26 = "NULL";
        }
      }
      else {
        pcVar26 = (char *)puVar14[2];
      }
      break;
    case 0xfffffff7:
      lVar30 = *(long *)(pbVar25 + 0x10);
      lVar24 = 0;
      sqlite3_str_appendf(&local_20,&DAT_001b3cab,*(undefined2 *)(lVar30 + 6));
      local_30 = "";
      while ((int)lVar24 < (int)(uint)*(ushort *)(lVar30 + 6)) {
        puVar14 = *(undefined8 **)(lVar30 + lVar24 * 8 + 0x20);
        if (puVar14 == (undefined8 *)0x0) {
          pcVar17 = local_30;
        }
        else {
          pcVar17 = (char *)*puVar14;
        }
        iVar7 = strcmp(pcVar17,"BINARY");
        if (iVar7 == 0) {
          pcVar17 = "B";
        }
        pcVar1 = (char *)(*(long *)(lVar30 + 0x18) + lVar24);
        lVar24 = lVar24 + 1;
        pcVar2 = local_30;
        if (*pcVar1 != '\0') {
          pcVar2 = "-";
        }
        sqlite3_str_appendf(&local_20,",%s%s",pcVar2,pcVar17);
      }
      puVar16 = &DAT_001b5266;
LAB_0017a52c:
      sqlite3_str_append(&local_20,puVar16,1);
      break;
    case 0xfffffff8:
      sqlite3_str_appendf(&local_20,"%s(%d)",*(undefined8 *)(*(char **)(pbVar25 + 0x10) + 0x38),
                          (long)**(char **)(pbVar25 + 0x10));
      break;
    case 0xfffffffa:
      pcVar17 = "%s";
      uVar12 = **(undefined8 **)(pbVar25 + 0x10);
      goto LAB_0017a5b4;
    case 0xfffffffc:
      sqlite3_str_appendf(&local_20,"program");
      break;
    case 0xfffffffd:
      sqlite3_str_appendf(&local_20,"%d",*(undefined4 *)(pbVar25 + 0x10));
      break;
    case 0xfffffffe:
      pcVar17 = "(%.20s)";
      uVar12 = **(undefined8 **)(pbVar25 + 0x10);
LAB_0017a5b4:
      sqlite3_str_appendf(&local_20,pcVar17,uVar12);
    }
    FUN_00125dd4(&local_20);
    if ((char *)plVar27[0x17] == pcVar26) {
      uVar11 = FUN_0011a6a4(pcVar26);
      *(undefined4 *)((long)plVar27 + 0xb4) = uVar11;
      *(undefined1 *)((long)plVar27 + 0xb2) = 1;
    }
    else {
      *(undefined4 *)((long)plVar27 + 0xb4) = 0;
      FUN_00137d98(plVar27 + 0x15,pcVar26,0xffffffff,1,0);
    }
    if ((*(byte *)((long)param_1 + 0xc1) & 0xc) == 4) {
      iVar7 = FUN_001374c0(plVar27 + 0x1c);
      if (iVar7 == 0) {
        uVar3 = *(undefined2 *)(pbVar25 + 2);
        *(undefined2 *)(plVar27 + 0x1d) = 0x202;
        *(undefined4 *)((long)plVar27 + 0xec) = 2;
        sqlite3_snprintf(3,plVar27[0x1e],&DAT_001b3cd8,uVar3);
        *(undefined1 *)((long)plVar27 + 0xea) = 1;
        *(undefined2 *)(plVar27 + 0x24) = 1;
        goto LAB_0017a664;
      }
LAB_0017a20c:
      uVar8 = 1;
LAB_0017a26c:
      if (0 < param_1[0x16]) {
        FUN_00114e50(puVar23,param_1);
      }
      if ((uVar8 == 0x65) && (*(char *)((long)puVar23 + 0x5f) != '\0')) {
        iVar7 = 0;
        for (lVar24 = 0; (int)lVar24 < *(int *)(puVar23 + 5); lVar24 = lVar24 + 1) {
          lVar30 = *(long *)(puVar23[4] + lVar24 * 0x20 + 8);
          if (lVar30 != 0) {
            FUN_001299f4(lVar30);
            lVar15 = *(long *)(**(long **)(lVar30 + 8) + 0x120);
            if (lVar15 == 0) {
              iVar9 = 0;
            }
            else {
              iVar9 = *(int *)(lVar15 + 0x18);
              *(undefined4 *)(lVar15 + 0x18) = 0;
            }
            FUN_0011d968(lVar30);
            if (((0 < iVar9) && ((code *)puVar23[0x25] != (code *)0x0)) && (iVar7 == 0)) {
              iVar7 = (*(code *)puVar23[0x25])
                                (puVar23[0x26],puVar23,*(undefined8 *)(puVar23[4] + lVar24 * 0x20),
                                 iVar9);
            }
          }
        }
        *(int *)(param_1 + 7) = iVar7;
        if (iVar7 != 0) {
          uVar8 = 1;
        }
      }
    }
    else {
LAB_0017a664:
      uVar8 = 100;
      *(undefined4 *)(param_1 + 7) = 0;
      *(short *)((long)param_1 + 0xbc) =
           (short)(((uint)(((ulong)*(byte *)((long)param_1 + 0xc1) ^ 0xc) >> 2) & 3) << 2);
      param_1[0x11] = param_1[0xe] + 0x38;
    }
LAB_0017a68c:
    lVar24 = param_1[7];
    lVar30 = *param_1;
    *(uint *)(puVar23 + 10) = uVar8;
    iVar7 = FUN_00127654(lVar30,(int)lVar24);
    if (iVar7 == 7) {
      *(undefined4 *)(param_1 + 7) = 7;
    }
LAB_0017a024:
    if (((char)param_1[0x18] < '\0') && (1 < uVar8 - 100)) {
      uVar8 = FUN_0013929c(param_1);
    }
    uVar8 = uVar8 & *(uint *)((long)puVar23 + 0x54);
    if ((uVar8 != 0x11) || (local_24 = local_24 + -1, local_24 == 0)) goto LAB_0017a0f0;
    iVar7 = *(int *)((long)param_1 + 0x34);
    uVar12 = sqlite3_sql(param_1);
    lVar24 = *param_1;
    iVar9 = FUN_00187fc0(lVar24,uVar12,0xffffffff,(char)param_1[0x18],param_1,&local_20,0);
    if (iVar9 == 0) {
      FUN_00119bb0(local_20,param_1);
      FUN_00127cf4(local_20,param_1);
      *(undefined4 *)(local_20 + 0x38) = 0;
      FUN_001642c0();
      sqlite3_reset(param_1);
      if (-1 < iVar7) {
        *(byte *)((long)param_1 + 0xc1) = *(byte *)((long)param_1 + 0xc1) | 0x10;
      }
      goto LAB_00179fd8;
    }
    if (iVar9 == 7) {
      FUN_0011c490(lVar24);
    }
    uVar12 = sqlite3_value_text(*(undefined8 *)(lVar28 + 0x150));
    FUN_001269e8(lVar28,param_1[0x12]);
    if (*(char *)(lVar28 + 0x61) == '\0') {
      lVar24 = FUN_00125e54(lVar28,uVar12);
      param_1[0x12] = lVar24;
      uVar8 = FUN_00127654(lVar28,iVar9);
    }
    else {
      param_1[0x12] = 0;
LAB_0017a140:
      uVar8 = 7;
    }
    *(uint *)(param_1 + 7) = uVar8;
LAB_0017a0f0:
    sqlite3_mutex_leave(*(undefined8 *)(lVar28 + 0x18));
  }
  else {
    uVar8 = FUN_001407c0(0x13ccd);
  }
  return uVar8;
}

