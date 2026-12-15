// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_0014bc4c
// address: 0x14bc4c
// body: available
// range: 0x14bc4c-0x14c26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014bc4c(long *param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint param_5,
                char param_6)

{
  long lVar1;
  uint *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  uint *puVar15;
  undefined8 uVar16;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong uVar17;
  ulong extraout_x9;
  ulong extraout_x9_00;
  int extraout_w10;
  uint *puVar18;
  long extraout_x11;
  int extraout_w12;
  uint extraout_w12_00;
  code *pcVar19;
  long lVar20;
  uint *local_18;
  ulong local_10;
  ulong local_8;
  
  puVar15 = (uint *)(param_1[9] + param_1[7]);
  if (param_5 < 0x65) {
    puVar18 = (uint *)param_1[10];
    local_18 = puVar15;
    for (lVar14 = param_1[8]; lVar14 != 0; lVar14 = lVar14 + -1) {
      uVar9 = (uint)CONCAT11((char)*local_18,*(undefined1 *)((long)local_18 + 1));
      if (param_2 <=
          CONCAT11(*(undefined1 *)((long)local_18 + 2),*(undefined1 *)((long)local_18 + 3)) &&
          uVar9 <= param_2) {
        uVar11 = (local_18[1] & 0xff00ff00) >> 8 | (local_18[1] & 0xff00ff) << 8;
        uVar12 = (ulong)(uVar11 >> 0x10 | uVar11 << 0x10);
        if ((ulong)((long)puVar18 - (long)puVar15) < uVar12) goto LAB_0014bcb8;
        puVar2 = (uint *)((long)puVar15 + uVar12 + 8);
        if (puVar18 < puVar2) break;
        uVar3 = *(undefined1 *)((long)puVar15 + uVar12 + 2);
        uVar4 = *(undefined1 *)((long)puVar15 + uVar12 + 3);
        uVar11 = *(uint *)((long)puVar15 + uVar12 + 4);
        uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
        uVar17 = (ulong)(uVar11 >> 0x10 | uVar11 << 0x10);
        switch(CONCAT11(*(undefined1 *)((long)puVar15 + uVar12),
                        *(undefined1 *)((long)puVar15 + uVar12 + 1))) {
        case 1:
          uVar12 = (ulong)((param_2 - uVar9) * 4);
          local_18 = (uint *)((long)puVar2 + uVar12 + 8);
          if (puVar18 < local_18) goto switchD_0014bd9c_caseD_6;
          uVar9 = (*(uint *)((long)puVar2 + uVar12) & 0xff00ff00) >> 8 |
                  (*(uint *)((long)puVar2 + uVar12) & 0xff00ff) << 8;
          uVar10 = (ulong)(uVar9 >> 0x10 | uVar9 << 0x10);
          uVar9 = *(uint *)((long)puVar2 + uVar12 + 4);
          uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
          uVar12 = (ulong)(uVar9 >> 0x10 | uVar9 << 0x10);
          break;
        case 2:
          if ((uint *)((long)puVar15 + uVar12 + 0x14) <= puVar18) {
            uVar9 = *(uint *)((long)puVar15 + uVar12 + 8);
            local_18 = (uint *)((long)puVar15 + uVar12 + 0xc);
            uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
            iVar8 = FUN_001490f8(uVar9 >> 0x10 | uVar9 << 0x10,param_1,&local_18,puVar18,1);
            if (iVar8 == 0) {
              uVar10 = (ulong)(uint)(extraout_w12 - extraout_w10) * (extraout_x8 & 0xffffffff);
              uVar12 = uVar10 + (extraout_x8 & 0xffffffff);
              uVar17 = extraout_x9;
              goto LAB_0014be20;
            }
          }
          goto switchD_0014bd9c_caseD_6;
        case 3:
          uVar12 = (ulong)((param_2 - uVar9) * 2);
          local_18 = (uint *)((long)puVar2 + uVar12 + 4);
          if (puVar18 < local_18) goto switchD_0014bd9c_caseD_6;
          uVar10 = (ulong)CONCAT11(*(undefined1 *)((long)puVar2 + uVar12),
                                   *(undefined1 *)((long)puVar2 + uVar12 + 1));
          uVar12 = (ulong)CONCAT11(*(undefined1 *)((long)puVar2 + uVar12 + 2),
                                   *(undefined1 *)((long)puVar2 + uVar12 + 3));
          break;
        case 4:
          local_18 = (uint *)((long)puVar15 + uVar12 + 0xc);
          if (((local_18 <= puVar18) &&
              (uVar9 = *(uint *)((long)puVar15 + uVar12 + 8),
              uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8,
              uVar10 = (ulong)(uVar9 >> 0x10 | uVar9 << 0x10),
              (uint *)((long)puVar15 + uVar12 + 0x10) <= puVar18)) &&
             (uVar10 <= ((long)puVar18 - (long)local_18 >> 2) - 1U)) {
            uVar12 = 0;
            goto LAB_0014bf44;
          }
          goto switchD_0014bd9c_caseD_6;
        case 5:
        case 0x13:
          if ((uint *)((long)puVar15 + uVar12 + 0x18) <= puVar18) {
            uVar9 = *(uint *)((long)puVar15 + uVar12 + 8);
            local_18 = (uint *)((long)puVar15 + uVar12 + 0xc);
            uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
            iVar8 = FUN_001490f8(uVar9 >> 0x10 | uVar9 << 0x10,param_1,&local_18,puVar18,1);
            if (iVar8 == 0) {
              uVar9 = (*local_18 & 0xff00ff00) >> 8 | (*local_18 & 0xff00ff) << 8;
              uVar12 = (ulong)(uVar9 >> 0x10 | uVar9 << 0x10);
              if (uVar12 <= (ulong)(extraout_x11 - (long)(local_18 + 1) >> 1)) {
                uVar10 = 0;
                local_18 = local_18 + 1;
                goto LAB_0014c000;
              }
            }
          }
        default:
          goto switchD_0014bd9c_caseD_6;
        }
        if (uVar10 != uVar12) goto LAB_0014be20;
        break;
      }
      local_18 = local_18 + 2;
    }
switchD_0014bd9c_caseD_6:
    iVar8 = 0x9d;
    if (param_5 != 0) {
      iVar8 = 0x15;
    }
  }
  else {
LAB_0014bcb8:
    iVar8 = 8;
  }
  return iVar8;
LAB_0014c000:
  if (uVar12 <= uVar10) goto switchD_0014bd9c_caseD_6;
  if (extraout_w12_00 == CONCAT11((char)*local_18,*(undefined1 *)((long)local_18 + 1))) {
    uVar10 = uVar10 * (extraout_x8_00 & 0xffffffff);
    uVar12 = (extraout_x8_00 & 0xffffffff) + uVar10;
    uVar17 = extraout_x9_00;
    local_18 = (uint *)((long)local_18 + 2U);
    goto LAB_0014be20;
  }
  uVar10 = uVar10 + 1;
  local_18 = (uint *)((long)local_18 + 2U);
  goto LAB_0014c000;
LAB_0014bf44:
  if (uVar12 < uVar10) {
    if (param_2 != CONCAT11((char)*local_18,*(undefined1 *)((long)local_18 + 1))) goto LAB_0014bfa0;
    uVar10 = (ulong)CONCAT11(*(undefined1 *)((long)local_18 + 2),*(undefined1 *)((long)local_18 + 3)
                            );
    uVar12 = (ulong)CONCAT11(*(undefined1 *)((long)local_18 + 6),*(undefined1 *)((long)local_18 + 7)
                            );
    local_18 = (uint *)((long)local_18 + 6);
LAB_0014be20:
    if (uVar10 <= uVar12) {
      lVar14 = uVar12 - uVar10;
      if ((lVar14 == 0) ||
         (lVar1 = uVar10 + (uVar17 & 0xffffffff), (ulong)param_1[6] < (ulong)(lVar14 + lVar1))) {
        return 6;
      }
      lVar20 = param_1[1];
      iVar8 = FUN_00125458(lVar20,lVar1 + param_1[5]);
      if (iVar8 != 0) {
        return iVar8;
      }
      iVar8 = FUN_00127a84(lVar20,lVar14,&local_8);
      if (iVar8 != 0) {
        return iVar8;
      }
      uVar6 = CONCAT11(uVar3,uVar4);
      local_10 = local_8;
      uVar12 = local_8 + lVar14;
      if (uVar6 < 0x13) {
        uVar16 = 1;
        uVar17 = 1L << ((ulong)(uint)uVar6 & 0x3f);
        if ((uVar17 & 0x402c0) == 0) {
          if ((uVar17 & 0x20106) == 0) goto LAB_0014be9c;
          uVar16 = 0;
        }
        iVar8 = FUN_001490f8(param_1,&local_10,uVar12,uVar16);
        if (iVar8 != 0) goto LAB_0014c0d8;
      }
LAB_0014be9c:
      switch(uVar6) {
      case 1:
      case 6:
        pcVar19 = (code *)&UNK_00149188;
        break;
      case 2:
      case 7:
        uVar11 = (uint)((ushort *)param_1[3])[1];
        uVar13 = (uint)*(ushort *)param_1[3];
        uVar9 = (uVar11 + 7 >> 3) * uVar13;
        if (uVar9 <= uVar11 * uVar13 + 7 >> 3) goto switchD_0014bebc_caseD_5;
        pcVar19 = (code *)&UNK_00149320;
        if (uVar9 == (int)uVar12 - (int)local_10) {
          pcVar19 = (code *)&UNK_00149188;
        }
        break;
      default:
        iVar8 = 8;
        goto LAB_0014c0d8;
      case 5:
switchD_0014bebc_caseD_5:
        pcVar19 = (code *)&UNK_00149320;
        break;
      case 8:
        if (local_10 + 1 <= uVar12) {
          local_10 = local_10 + 1;
          goto switchD_0014bebc_caseD_9;
        }
        goto LAB_0014c14c;
      case 9:
switchD_0014bebc_caseD_9:
        pcVar19 = FUN_0014c26c;
        break;
      case 0x11:
      case 0x12:
      case 0x13:
        pcVar19 = FUN_0014c798;
      }
      if (*(char *)((long)param_1 + 0x21) == '\0') {
        puVar15 = (uint *)param_1[2];
        if ((char)param_1[4] == '\0') {
          iVar8 = 6;
          goto LAB_0014c0d8;
        }
        uVar6 = ((ushort *)param_1[3])[1];
        uVar9 = (uint)uVar6;
        uVar11 = (uint)*(ushort *)param_1[3];
        *puVar15 = uVar11;
        puVar15[1] = (uint)uVar6;
        bVar5 = *(byte *)((long)param_1 + 0x22);
        if (bVar5 == 4) {
          *(undefined1 *)((long)puVar15 + 0x1a) = 4;
          puVar15[2] = uVar6 + 1 >> 1;
          uVar7 = 0x10;
        }
        else if (bVar5 < 5) {
          if (bVar5 == 1) {
            *(undefined1 *)((long)puVar15 + 0x1a) = 1;
            puVar15[2] = uVar6 + 7 >> 3;
            uVar7 = 2;
          }
          else {
            if (bVar5 != 2) goto LAB_0014c08c;
            *(undefined1 *)((long)puVar15 + 0x1a) = 3;
            puVar15[2] = uVar6 + 3 >> 2;
            uVar7 = 4;
          }
        }
        else {
          if (bVar5 == 8) {
            *(undefined1 *)((long)puVar15 + 0x1a) = 2;
          }
          else {
            if (bVar5 != 0x20) {
LAB_0014c08c:
              iVar8 = 3;
              goto LAB_0014c0d8;
            }
            uVar9 = (uint)uVar6 << 2;
            *(undefined1 *)((long)puVar15 + 0x1a) = 7;
          }
          puVar15[2] = uVar9;
          uVar7 = 0x100;
        }
        *(undefined2 *)(puVar15 + 6) = uVar7;
        if ((long)(int)uVar11 * (long)(int)puVar15[2] == 0) goto LAB_0014c24c;
        if (param_6 != '\0') goto LAB_0014c14c;
        iVar8 = FUN_00127188(*(undefined8 *)(*param_1 + 0x98));
        if (iVar8 != 0) goto LAB_0014c0d8;
        *(undefined1 *)((long)param_1 + 0x21) = 1;
      }
      else {
LAB_0014c24c:
        if (param_6 != '\0') {
LAB_0014c14c:
          iVar8 = 0;
          goto LAB_0014c0d8;
        }
      }
      iVar8 = (*pcVar19)(param_1,local_10,uVar12,param_3,param_4,param_5);
LAB_0014c0d8:
      FUN_00127950(lVar20,&local_8);
      return iVar8;
    }
  }
  goto switchD_0014bd9c_caseD_6;
LAB_0014bfa0:
  uVar12 = uVar12 + 1;
  local_18 = local_18 + 1;
  goto LAB_0014bf44;
}

