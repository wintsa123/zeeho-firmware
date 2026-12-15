// 功能：功能未能确认；可见将 0 写入 lVar30 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_00172238
// address: 0x172238
// body: available
// range: 0x172238-0x173463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00172238(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  ulong uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  short sVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  int iVar19;
  undefined8 uVar20;
  long lVar21;
  int *piVar22;
  uint *puVar23;
  undefined8 *puVar24;
  uint *puVar25;
  char *pcVar26;
  long lVar27;
  undefined8 uVar28;
  int *piVar29;
  long lVar30;
  uint uVar31;
  ulong uVar32;
  int iVar33;
  long lVar34;
  ulong uVar35;
  undefined8 local_a8;
  undefined4 local_80;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined1 local_40 [4];
  int local_3c;
  ulong local_38;
  undefined8 uStack_30;
  int local_20;
  int local_1c;
  ulong local_18;
  undefined8 uStack_10;
  int *local_8;
  
  lVar34 = param_2[10];
  local_60 = *param_3;
  local_58 = param_3[1];
  local_50 = param_3[2];
  uStack_48 = param_3[3];
  lVar30 = *param_1;
  if (*(long *)(lVar34 + 0x48) == 0) {
    if (*(long *)(lVar34 + 0x60) == 0) {
      lVar21 = FUN_0013a18c();
      if ((char)local_60 == '\f') {
        FUN_0013a0f4(lVar21,0x71,local_60._4_4_,*(undefined4 *)*param_2);
        local_60 = CONCAT71(local_60._1_7_,0xe);
      }
      if ((*(uint *)((long)param_2 + 0xc) >> 10 & 1) != 0) {
        lVar34 = param_2[0xc];
        iVar9 = 1;
        for (; (undefined8 *)param_2[10] != (undefined8 *)0x0; param_2 = (undefined8 *)param_2[10])
        {
          iVar9 = iVar9 + (uint)(lVar34 == 0);
        }
        pcVar26 = "";
        if (iVar9 != 1) {
          pcVar26 = "S";
        }
        FUN_0014ddd0(param_1,0,"SCAN %d CONSTANT ROW%s",iVar9,pcVar26);
        do {
          FUN_0016ce24(param_1,param_2,0xffffffff,0,0,&local_60,1);
          if (lVar34 != 0) break;
          *(short *)((long)param_2 + 10) = (short)iVar9;
          param_2 = (undefined8 *)param_2[0xb];
        } while (param_2 != (undefined8 *)0x0);
        uVar18 = 0;
        uVar28 = 0;
        goto LAB_001722bc;
      }
      if ((*(uint *)((long)param_2 + 0xc) >> 0xd & 1) == 0) {
        if (param_2[9] != 0) {
          lVar21 = param_1[2];
          lVar34 = *param_1;
          uVar11 = FUN_00139e74(*(undefined8 *)(lVar21 + 0x18));
          uVar14 = FUN_00139e74(*(undefined8 *)(lVar21 + 0x18));
          puVar23 = (uint *)param_2[9];
          lVar30 = param_2[10];
          uVar18 = (uint)*(byte *)(param_2 + 1);
          uVar32 = (ulong)*puVar23;
          if (uVar18 != 0x7c) {
            for (uVar31 = 1; (*(char *)(lVar34 + 0x61) == '\0' && ((int)uVar31 <= *(int *)*param_2))
                ; uVar31 = uVar31 + 1) {
              puVar25 = puVar23 + 2;
              iVar9 = 0;
              while( true ) {
                iVar19 = (int)uVar32;
                if (iVar19 <= iVar9) break;
                if ((ushort)puVar25[7] == uVar31) goto LAB_00172bc4;
                iVar9 = iVar9 + 1;
                puVar25 = puVar25 + 8;
              }
              if (iVar9 == iVar19) {
                lVar27 = FUN_0012575c(lVar34,0x8f,0);
                if (lVar27 == 0) {
                  return 7;
                }
                *(uint *)(lVar27 + 4) = *(uint *)(lVar27 + 4) | 0x400;
                *(uint *)(lVar27 + 8) = uVar31;
                puVar23 = (uint *)FUN_0013b714(*param_1,puVar23,lVar27);
                param_2[9] = puVar23;
                if (puVar23 != (uint *)0x0) {
                  uVar35 = uVar32 << 5;
                  uVar5 = uVar32 >> 0x1f;
                  uVar32 = (ulong)(iVar19 + 1);
                  *(short *)((long)puVar23 + (-uVar5 & 0xffffffe000000000 | uVar35) + 0x24) =
                       (short)uVar31;
                }
              }
LAB_00172bc4:
            }
          }
          iVar9 = (int)uVar32;
          piVar22 = (int *)FUN_00125068(lVar34,-(ulong)(iVar9 + 1U >> 0x1f) & 0xfffffffc00000000 |
                                               (ulong)(iVar9 + 1U) << 2);
          if (piVar22 == (int *)0x0) {
            local_a8 = 0;
          }
          else {
            *piVar22 = iVar9;
            lVar27 = 0;
            while (lVar27 = lVar27 + 1, (int)lVar27 <= iVar9) {
              piVar22[lVar27] = (ushort)puVar23[lVar27 * 8 + 1] - 1;
            }
            local_a8 = FUN_00148e00(param_1,param_2);
          }
          lVar27 = *param_1;
          param_2[9] = puVar23;
          uVar28 = FUN_0012a4a0(lVar27,puVar23,0);
          *(undefined8 *)(lVar30 + 0x48) = uVar28;
          if (uVar18 == 0x7c) {
            lVar27 = 0;
            iVar9 = 0;
          }
          else {
            iVar19 = *(int *)*param_2;
            iVar9 = (int)param_1[7] + 1;
            *(int *)(param_1 + 7) = iVar19 + 1 + (int)param_1[7];
            FUN_0013a0f4(lVar21,0x46,0,iVar9);
            lVar27 = FUN_00125334(lVar34,iVar19,1);
            if (lVar27 != 0) {
              for (uVar35 = 0; (int)uVar35 < iVar19; uVar35 = uVar35 + 1) {
                uVar28 = FUN_00148a84(param_1,param_2,uVar35 & 0xffffffff);
                *(undefined8 *)(lVar27 + uVar35 * 8 + 0x20) = uVar28;
                *(undefined1 *)(*(long *)(lVar27 + 0x18) + uVar35) = 0;
              }
            }
          }
          uVar28 = param_2[9];
          param_2[10] = 0;
          *(undefined8 *)(lVar30 + 0x58) = 0;
          FUN_00149a14(param_1,param_2,uVar28,"ORDER");
          if (*(long *)(lVar30 + 0x50) == 0) {
            FUN_00149a14(param_1,lVar30,*(undefined8 *)(lVar30 + 0x48),"ORDER");
          }
          FUN_0016b2cc(param_1,param_2,uVar11);
          iVar19 = *(int *)(param_2 + 2);
          if (iVar19 == 0) {
            iVar33 = 0;
            iVar12 = 0;
          }
          else if (uVar18 == 0x7c) {
            iVar1 = *(int *)((long)param_2 + 0x14);
            iVar12 = (int)param_1[7] + 1;
            iVar33 = (int)param_1[7] + 2;
            *(int *)(param_1 + 7) = iVar33;
            if (iVar1 != 0) {
              iVar19 = iVar1 + 1;
            }
            FUN_0013a0f4(lVar21,0x4e,iVar19,iVar12);
            FUN_0013a0f4(lVar21,0x4e,iVar12,iVar33);
          }
          else {
            iVar33 = 0;
            iVar12 = 0;
          }
          FUN_0012d1c4(lVar34,param_2[0xc]);
          local_38 = 0;
          uStack_30 = 0;
          iVar3 = (int)param_1[7];
          param_2[0xc] = 0;
          iVar19 = iVar3 + 2;
          iVar1 = iVar3 + 1;
          iVar2 = iVar3 + 3;
          iVar3 = iVar3 + 4;
          *(int *)(param_1 + 7) = iVar3;
          local_40[0] = 0xd;
          local_20 = CONCAT31(local_20._1_3_,0xd);
          local_18 = 0;
          uStack_10 = 0;
          local_3c = iVar1;
          local_1c = iVar19;
          uVar28 = FUN_00116074(*(undefined1 *)(param_2 + 1));
          FUN_0014ddd0(param_1,1,"MERGE (%s)",uVar28);
          uVar10 = FUN_0013a098(lVar21,0xd,iVar1,0,*(int *)(lVar21 + 0xb8) + 1);
          *(int *)(lVar30 + 0x10) = iVar12;
          FUN_0014ddd0(param_1,1,&DAT_001b36de);
          FUN_001674a4(param_1,lVar30,local_40);
          FUN_0013a778(lVar21,iVar1);
          FUN_00124204(lVar21,uVar10);
          uVar15 = FUN_0013a098(lVar21,0xd,iVar19,0,*(int *)(lVar21 + 0xb8) + 1);
          uVar10 = *(undefined4 *)(param_2 + 2);
          uVar13 = *(undefined4 *)((long)param_2 + 0x14);
          *(int *)(param_2 + 2) = iVar33;
          *(undefined4 *)((long)param_2 + 0x14) = 0;
          FUN_0014ddd0(param_1,1,"RIGHT");
          FUN_001674a4(param_1,param_2,&local_20);
          *(undefined4 *)(param_2 + 2) = uVar10;
          *(undefined4 *)((long)param_2 + 0x14) = uVar13;
          FUN_0013a778(lVar21,iVar19);
          uVar10 = FUN_0013ae2c(param_1,param_2,local_40,param_3,iVar2,iVar9,lVar27,uVar11);
          if (uVar18 - 0x7b < 2) {
            local_80 = FUN_0013ae2c(param_1,param_2,&local_20,param_3,iVar3,iVar9,lVar27,uVar11);
          }
          else {
            local_80 = 0;
          }
          FUN_00127400(lVar27);
          if (uVar18 - 0x7d < 2) {
            uVar13 = uVar11;
            uVar16 = uVar11;
          }
          else {
            uVar16 = FUN_0013a0f4(lVar21,0xc,iVar3,local_80);
            uVar13 = FUN_0013a0f4(lVar21,0xe,iVar19,uVar11);
            FUN_0013a828(lVar21,uVar16);
            uVar7 = FUN_0011cfe0(*(undefined2 *)((long)param_2 + 10),*(undefined2 *)(lVar30 + 10));
            *(undefined2 *)((long)param_2 + 10) = uVar7;
          }
          if (uVar18 == 0x7e) {
            if (*(short *)(lVar30 + 10) < *(short *)((long)param_2 + 10)) {
              *(short *)((long)param_2 + 10) = *(short *)(lVar30 + 10);
            }
            uVar17 = uVar16;
          }
          else {
            uVar17 = FUN_0013a0f4(lVar21,0xc,iVar2,uVar10);
            FUN_0013a0f4(lVar21,0xe,iVar1,uVar11);
            FUN_0013a828(lVar21,uVar17);
          }
          iVar12 = FUN_0013a0f4(lVar21,0xc,iVar2,uVar10);
          FUN_0013a0f4(lVar21,0xe,iVar1,uVar16);
          FUN_0013a828(lVar21,uVar14);
          iVar9 = iVar12;
          if (uVar18 != 0x7c) {
            if (uVar18 == 0x7e) {
              iVar9 = iVar12 + 1;
            }
            else {
              iVar12 = FUN_0013a0f4(lVar21,0xe,iVar1,uVar16);
              FUN_0013a828(lVar21,uVar14);
            }
          }
          uVar10 = *(undefined4 *)(lVar21 + 0xb8);
          if (uVar18 - 0x7b < 2) {
            FUN_0013a0f4(lVar21,0xc,iVar3,local_80);
          }
          FUN_0013a0f4(lVar21,0xe,iVar19,uVar17);
          FUN_0013a828(lVar21,uVar14);
          FUN_00124204(lVar21,uVar15);
          FUN_0013a0f4(lVar21,0xe,iVar1,uVar13);
          FUN_0013a0f4(lVar21,0xe,iVar19,uVar17);
          FUN_00114b68(lVar21,uVar14);
          FUN_0013a214(lVar21,0x56,0,0,0,piVar22,0xfffffff1);
          FUN_0013a214(lVar21,0x57,local_38 & 0xffffffff,local_18 & 0xffffffff,uVar32,local_a8,
                       0xfffffff7);
          FUN_00114b84(lVar21,1);
          FUN_0013a098(lVar21,0x10,iVar9,iVar12,uVar10);
          FUN_00114b68(lVar21,uVar11);
          if (param_2[10] != 0) {
            FUN_0012da98(lVar34);
          }
          param_2[10] = lVar30;
          *(undefined8 **)(lVar30 + 0x58) = param_2;
          FUN_00114be0(param_1);
          return (uint)((int)param_1[6] != 0);
        }
        if (*(long *)(lVar34 + 0x50) == 0) {
          FUN_0014ddd0(param_1,1,"COMPOUND QUERY");
          FUN_0014ddd0(param_1,1,"LEFT-MOST SUBQUERY");
        }
        cVar4 = *(char *)(param_2 + 1);
        if (cVar4 == '|') {
          *(undefined4 *)(lVar34 + 0x10) = *(undefined4 *)(param_2 + 2);
          *(undefined4 *)(lVar34 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
          *(undefined8 *)(lVar34 + 0x60) = param_2[0xc];
          uVar18 = FUN_001674a4(param_1,lVar34,&local_60);
          param_2[0xc] = 0;
          if (uVar18 != 0) {
LAB_001731cc:
            uVar28 = 0;
            goto LAB_001722bc;
          }
          iVar9 = *(int *)(lVar34 + 0x10);
          uVar11 = *(undefined4 *)(lVar34 + 0x14);
          *(int *)(param_2 + 2) = iVar9;
          *(undefined4 *)((long)param_2 + 0x14) = uVar11;
          param_2[10] = 0;
          iVar19 = 0;
          if (iVar9 != 0) {
            iVar19 = FUN_0013a76c(lVar21,0x14,iVar9);
            if (*(int *)((long)param_2 + 0x14) != 0) {
              FUN_0013a098(lVar21,0x99,*(undefined4 *)(param_2 + 2),
                           *(int *)((long)param_2 + 0x14) + 1);
            }
          }
          FUN_0014ddd0(param_1,1,"UNION ALL");
          uVar18 = FUN_001674a4(param_1,param_2,&local_60);
          uVar7 = *(undefined2 *)(lVar34 + 10);
          uVar28 = param_2[10];
          param_2[10] = lVar34;
          uVar7 = FUN_0011cfe0(*(undefined2 *)((long)param_2 + 10),uVar7);
          *(undefined2 *)((long)param_2 + 10) = uVar7;
          if ((((*(long *)(lVar34 + 0x60) != 0) &&
               (iVar9 = FUN_0011e408(*(undefined8 *)(*(long *)(lVar34 + 0x60) + 0x10),&local_20),
               iVar9 != 0)) && (0 < local_20)) &&
             (sVar8 = FUN_0011b4a4((long)local_20), sVar8 < *(short *)((long)param_2 + 10))) {
            *(short *)((long)param_2 + 10) = sVar8;
          }
          if (iVar19 != 0) {
            FUN_00124204(lVar21,iVar19);
          }
        }
        else {
          if ((cVar4 == '}') || (cVar4 == '{')) {
            if ((char)local_60 == '\x01') {
              iVar9 = local_60._4_4_;
            }
            else {
              iVar9 = *(int *)((long)param_1 + 0x34);
              *(int *)((long)param_1 + 0x34) = iVar9 + 1;
              uVar11 = FUN_0013a0f4(lVar21,0x71,iVar9,0);
              *(undefined4 *)((long)param_2 + 0x1c) = uVar11;
              for (puVar24 = param_2; (undefined8 *)puVar24[0xb] != (undefined8 *)0x0;
                  puVar24 = (undefined8 *)puVar24[0xb]) {
              }
              *(uint *)((long)puVar24 + 0xc) = *(uint *)((long)puVar24 + 0xc) | 0x20;
            }
            local_20 = CONCAT31(local_20._1_3_,1);
            local_18 = 0;
            uStack_10 = 0;
            local_1c = iVar9;
            uVar18 = FUN_001674a4(param_1,lVar34,&local_20);
            if (uVar18 != 0) goto LAB_001731cc;
            uVar20 = param_2[0xc];
            param_2[10] = 0;
            param_2[0xc] = 0;
            local_20 = CONCAT31(local_20._1_3_,(*(char *)(param_2 + 1) == '}') + '\x01');
            uVar28 = FUN_00116074();
            FUN_0014ddd0(param_1,1,"%s USING TEMP B-TREE",uVar28);
            uVar18 = FUN_001674a4(param_1,param_2,&local_20);
            FUN_0012d23c(lVar30,param_2[9]);
            uVar28 = param_2[10];
            param_2[9] = 0;
            param_2[10] = lVar34;
            if (*(char *)(param_2 + 1) == '{') {
              uVar7 = FUN_0011cfe0(*(undefined2 *)((long)param_2 + 10),*(undefined2 *)(lVar34 + 10))
              ;
              *(undefined2 *)((long)param_2 + 10) = uVar7;
            }
            FUN_0012d1c4(lVar30,param_2[0xc]);
            param_2[2] = 0;
            param_2[0xc] = uVar20;
            if ((char)local_60 == '\x01') goto LAB_00173170;
            uVar14 = FUN_00139e74(*(undefined8 *)(lVar21 + 0x18));
            uVar10 = FUN_00139e74(*(undefined8 *)(lVar21 + 0x18));
            FUN_0016b2cc(param_1,param_2,uVar14);
            FUN_0013a0f4(lVar21,0x24,iVar9,uVar14);
            uVar11 = *(undefined4 *)(lVar21 + 0xb8);
            FUN_0016ce24(param_1,param_2,iVar9,0,0,&local_60,uVar10,uVar14);
            FUN_00114b68(lVar21,uVar10);
            FUN_0013a0f4(lVar21,5,iVar9,uVar11);
            FUN_00114b68(lVar21,uVar14);
          }
          else {
            iVar9 = *(int *)((long)param_1 + 0x34);
            *(int *)((long)param_1 + 0x34) = iVar9 + 2;
            uVar11 = FUN_0013a0f4(lVar21,0x71,iVar9,0);
            *(undefined4 *)((long)param_2 + 0x1c) = uVar11;
            for (puVar24 = param_2; (undefined8 *)puVar24[0xb] != (undefined8 *)0x0;
                puVar24 = (undefined8 *)puVar24[0xb]) {
            }
            *(uint *)((long)puVar24 + 0xc) = *(uint *)((long)puVar24 + 0xc) | 0x20;
            local_20 = CONCAT31(local_20._1_3_,1);
            local_18 = 0;
            uStack_10 = 0;
            local_1c = iVar9;
            uVar18 = FUN_001674a4(param_1,lVar34,&local_20);
            uVar28 = 0;
            if (uVar18 != 0) goto LAB_001722bc;
            iVar19 = iVar9 + 1;
            uVar11 = FUN_0013a0f4(lVar21,0x71,iVar19,0);
            *(undefined4 *)(param_2 + 4) = uVar11;
            uVar20 = param_2[0xc];
            param_2[10] = 0;
            param_2[0xc] = 0;
            local_1c = iVar19;
            uVar28 = FUN_00116074(*(undefined1 *)(param_2 + 1));
            FUN_0014ddd0(param_1,1,"%s USING TEMP B-TREE",uVar28);
            uVar18 = FUN_001674a4(param_1,param_2,&local_20);
            uVar28 = param_2[10];
            sVar8 = *(short *)(lVar34 + 10);
            param_2[10] = lVar34;
            if (sVar8 < *(short *)((long)param_2 + 10)) {
              *(short *)((long)param_2 + 10) = sVar8;
            }
            FUN_0012d1c4(lVar30,param_2[0xc]);
            param_2[0xc] = uVar20;
            uVar11 = FUN_00139e74(*(undefined8 *)(lVar21 + 0x18));
            uVar14 = FUN_00139e74(*(undefined8 *)(lVar21 + 0x18));
            FUN_0016b2cc(param_1,param_2,uVar11);
            FUN_0013a0f4(lVar21,0x24,iVar9,uVar11);
            uVar10 = FUN_001154cc(param_1);
            uVar13 = FUN_0013a0f4(lVar21,0x80,iVar9,uVar10);
            FUN_0013a1cc(lVar21,0x1c,iVar19,uVar14,uVar10,0);
            uVar20 = FUN_0011e894(param_1,uVar10);
            FUN_0016ce24(uVar20,param_2,iVar9,0,0,&local_60,uVar14,uVar11);
            FUN_00114b68(lVar21,uVar14);
            FUN_0013a0f4(lVar21,5,iVar9,uVar13);
            FUN_00114b68(lVar21,uVar11);
            FUN_0013a0f4(lVar21,0x75,iVar19,0);
          }
          FUN_0013a0f4(lVar21,0x75,iVar9,0);
        }
LAB_00173170:
        if (param_2[0xb] == 0) {
          FUN_00114be0(param_1);
        }
      }
      else {
        if (param_2[0xe] == 0) {
          piVar22 = (int *)param_2[5];
          uVar11 = *(undefined4 *)*param_2;
          lVar34 = param_2[10];
          lVar27 = param_1[2];
          iVar9 = FUN_001455f8(param_1,0x21,0,0,0);
          if (iVar9 == 0) {
            uVar10 = FUN_00139e74(*(undefined8 *)(lVar27 + 0x18));
            *(undefined2 *)((long)param_2 + 10) = 0x140;
            FUN_0016b2cc(param_1,param_2,uVar10);
            uVar28 = param_2[0xc];
            iVar19 = *(int *)(param_2 + 2);
            uVar14 = *(undefined4 *)((long)param_2 + 0x14);
            param_2[2] = 0;
            piVar29 = (int *)param_2[9];
            iVar12 = *piVar22;
            param_2[0xc] = 0;
            for (iVar9 = 0; iVar9 < iVar12; iVar9 = iVar9 + 1) {
              if ((*(byte *)((long)piVar22 + (long)iVar9 * 0x70 + 0x45) >> 5 & 1) != 0) {
                iVar9 = piVar22[(long)iVar9 * 0x1c + 0x12];
                goto LAB_001724e0;
              }
            }
            iVar9 = 0;
LAB_001724e0:
            iVar33 = *(int *)((long)param_1 + 0x34);
            iVar12 = iVar33 + 1;
            *(int *)((long)param_1 + 0x34) = iVar12;
            if (*(char *)(param_2 + 1) == '{') {
              uVar6 = 8;
              if (piVar29 == (int *)0x0) {
                uVar6 = 6;
              }
              *(int *)((long)param_1 + 0x34) = iVar33 + 2;
            }
            else {
              uVar6 = 7;
              if (piVar29 == (int *)0x0) {
                uVar6 = 5;
              }
              iVar12 = 0;
            }
            iVar1 = (int)param_1[7] + 1;
            *(int *)(param_1 + 7) = iVar1;
            local_20 = CONCAT31(local_20._1_3_,uVar6);
            local_18 = 0;
            uStack_10 = 0;
            local_1c = iVar33;
            FUN_0013a098(lVar27,0x74,iVar9,iVar1,uVar11);
            if (piVar29 == (int *)0x0) {
              FUN_0013a0f4(lVar27,0x71,iVar33,uVar11);
            }
            else {
              uVar20 = FUN_00148e00(param_1,param_2);
              FUN_0013a214(lVar27,0x71,iVar33,*piVar29 + 2,0,uVar20,0xfffffff7);
              local_8 = piVar29;
            }
            if (iVar12 != 0) {
              uVar11 = FUN_0013a0f4(lVar27,0x71,iVar12,0);
              *(undefined4 *)((long)param_2 + 0x1c) = uVar11;
              *(uint *)((long)param_2 + 0xc) = *(uint *)((long)param_2 + 0xc) | 0x20;
            }
            param_2[9] = 0;
            *(undefined8 *)(lVar34 + 0x58) = 0;
            FUN_0014ddd0(param_1,1,"SETUP");
            iVar12 = FUN_001674a4(param_1,lVar34,&local_20);
            *(undefined8 **)(lVar34 + 0x58) = param_2;
            if (iVar12 == 0) {
              uVar11 = FUN_0013a0f4(lVar27,0x24,iVar33,uVar10);
              FUN_0013a76c(lVar27,0x82,iVar9);
              if (piVar29 == (int *)0x0) {
                FUN_0013a0f4(lVar27,0x80,iVar33,iVar1);
              }
              else {
                FUN_0013a098(lVar27,0x5a,iVar33,*piVar29 + 1,iVar1);
              }
              FUN_0013a76c(lVar27,0x7c,iVar33);
              uVar13 = FUN_00139e74(*(undefined8 *)(lVar27 + 0x18));
              FUN_0013a86c(lVar27,uVar14,uVar13);
              FUN_0016ce24(param_1,param_2,iVar9,0,0,&local_60,uVar13,uVar10);
              if (iVar19 != 0) {
                FUN_0013a0f4(lVar27,0x31,iVar19,uVar10);
              }
              FUN_00114b68(lVar27,uVar13);
              if ((*(uint *)((long)param_2 + 0xc) >> 3 & 1) == 0) {
                param_2[10] = 0;
                FUN_0014ddd0(param_1,1,"RECURSIVE STEP");
                FUN_001674a4(param_1,param_2,&local_20);
                param_2[10] = lVar34;
              }
              else {
                FUN_001454c0(param_1,"recursive aggregate queries not supported");
              }
              FUN_0013a828(lVar27,uVar11);
              FUN_00114b68(lVar27,uVar10);
            }
            FUN_0012d23c(*param_1,param_2[9]);
            param_2[9] = piVar29;
            param_2[0xc] = uVar28;
          }
        }
        else {
          FUN_001454c0(param_1,"cannot use window functions in recursive queries");
        }
        uVar28 = 0;
        uVar18 = 0;
      }
      if ((*(uint *)((long)param_2 + 0xc) >> 5 & 1) != 0) {
        iVar9 = *(int *)*param_2;
        piVar22 = (int *)FUN_00125334(lVar30,iVar9,1);
        if (piVar22 == (int *)0x0) {
          uVar18 = 7;
        }
        else {
          for (uVar32 = 0; (int)uVar32 < iVar9; uVar32 = uVar32 + 1) {
            lVar34 = FUN_00148a84(param_1,param_2,uVar32 & 0xffffffff);
            *(long *)(piVar22 + uVar32 * 2 + 8) = lVar34;
            if (lVar34 == 0) {
              *(undefined8 *)(piVar22 + uVar32 * 2 + 8) = *(undefined8 *)(lVar30 + 0x10);
            }
          }
          do {
            puVar23 = (uint *)((long)param_2 + 0x1c);
            do {
              uVar32 = (ulong)*puVar23;
              if ((int)*puVar23 < 0) break;
              lVar34 = FUN_00114ba8(lVar21,uVar32);
              *(int *)(lVar34 + 8) = iVar9;
              *piVar22 = *piVar22 + 1;
              FUN_001287c4(lVar21,uVar32 & 0xffffffff,piVar22,0xfffffff7);
              puVar25 = puVar23 + 1;
              *puVar23 = 0xffffffff;
              puVar23 = puVar25;
            } while ((uint *)((long)param_2 + 0x24) != puVar25);
            param_2 = (undefined8 *)param_2[10];
          } while (param_2 != (undefined8 *)0x0);
          FUN_00127400(piVar22);
        }
      }
      goto LAB_001722bc;
    }
    pcVar26 = "LIMIT";
  }
  else {
    pcVar26 = "ORDER BY";
  }
  uVar28 = 0;
  uVar18 = 1;
  uVar20 = FUN_00116074(*(undefined1 *)(param_2 + 1));
  FUN_001454c0(param_1,"%s clause should come after %s not before",pcVar26,uVar20);
LAB_001722bc:
  *(undefined4 *)(param_3 + 1) = (undefined4)local_58;
  *(undefined4 *)((long)param_3 + 0xc) = local_58._4_4_;
  FUN_0012da98(lVar30,uVar28);
  return uVar18;
}

