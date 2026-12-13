// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001bb8d0
// address: 0x1bb8d0
// body: available
// range: 0x1bb8d0-0x1bbc83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bb8d0(undefined8 *param_1,undefined8 param_2,long param_3,long *param_4,long *param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  undefined8 *puVar10;
  long lVar11;
  uint uVar12;
  int *piVar13;
  int local_80;
  uint uStack_7c;
  int local_78;
  int local_74 [11];
  undefined8 *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30 [12];
  
  local_48 = (undefined8 *)*param_1;
  local_34 = *(int *)(param_1 + 0x17);
  local_3c = 1;
  local_40 = 0;
  local_38 = 2;
  for (lVar6 = 0; (int)lVar6 < local_34; lVar6 = lVar6 + 1) {
    local_30[lVar6] = 0;
  }
  do {
    if (local_48 == param_1) {
      memcpy(param_1 + 0xe,param_1 + 5,0x44);
      return;
    }
    lVar6 = local_48[2];
    if ((lVar6 == param_3) && (uVar12 = *(uint *)(local_48 + 4), uVar12 != 1)) {
      if ((int)uVar12 < 0) {
        *(uint *)(local_48 + 4) = uVar12 & 0x7fffffff;
      }
      else {
        lVar11 = *param_4;
        lVar7 = *(long *)(lVar11 + 0x10);
        iVar2 = *(int *)(lVar11 + 4);
        for (piVar13 = (int *)(lVar11 + lVar7); puVar10 = local_48,
            (int *)(lVar11 + lVar7 + (long)iVar2 * 0x10) != piVar13; piVar13 = piVar13 + 4) {
          iVar3 = *(int *)(local_48 + 3);
          iVar5 = *piVar13 - iVar3;
          if (iVar5 < 1) {
            if ((iVar5 != 0) || ((*(uint *)(local_48 + 4) >> 0x1c & 1) == 0)) goto LAB_001bb9e0;
LAB_001bba18:
            if ((*(uint *)(local_48 + 4) >> 0x1c & 1) == 0) {
              if (0 < iVar5) {
                local_48 = (undefined8 *)FUN_001ba5d4(local_48,local_48[2],iVar3,iVar5);
                local_48 = (undefined8 *)*local_48;
                *(int *)(local_48 + 3) = *(int *)(local_48 + 3) + iVar5;
                *(int *)((long)local_48 + 0x1c) = *(int *)((long)local_48 + 0x1c) - iVar5;
              }
              *(int *)(local_48 + 3) = *(int *)(local_48 + 3) + piVar13[1];
            }
            else {
              iVar3 = piVar13[2];
              uVar12 = *(uint *)((long)param_1 + 0xbc);
              if (-1 < iVar3) {
                lVar8 = *param_5;
                for (piVar9 = (int *)(lVar8 + *(long *)(lVar8 + 0x10));
                    piVar9 != (int *)(lVar8 + *(long *)(lVar8 + 0x10) +
                                              (long)*(int *)(lVar8 + 4) * 8); piVar9 = piVar9 + 2) {
                  if (*piVar9 == iVar3) {
                    uVar12 = piVar9[1];
                    break;
                  }
                }
              }
              if ((uVar12 & 0xcfffffff) != 0) {
                local_80 = piVar13[1];
                lVar8 = 0;
                do {
                  lVar1 = lVar8 + 4;
                  *(undefined4 *)((long)local_74 + lVar8) = *(undefined4 *)((long)local_30 + lVar8);
                  lVar8 = lVar1;
                } while (lVar1 != 0x2c);
                iVar4 = *(int *)(param_1 + 0x17);
                for (lVar8 = 0; (int)(uint)lVar8 < iVar4; lVar8 = lVar8 + 1) {
                  if ((1 << (ulong)((uint)lVar8 & 0x1f) & *(uint *)(puVar10 + 4)) != 0) {
                    local_74[lVar8] = local_74[lVar8] + iVar5;
                  }
                }
                uStack_7c = uVar12;
                local_78 = iVar3;
                FUN_001bd594(param_2,&local_80);
              }
              if ((*(uint *)(local_48 + 4) & 0xdfffffff) == uVar12) {
                *(int *)((long)local_48 + 0x1c) = *(int *)((long)local_48 + 0x1c) + piVar13[1];
              }
              else {
                if (iVar5 == 0) {
                  puVar10 = (undefined8 *)local_48[1];
                  if ((param_1 != puVar10) && (lVar6 == puVar10[2])) {
                    if ((*(int *)((long)puVar10 + 0x1c) + *(int *)(puVar10 + 3) == *piVar13) &&
                       (*(uint *)(puVar10 + 4) == uVar12)) {
                      iVar3 = piVar13[1];
                      *(int *)((long)puVar10 + 0x1c) = iVar3 + *(int *)((long)puVar10 + 0x1c);
                      *(int *)(local_48 + 3) = *(int *)(local_48 + 3) + iVar3;
                      FUN_001bd304(&local_48);
                      goto LAB_001bbb50;
                    }
                  }
                }
                else if (0 < iVar5) {
                  FUN_001bd304(&local_48,iVar5);
                  local_48 = (undefined8 *)
                             FUN_001ba5d4(local_48,local_48[2],*(undefined4 *)(local_48 + 3),iVar5,
                                          *(uint *)(local_48 + 4) & 0xdfffffff);
                  local_48 = (undefined8 *)*local_48;
                }
                local_48 = (undefined8 *)
                           FUN_001ba5d4(local_48,local_48[2],*piVar13,piVar13[1],uVar12);
                local_48 = (undefined8 *)*local_48;
                FUN_001bd2c8(&local_48,piVar13[1],uVar12);
                *(int *)(local_48 + 3) = *(int *)(local_48 + 3) + iVar5 + piVar13[1];
                *(int *)((long)local_48 + 0x1c) = *(int *)((long)local_48 + 0x1c) - iVar5;
              }
LAB_001bbb50:
              FUN_001bd2c8(param_1 + 5,piVar13[1],uVar12);
            }
          }
          else {
            if (iVar5 < *(int *)((long)local_48 + 0x1c)) goto LAB_001bba18;
LAB_001bb9e0:
            if ((*(int *)((long)local_48 + 0x1c) == iVar5) &&
               ((*(uint *)(local_48 + 4) >> 0x1d & 1) != 0)) goto LAB_001bba18;
            if (iVar5 < 1) {
              *(int *)(local_48 + 3) = piVar13[1] + iVar3;
            }
          }
        }
      }
    }
    FUN_001bd304(&local_48,*(undefined4 *)((long)local_48 + 0x1c));
    local_48 = (undefined8 *)*local_48;
  } while( true );
}

