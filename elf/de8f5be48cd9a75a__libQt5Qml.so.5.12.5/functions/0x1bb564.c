// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001bb564
// address: 0x1bb564
// body: available
// range: 0x1bb564-0x1bb86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bb564(long param_1,long *param_2,int param_3,uint param_4,uint param_5,long param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  long lVar8;
  int local_38;
  uint uStack_34;
  undefined4 local_30;
  undefined4 local_2c [11];
  
  if (param_5 == 0) {
    return;
  }
  if (param_3 != 0) {
    lVar5 = *param_2;
    iVar7 = (int)param_2[1];
    if ((1 << (ulong)(param_4 & 0x1f) & *(uint *)(lVar5 + 0x20)) == 0) {
      FUN_001bd304(param_2,*(int *)(lVar5 + 0x1c) - iVar7);
      *param_2 = *(long *)*param_2;
      *(undefined4 *)(param_2 + 1) = 0;
    }
    else if (0 < iVar7) {
      plVar6 = (long *)FUN_001ba5d4(lVar5,*(undefined8 *)(lVar5 + 0x10),
                                    *(undefined4 *)(lVar5 + 0x18),iVar7,
                                    *(uint *)(lVar5 + 0x20) & 0xdfffffff);
      lVar8 = *plVar6;
      lVar5 = param_2[1];
      iVar7 = *(int *)(lVar8 + 0x18);
      iVar4 = *(int *)(lVar8 + 0x1c);
      *param_2 = lVar8;
      *(int *)(lVar8 + 0x18) = iVar7 + (int)lVar5;
      *(int *)(lVar8 + 0x1c) = iVar4 - (int)lVar5;
      *(undefined4 *)(param_2 + 1) = 0;
    }
    while (0 < param_3) {
      uVar3 = *(uint *)(*param_2 + 0x20);
      iVar7 = *(int *)(*param_2 + 0x1c);
      if ((1 << (ulong)(*(uint *)((long)param_2 + 0xc) & 0x1f) & uVar3) == 0) {
LAB_001bb610:
        FUN_001bd304(param_2,iVar7);
      }
      else {
        iVar4 = param_3;
        if (iVar7 < param_3) {
          iVar4 = iVar7;
        }
        uVar2 = param_5 & (uVar3 ^ 0xffffffff);
        param_3 = param_3 - iVar4;
        uVar1 = (param_5 | uVar3) & 0xdfffffff;
        if (uVar2 != 0 && param_6 != 0) {
          local_30 = 0xffffffff;
          uStack_34 = uVar3 & 1 | uVar2;
          lVar5 = 0;
          do {
            lVar8 = lVar5 + 4;
            *(undefined4 *)((long)local_2c + lVar5) = *(undefined4 *)((long)param_2 + lVar5 + 0x18);
            lVar5 = lVar8;
          } while (lVar8 != 0x2c);
          local_38 = iVar4;
          FUN_001bd4d8(param_6,&local_38);
        }
        FUN_001bd2c8(param_1 + 0x28,iVar4,uVar2);
        FUN_001bd2c8(param_2,iVar4,uVar1);
        lVar5 = *param_2;
        lVar8 = *(long *)(lVar5 + 8);
        if ((((lVar8 == param_1) || (*(long *)(lVar8 + 0x10) != *(long *)(lVar5 + 0x10))) ||
            ((*(long *)(lVar8 + 0x10) != 0 &&
             (*(int *)(lVar5 + 0x18) != *(int *)(lVar8 + 0x18) + *(int *)(lVar8 + 0x1c))))) ||
           (*(uint *)(lVar8 + 0x20) != uVar1)) {
          if (uVar2 == 0) {
            iVar7 = *(int *)(lVar5 + 0x1c) - iVar4;
          }
          else {
            if (*(int *)(lVar5 + 0x1c) <= iVar4) {
              *(uint *)(lVar5 + 0x20) = *(uint *)(lVar5 + 0x20) | param_5;
              goto LAB_001bb760;
            }
            plVar6 = (long *)FUN_001ba5d4(lVar5,*(undefined8 *)(lVar5 + 0x10),
                                          *(undefined4 *)(lVar5 + 0x18),iVar4,uVar1);
            lVar5 = *plVar6;
            iVar7 = *(int *)(lVar5 + 0x18);
            *param_2 = lVar5;
            *(int *)(lVar5 + 0x18) = iVar7 + iVar4;
            iVar7 = *(int *)(lVar5 + 0x1c) - iVar4;
            *(int *)(lVar5 + 0x1c) = iVar7;
          }
          goto LAB_001bb610;
        }
        *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + iVar4;
        *(int *)(lVar5 + 0x18) = *(int *)(lVar5 + 0x18) + iVar4;
        iVar4 = *(int *)(lVar5 + 0x1c) - iVar4;
        *(int *)(lVar5 + 0x1c) = iVar4;
        if (iVar4 != 0) break;
        if ((*(uint *)(lVar5 + 0x20) >> 0x1d & 1) != 0) {
          *(uint *)(lVar8 + 0x20) = uVar1 | 0x20000000;
        }
        lVar5 = FUN_001ba634();
        *param_2 = *(long *)(lVar5 + 8);
      }
LAB_001bb760:
      *param_2 = *(long *)*param_2;
    }
    lVar5 = *param_2;
    lVar8 = *(long *)(lVar5 + 8);
    if (((lVar8 != param_1) && (*(long *)(lVar8 + 0x10) == *(long *)(lVar5 + 0x10))) &&
       (((*(long *)(lVar8 + 0x10) == 0 ||
         (*(int *)(lVar5 + 0x18) == *(int *)(lVar8 + 0x18) + *(int *)(lVar8 + 0x1c))) &&
        (uVar3 = *(uint *)(lVar5 + 0x20), *(uint *)(lVar8 + 0x20) == (uVar3 & 0xdfffffff))))) {
      iVar7 = *(int *)(lVar5 + 0x1c);
      iVar4 = *(int *)(lVar8 + 0x1c);
      *(int *)(param_2 + 1) = iVar4;
      *(int *)(lVar8 + 0x1c) = iVar7 + iVar4;
      *(uint *)(lVar8 + 0x20) = uVar3;
      lVar5 = FUN_001ba634();
      *param_2 = *(long *)(lVar5 + 8);
    }
    memcpy((void *)(param_1 + 0x70),param_2,0x44);
  }
  return;
}

