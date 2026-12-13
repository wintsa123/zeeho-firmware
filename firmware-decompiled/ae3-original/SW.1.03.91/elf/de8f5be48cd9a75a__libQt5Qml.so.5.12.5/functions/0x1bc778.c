// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001bc778
// address: 0x1bc778
// body: available
// range: 0x1bc778-0x1bce5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bc778(long *param_1,undefined8 param_2,long param_3,long *param_4,long *param_5,
                 long *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  bool bVar14;
  uint uVar15;
  long *plVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int local_90;
  int iStack_8c;
  int local_88;
  undefined4 local_84;
  int local_80;
  uint local_7c;
  int local_78;
  int local_74 [11];
  long *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30 [12];
  
  local_48 = (long *)*param_1;
  local_34 = (int)param_1[0x17];
  local_3c = 1;
  local_40 = 0;
  local_38 = 2;
  for (lVar10 = 0; (int)lVar10 < local_34; lVar10 = lVar10 + 1) {
    local_30[lVar10] = 0;
  }
  do {
    if (local_48 == param_1) {
      memcpy(param_1 + 0xe,param_1 + 5,0x44);
      return;
    }
    if ((local_48[2] == param_3) && ((int)local_48[4] != 1)) {
      FUN_001b8e78(param_4);
      piVar17 = (int *)(*param_4 + *(long *)(*param_4 + 0x10));
      do {
        FUN_001b8e78(param_4);
        lVar10 = *param_4;
        if (piVar17 ==
            (int *)(lVar10 + *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 0x10)) {
          bVar14 = false;
          break;
        }
        iVar8 = (int)local_48[3];
        iVar7 = *piVar17 - iVar8;
        iVar1 = iVar7 + piVar17[1];
        if ((iVar1 < 1) || (iVar5 = *(int *)((long)local_48 + 0x1c), iVar5 <= iVar7)) {
          if (iVar7 < 0) {
            iVar8 = iVar8 - piVar17[1];
            plVar16 = (long *)local_48[1];
            *(int *)(local_48 + 3) = iVar8;
            if ((((param_1 != plVar16) && (plVar16[2] == local_48[2])) &&
                (iVar8 == (int)plVar16[3] + *(int *)((long)plVar16 + 0x1c))) &&
               (*(uint *)(plVar16 + 4) == (*(uint *)(local_48 + 4) & 0xdfffffff))) {
              FUN_001bd34c(&local_48);
              lVar10 = local_48[1];
              *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + *(int *)((long)local_48 + 0x1c);
              *(int *)(lVar10 + 0x20) = (int)local_48[4];
              lVar10 = FUN_001ba634();
              local_48 = *(long **)(lVar10 + 8);
            }
          }
LAB_001bc8e0:
          bVar14 = false;
        }
        else {
          local_7c = *(uint *)(local_48 + 4);
          iVar2 = iVar7;
          if (iVar7 < 0) {
            iVar2 = 0;
          }
          if (iVar5 < iVar1) {
            iVar1 = iVar5;
          }
          iVar1 = iVar1 - iVar2;
          *(int *)((long)local_48 + 0x1c) = iVar5 - iVar1;
          uVar18 = local_7c & *(uint *)(param_1 + 0x18);
          local_78 = -1;
          lVar10 = 0;
          do {
            lVar12 = lVar10 + 4;
            *(undefined4 *)((long)local_74 + lVar10) = *(undefined4 *)((long)local_30 + lVar10);
            lVar10 = lVar12;
          } while (lVar12 != 0x2c);
          lVar12 = param_1[0x17];
          for (lVar10 = 0; (int)(uint)lVar10 < (int)lVar12; lVar10 = lVar10 + 1) {
            if ((1 << (ulong)((uint)lVar10 & 0x1f) & *(uint *)(local_48 + 4)) != 0) {
              local_74[lVar10] = local_74[lVar10] + iVar2;
            }
          }
          local_80 = iVar1;
          if (piVar17[2] < 0) {
            if ((*(uint *)(local_48 + 4) & 1) != 0) {
              if (0 < iVar7) {
                puVar13 = (undefined8 *)
                          FUN_001ba5d4(local_48,local_48[2],iVar8,iVar2,local_7c & 0xdfffffff);
                local_48 = (long *)*puVar13;
                *(int *)(local_48 + 3) = (int)local_48[3] + iVar2;
                *(int *)((long)local_48 + 0x1c) = *(int *)((long)local_48 + 0x1c) - iVar2;
                FUN_001bd304(&local_48,iVar2);
              }
              plVar16 = (long *)local_48[1];
              if (((param_1 == plVar16) || (plVar16[2] != local_48[2])) || ((int)plVar16[4] != 1)) {
                puVar13 = (undefined8 *)FUN_001ba5d4(local_48,local_48[2],0xffffffff,iVar1,1);
                local_48 = (long *)*puVar13;
              }
              else {
                *(int *)((long)plVar16 + 0x1c) = *(int *)((long)plVar16 + 0x1c) + iVar1;
              }
              local_30[0] = local_30[0] + iVar1;
            }
          }
          else {
            FUN_001b8e78(param_5);
            piVar19 = (int *)(*param_5 + *(long *)(*param_5 + 0x10));
            while( true ) {
              FUN_001b8e78(param_5);
              lVar10 = *param_5;
              if ((piVar19 ==
                   (int *)(lVar10 + *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 0x10))
                 || (piVar19[2] == piVar17[2])) break;
              piVar19 = piVar19 + 4;
            }
            if (iVar7 < 0) {
              local_90 = *piVar17;
              iVar8 = *(int *)((long)param_1 + 0xc4) + 1;
              *(int *)((long)param_1 + 0xc4) = iVar8;
              local_84 = 0;
              iStack_8c = -iVar7;
              local_88 = iVar8;
              lVar10 = FUN_001b8db4(param_4,piVar17,&local_90);
              piVar17 = (int *)(lVar10 + 0x10);
              *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) + iVar7;
              local_90 = *piVar19;
              local_84 = 0;
              iStack_8c = -iVar7;
              local_88 = iVar8;
              lVar10 = FUN_001b8db4(param_5,piVar19,&local_90);
              piVar19 = (int *)(lVar10 + 0x10);
              *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) - iVar7;
              *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) + iVar7;
            }
            uVar6 = *(uint *)(local_48 + 4);
            if ((uVar6 >> 0x1c & 1) == 0) {
              if (0 < iVar7) {
                puVar13 = (undefined8 *)
                          FUN_001ba5d4(local_48,local_48[2],(int)local_48[3],iVar2,
                                       uVar6 & 0xdfffffff);
                local_48 = (long *)*puVar13;
                *(int *)(local_48 + 3) = (int)local_48[3] + iVar2;
                *(int *)((long)local_48 + 0x1c) = *(int *)((long)local_48 + 0x1c) - iVar2;
                FUN_001bd304(&local_48,iVar2);
              }
              plVar16 = (long *)local_48[1];
              if ((((param_1 == plVar16) || (plVar16[2] != local_48[2])) ||
                  ((int)local_48[3] + *(int *)((long)local_48 + 0x1c) != *piVar19)) ||
                 ((*(uint *)(local_48 + 4) | 0x80000000) != *(uint *)(plVar16 + 4))) {
                puVar13 = (undefined8 *)FUN_001ba5d4();
                local_48 = (long *)*puVar13;
              }
              else {
                *(int *)((long)plVar16 + 0x1c) = *(int *)((long)plVar16 + 0x1c) + iVar1;
              }
              uVar18 = 0;
              local_7c = 0;
            }
            else {
              uVar18 = uVar6 & 1 | uVar18;
              iVar8 = *(int *)((long)param_1 + 0xc4) + 1;
              iVar5 = *(int *)(*param_6 + 4);
              uVar3 = *(uint *)(*param_6 + 8);
              *(int *)((long)param_1 + 0xc4) = iVar8;
              uVar15 = iVar5 + 1;
              uVar3 = uVar3 & 0x7fffffff;
              local_78 = iVar8;
              cVar9 = FUN_001bd1f8();
              if (cVar9 == '\0') {
                if (uVar3 < uVar15) {
                  lVar10 = 8;
                  goto LAB_001bcbbc;
                }
              }
              else {
                lVar10 = (ulong)(uVar3 < uVar15) << 3;
LAB_001bcbbc:
                iVar5 = *(int *)(*param_6 + 4);
                if (uVar3 < uVar15) {
                  uVar15 = iVar5 + 1;
                }
                else {
                  uVar15 = *(uint *)(*param_6 + 8) & 0x7fffffff;
                }
                FUN_001bd9a8(param_6,iVar5,uVar15,lVar10);
              }
              lVar11 = *param_6;
              iVar5 = *(int *)(lVar11 + 4);
              lVar10 = *(long *)(lVar11 + 0x10) + (long)iVar5 * 8;
              lVar12 = lVar11 + lVar10;
              if (lVar12 != 0) {
                *(int *)(lVar11 + lVar10) = iVar8;
                *(uint *)(lVar12 + 4) = uVar6 & 0xdfffffff;
              }
              iVar8 = piVar17[1];
              *(int *)(lVar11 + 4) = iVar5 + 1;
              if (iVar1 < iVar8) {
                local_90 = *piVar17;
                local_88 = local_78;
                local_84 = 0;
                iStack_8c = iVar1;
                lVar10 = FUN_001b8db4(param_4,piVar17,&local_90);
                piVar17 = (int *)(lVar10 + 0x10);
                local_90 = *piVar19;
                local_88 = local_78;
                local_84 = 0;
                iStack_8c = iVar1;
                lVar12 = FUN_001b8db4(param_5,piVar19,&local_90);
                *(int *)(lVar10 + 0x14) = *(int *)(lVar10 + 0x14) - iVar1;
                *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + iVar1;
                *(int *)(lVar12 + 0x14) = *(int *)(lVar12 + 0x14) - iVar1;
              }
              else {
                piVar17[2] = local_78;
                piVar19[2] = local_78;
              }
            }
          }
          if ((uVar18 & 0xffffffe) != 0) {
            FUN_001bd8bc(param_2,&local_80);
          }
          FUN_001bd310(param_1 + 5,iVar1,uVar18);
          if ((*(int *)((long)local_48 + 0x1c) != 0) || ((*(uint *)(local_48 + 4) >> 0x1d & 1) != 0)
             ) {
            if (iVar7 < 1) {
              *(int *)(local_48 + 3) = *piVar17;
            }
            goto LAB_001bc8e0;
          }
          lVar10 = FUN_001ba634();
          local_48 = *(long **)(lVar10 + 8);
          bVar14 = true;
        }
        piVar17 = piVar17 + 4;
      } while (!bVar14);
      if ((((int)local_48[4] == 1) && (lVar10 = *local_48, *(int *)(lVar10 + 0x20) == 1)) &&
         (*(long *)(lVar10 + 0x10) == local_48[2])) {
        local_30[0] = local_30[0] + *(int *)(lVar10 + 0x1c);
        *(int *)((long)local_48 + 0x1c) = *(int *)((long)local_48 + 0x1c) + *(int *)(lVar10 + 0x1c);
        FUN_001ba634();
      }
      else if (!bVar14) {
        uVar4 = *(undefined4 *)((long)local_48 + 0x1c);
        goto LAB_001bc818;
      }
    }
    else {
      uVar4 = *(undefined4 *)((long)local_48 + 0x1c);
LAB_001bc818:
      FUN_001bd304(&local_48,uVar4);
    }
    local_48 = (long *)*local_48;
  } while( true );
}

