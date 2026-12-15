// 功能：功能未能确认；可见对 QChar::toLower、QChar::toUpper 的调用。
// rea decompile_all
// name: FUN_0035d85c
// address: 0x35d85c
// body: available
// range: 0x35d85c-0x35e467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035d85c(long *param_1,long *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  int local_70;
  undefined4 local_6c;
  long local_48;
  int local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  byte local_28;
  int local_20;
  undefined8 local_1c;
  undefined4 local_10;
  byte local_c;
  int local_8;
  
  uVar21 = 0;
  do {
    if ((uint)(param_2[1] - *param_2 >> 3) <= uVar21) {
      return;
    }
    puVar15 = *(undefined8 **)(*param_2 + (ulong)uVar21 * 8);
    if (uVar21 != 0) {
      lVar6 = *(long *)param_1[1];
      lVar10 = lVar6 + (ulong)*(uint *)(param_1 + 2) * 0x38;
      iVar13 = (int)(((long *)param_1[1])[1] - lVar6 >> 3) * -0x49249249;
      iVar14 = iVar13 - *(uint *)(param_1 + 2);
      if (*(long **)(*param_1 + 0x10) == param_2) {
        local_28 = *(byte *)((long)puVar15 + 0x24);
        *(int *)(lVar10 + 8) = iVar14;
        local_38 = 1;
        local_28 = local_28 & 1;
      }
      else {
        *(int *)(lVar10 + 8) = iVar14;
        local_38 = 4;
        local_28 = 0;
      }
      local_c = local_c & 0xfc;
      local_1c = 0x100000001;
      local_20 = 0;
      local_30 = 0;
      FUN_00359348(param_1[1],&local_38);
      *(int *)(param_1 + 2) = iVar13;
    }
    iVar14 = *(int *)(puVar15 + 4) - param_4;
    if (iVar14 == 0) {
      iVar14 = param_3;
    }
    else {
      FUN_00359444(param_1,iVar14);
      iVar14 = param_3 + iVar14;
    }
    puVar1 = (undefined4 *)puVar15[1];
    for (puVar23 = (undefined4 *)*puVar15; puVar23 != puVar1; puVar23 = puVar23 + 0xe) {
      switch(*puVar23) {
      case 0:
        iVar13 = puVar23[0xb];
        local_38 = 8;
        goto LAB_0035d9d8;
      case 1:
        iVar13 = puVar23[0xb];
        local_38 = 9;
LAB_0035d9d8:
        local_8 = iVar14 - iVar13;
        local_c = local_c & 0xfc;
        goto LAB_0035d9f8;
      case 2:
        local_38 = 10;
        local_8 = iVar14 - puVar23[0xb];
        local_c = local_c & 0xfc | (*(byte *)(puVar23 + 1) >> 1 & 1) << 1;
        goto LAB_0035d9f8;
      case 3:
        lVar6 = param_1[1];
        iVar13 = puVar23[10];
        iVar17 = puVar23[0xb];
        iVar19 = puVar23[8];
        uVar22 = puVar23[0xc];
        if ((*(byte *)(*param_1 + 1) >> 1 & 1) == 0) {
LAB_0035db10:
          local_c = local_c & 0xfc;
          local_30 = CONCAT44(local_30._4_4_,puVar23[2]);
          if (iVar19 == 1) {
            local_38 = 0xd;
          }
          else if (iVar19 == 0) {
            local_38 = (iVar13 != 1) + 0xb;
          }
          else if (iVar19 == 2) {
            local_38 = 0xe;
          }
        }
        else {
          uVar5 = puVar23[2];
          iVar18 = QChar::toLower(uVar5);
          iVar4 = QChar::toUpper(uVar5);
          if (iVar18 == iVar4) goto LAB_0035db10;
          local_c = local_c & 0xfc;
          if (iVar19 == 1) {
            local_38 = 0x11;
          }
          else if (iVar19 == 0) {
            local_38 = (iVar13 != 1) + 0xf;
          }
          else if (iVar19 == 2) {
            local_38 = 0x12;
          }
          local_30 = CONCAT44(iVar4,iVar18);
        }
        local_1c = CONCAT44(iVar13,iVar13);
        local_20 = iVar19;
        local_10 = uVar22;
        local_8 = iVar14 - iVar17;
        goto LAB_0035dae4;
      case 4:
        uVar22 = puVar23[10];
        iVar13 = puVar23[0xb];
        uVar20 = puVar23[8];
        uVar16 = puVar23[0xc];
        local_30 = *(undefined8 *)(puVar23 + 2);
        local_38 = 0x13;
        local_c = local_c & 0xfc | (*(byte *)(puVar23 + 1) >> 1 & 1) << 1;
        goto LAB_0035dbb4;
      case 5:
        uVar22 = puVar23[10];
        iVar13 = puVar23[0xb];
        uVar20 = puVar23[8];
        uVar16 = puVar23[0xc];
        local_38 = 0x14;
        local_30 = CONCAT44(local_30._4_4_,puVar23[2]);
        local_c = local_c & 0xfc;
LAB_0035dbb4:
        local_8 = iVar14 - iVar13;
        local_1c = 0x100000001;
        local_20 = 0;
        FUN_00359348(param_1[1],&local_38);
        lVar6 = *(long *)param_1[1];
        *(undefined4 *)
         (lVar6 + (ulong)((int)(((long *)param_1[1])[1] - lVar6 >> 3) * -0x49249249 - 1) * 0x38 +
         0x20) = uVar22;
        lVar6 = *(long *)param_1[1];
        *(undefined4 *)
         (lVar6 + (ulong)((int)(((long *)param_1[1])[1] - lVar6 >> 3) * -0x49249249 - 1) * 0x38 +
         0x18) = uVar20;
        lVar6 = *(long *)param_1[1];
        *(undefined4 *)
         (lVar6 + (ulong)((int)(((long *)param_1[1])[1] - lVar6 >> 3) * -0x49249249 - 1) * 0x38 +
         0x28) = uVar16;
        break;
      case 7:
        plVar8 = param_1 + 3;
        uVar22 = puVar23[4];
        iVar13 = puVar23[0xc];
        plVar7 = (long *)param_1[1];
        if ((puVar23[10] == 1) && (*(char *)(puVar23 + 6) == '\0')) {
          if (puVar23[8] == 0) {
            iVar17 = *(int *)(*(long *)(puVar23 + 2) + 0x20);
            iVar19 = iVar13;
          }
          else {
            iVar17 = 0;
            iVar19 = iVar13 + 2;
          }
          local_70 = iVar14 - puVar23[0xb];
          local_38 = 0x16;
          local_8 = iVar17 + local_70;
          local_c = local_c & 0xfc | *(byte *)(puVar23 + 1) & 1;
          local_30 = CONCAT44(local_30._4_4_,uVar22);
          local_20 = 0;
          iVar18 = (int)(plVar7[1] - *plVar7 >> 3) * -0x49249249;
          local_1c = 0x100000001;
          FUN_00359348(plVar7,&local_38);
          plVar7 = (long *)param_1[1];
          *(int *)(*plVar7 + (ulong)((int)(plVar7[1] - *plVar7 >> 3) * -0x49249249 - 1) * 0x38 +
                  0x28) = iVar13;
          local_38 = 3;
          local_30 = 0;
          local_c = local_c & 0xfc;
          local_28 = 0;
          local_20 = 0;
          local_1c = 0x100000001;
          FUN_00359348(plVar7,&local_38);
          lVar6 = *(long *)param_1[1];
          *(int *)(lVar6 + (ulong)((int)(((long *)param_1[1])[1] - lVar6 >> 3) * -0x49249249 - 1) *
                           0x38 + 0x28) = iVar19;
          uStack_34 = (undefined4)param_1[2];
          local_38 = iVar18;
          FUN_003592a8(plVar8,&local_38);
          uVar9 = *(undefined8 *)(puVar23 + 2);
          *(int *)(param_1 + 2) = iVar18 + 1;
          FUN_0035d85c(param_1,uVar9,iVar14,iVar17);
          uVar20 = puVar23[10];
          local_6c = puVar23[8];
          uVar22 = puVar23[9];
          uVar16 = puVar23[0xc];
          uVar5 = FUN_00358dd4(param_1);
          FUN_0035d414(param_1,uVar5 + 1);
          plVar8 = (long *)param_1[1];
          local_48 = (ulong)uVar5 * 0x38;
          lVar10 = plVar8[1] - *plVar8;
          lVar6 = *plVar8 + local_48;
          bVar3 = *(byte *)(lVar6 + 0x2c);
          uVar2 = *(undefined4 *)(lVar6 + 8);
          local_38 = 0x17;
        }
        else {
          local_70 = iVar14 - puVar23[0xb];
          bVar3 = *(byte *)(puVar23 + 1) & 1;
          iVar17 = (int)(plVar7[1] - *plVar7 >> 3) * -0x49249249;
          local_8 = local_70;
          if (*(char *)((long)puVar23 + 0x19) == '\0') {
            local_38 = 0x16;
            local_30 = CONCAT44(local_30._4_4_,uVar22);
            local_20 = 0;
            local_c = local_c & 0xfc | bVar3;
            local_1c = 0x100000001;
            FUN_00359348(plVar7,&local_38);
            plVar7 = (long *)param_1[1];
            *(int *)(*plVar7 + (ulong)((int)(plVar7[1] - *plVar7 >> 3) * -0x49249249 - 1) * 0x38 +
                    0x28) = iVar13;
            local_38 = 3;
            local_30 = 0;
            local_c = local_c & 0xfc;
            local_28 = 0;
            local_20 = 0;
            local_1c = 0x100000001;
            FUN_00359348(plVar7,&local_38);
            lVar6 = *(long *)param_1[1];
            *(undefined4 *)
             (lVar6 + (ulong)((int)(((long *)param_1[1])[1] - lVar6 >> 3) * -0x49249249 - 1) * 0x38
             + 0x28) = 0;
            uStack_34 = (undefined4)param_1[2];
            local_38 = iVar17;
            FUN_003592a8(plVar8,&local_38);
            uVar9 = *(undefined8 *)(puVar23 + 2);
            *(int *)(param_1 + 2) = iVar17 + 1;
            FUN_0035d85c(param_1,uVar9,iVar14,0);
            FUN_0035d528(param_1,puVar23[5],local_70,puVar23[0xc],puVar23[9],puVar23[10],puVar23[8],
                         *(undefined4 *)(*(long *)(puVar23 + 2) + 0x24));
            break;
          }
          local_38 = 0x18;
          local_30 = CONCAT44(local_30._4_4_,uVar22);
          local_20 = 0;
          local_c = local_c & 0xfc | bVar3;
          local_1c = 0x100000001;
          FUN_00359348(plVar7,&local_38);
          plVar7 = (long *)param_1[1];
          *(int *)(*plVar7 + (ulong)((int)(plVar7[1] - *plVar7 >> 3) * -0x49249249 - 1) * 0x38 +
                  0x28) = iVar13;
          local_38 = 3;
          local_30 = 0;
          local_c = local_c & 0xfc;
          local_28 = 0;
          local_20 = 0;
          local_1c = 0x100000001;
          FUN_00359348(plVar7,&local_38);
          lVar6 = *(long *)param_1[1];
          *(int *)(lVar6 + (ulong)((int)(((long *)param_1[1])[1] - lVar6 >> 3) * -0x49249249 - 1) *
                           0x38 + 0x28) = iVar13 + 1;
          uStack_34 = (undefined4)param_1[2];
          local_38 = iVar17;
          FUN_003592a8(plVar8,&local_38);
          uVar9 = *(undefined8 *)(puVar23 + 2);
          *(int *)(param_1 + 2) = iVar17 + 1;
          FUN_0035d85c(param_1,uVar9,iVar14,0);
          uVar20 = puVar23[10];
          local_6c = puVar23[8];
          uVar22 = puVar23[9];
          uVar16 = puVar23[0xc];
          uVar5 = FUN_00358dd4(param_1);
          FUN_0035d414(param_1,uVar5 + 1);
          plVar8 = (long *)param_1[1];
          local_48 = (ulong)uVar5 * 0x38;
          lVar10 = plVar8[1] - *plVar8;
          lVar6 = *plVar8 + local_48;
          bVar3 = *(byte *)(lVar6 + 0x2c);
          uVar2 = *(undefined4 *)(lVar6 + 8);
          local_38 = 0x19;
        }
        uVar12 = (lVar10 >> 3) * 0x6db6db6db6db6db7;
        local_30 = CONCAT44(local_30._4_4_,uVar2);
        local_20 = 0;
        local_c = local_c & 0xfc | bVar3 & 1;
        local_1c = 0x100000001;
        local_8 = local_70;
        FUN_00359348(plVar8,&local_38);
        iVar13 = (int)uVar12 - uVar5;
        *(int *)(*(long *)param_1[1] + local_48 + 0x10) = iVar13;
        lVar10 = (uVar12 & 0xffffffff) * 0x38;
        *(int *)(*(long *)param_1[1] + lVar10 + 0x10) = iVar13;
        lVar6 = *(long *)param_1[1];
        *(undefined4 *)(lVar6 + lVar10 + 0x28) = uVar16;
        *(undefined4 *)(lVar6 + local_48 + 0x1c) = uVar22;
        *(undefined4 *)(*(long *)param_1[1] + local_48 + 0x20) = uVar20;
        *(undefined4 *)(*(long *)param_1[1] + local_48 + 0x18) = local_6c;
        *(undefined4 *)(*(long *)param_1[1] + lVar10 + 0x1c) = uVar22;
        *(undefined4 *)(*(long *)param_1[1] + lVar10 + 0x20) = uVar20;
        *(undefined4 *)(*(long *)param_1[1] + lVar10 + 0x18) = local_6c;
        break;
      case 8:
        iVar13 = puVar23[0xc];
        uVar5 = iVar14 - puVar23[0xb];
        if (*(uint *)(*(long *)(puVar23 + 2) + 0x20) < uVar5) {
          local_38 = 0x1d;
          iVar17 = uVar5 - *(uint *)(*(long *)(puVar23 + 2) + 0x20);
          iVar14 = iVar14 - iVar17;
          local_c = local_c & 0xfc;
          local_1c = 0x100000001;
          local_30 = CONCAT44(local_30._4_4_,iVar17);
          local_20 = 0;
          FUN_00359348(param_1[1],&local_38);
        }
        else {
          iVar17 = 0;
        }
        plVar8 = (long *)param_1[1];
        uVar22 = puVar23[0xc];
        local_38 = 0x1a;
        local_30 = CONCAT44(local_30._4_4_,puVar23[4]);
        local_20 = 0;
        iVar19 = (int)(plVar8[1] - *plVar8 >> 3) * -0x49249249;
        local_c = local_c & 0xfc | (*(byte *)(puVar23 + 1) >> 1 & 1) << 1;
        local_1c = 0x100000001;
        local_8 = 0;
        FUN_00359348(plVar8,&local_38);
        plVar8 = (long *)param_1[1];
        *(undefined4 *)
         (*plVar8 + (ulong)((int)(plVar8[1] - *plVar8 >> 3) * -0x49249249 - 1) * 0x38 + 0x28) =
             uVar22;
        local_38 = 3;
        local_30 = 0;
        local_c = local_c & 0xfc;
        local_28 = 0;
        local_20 = 0;
        local_1c = 0x100000001;
        FUN_00359348(plVar8,&local_38);
        lVar6 = *(long *)param_1[1];
        *(int *)(lVar6 + (ulong)((int)(((long *)param_1[1])[1] - lVar6 >> 3) * -0x49249249 - 1) *
                         0x38 + 0x28) = iVar13 + 1;
        uStack_34 = (undefined4)param_1[2];
        local_38 = iVar19;
        FUN_003592a8(param_1 + 3,&local_38);
        uVar9 = *(undefined8 *)(puVar23 + 2);
        *(int *)(param_1 + 2) = iVar19 + 1;
        FUN_0035d85c(param_1,uVar9,iVar14,uVar5 - iVar17);
        uVar22 = puVar23[10];
        uVar20 = puVar23[8];
        uVar16 = puVar23[0xc];
        uVar5 = FUN_00358dd4(param_1);
        FUN_0035d414(param_1,uVar5 + 1);
        plVar8 = (long *)param_1[1];
        lVar11 = (ulong)uVar5 * 0x38;
        lVar6 = *plVar8 + lVar11;
        uVar12 = (plVar8[1] - *plVar8 >> 3) * 0x6db6db6db6db6db7;
        local_38 = 0x1b;
        local_30 = CONCAT44(local_30._4_4_,*(undefined4 *)(lVar6 + 8));
        local_20 = 0;
        local_c = local_c & 0xfc | (*(byte *)(lVar6 + 0x2c) >> 1 & 1) << 1;
        local_1c = 0x100000001;
        local_8 = 0;
        FUN_00359348(plVar8,&local_38);
        iVar13 = (int)uVar12 - uVar5;
        *(int *)(*(long *)param_1[1] + lVar11 + 0x10) = iVar13;
        lVar10 = (uVar12 & 0xffffffff) * 0x38;
        *(int *)(*(long *)param_1[1] + lVar10 + 0x10) = iVar13;
        lVar6 = *(long *)param_1[1];
        *(undefined4 *)(lVar6 + lVar10 + 0x28) = uVar16;
        *(undefined4 *)(lVar6 + lVar11 + 0x20) = uVar22;
        *(undefined4 *)(*(long *)param_1[1] + lVar11 + 0x18) = uVar20;
        *(undefined4 *)(*(long *)param_1[1] + lVar10 + 0x20) = uVar22;
        *(undefined4 *)(*(long *)param_1[1] + lVar10 + 0x18) = uVar20;
        if (iVar17 != 0) {
          iVar14 = iVar14 + iVar17;
          FUN_00359444(param_1,iVar17);
        }
        break;
      case 9:
        local_38 = 0x1e;
        local_c = local_c & 0xfc;
        local_30 = CONCAT71(local_30._1_7_,
                            (byte)local_30 & 0xfc |
                            *(byte *)(puVar23 + 2) & 1 | (*(byte *)(puVar23 + 2) >> 1 & 1) << 1);
LAB_0035d9f8:
        local_1c = 0x100000001;
        local_20 = 0;
        lVar6 = param_1[1];
LAB_0035dae4:
        FUN_00359348(lVar6,&local_38);
      }
    }
    uVar21 = uVar21 + 1;
  } while( true );
}

