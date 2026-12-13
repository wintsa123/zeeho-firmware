// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001bbc84
// address: 0x1bbc84
// body: available
// range: 0x1bbc84-0x1bbfb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bbc84(long param_1,long *param_2,int param_3,uint param_4,uint param_5,long param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  uint uVar10;
  int local_38;
  uint uStack_34;
  undefined4 local_30;
  undefined4 local_2c [11];
  
  if (param_5 == 0) {
    return;
  }
  if (param_3 != 0) {
    lVar7 = *param_2;
    uVar5 = 1 << (ulong)(param_4 & 0x1f);
    iVar6 = (int)param_2[1];
    if ((uVar5 & *(uint *)(lVar7 + 0x20)) == 0) {
      FUN_001bd304(param_2,*(int *)(lVar7 + 0x1c) - iVar6);
      *param_2 = *(long *)*param_2;
      *(undefined4 *)(param_2 + 1) = 0;
    }
    else if (0 < iVar6) {
      plVar8 = (long *)FUN_001ba5d4(lVar7,*(undefined8 *)(lVar7 + 0x10),
                                    *(undefined4 *)(lVar7 + 0x18),iVar6,
                                    *(uint *)(lVar7 + 0x20) & 0xdfffffff);
      lVar9 = *plVar8;
      lVar7 = param_2[1];
      iVar6 = *(int *)(lVar9 + 0x18);
      iVar4 = *(int *)(lVar9 + 0x1c);
      *param_2 = lVar9;
      *(int *)(lVar9 + 0x18) = iVar6 + (int)lVar7;
      *(int *)(lVar9 + 0x1c) = iVar4 - (int)lVar7;
      *(undefined4 *)(param_2 + 1) = 0;
    }
    while (lVar7 = *param_2, 0 < param_3) {
      uVar10 = *(uint *)(lVar7 + 0x20);
      if ((uVar10 & uVar5) == 0) {
LAB_001bbd34:
        FUN_001bd304(param_2);
      }
      else {
        uVar1 = param_5 & uVar10;
        iVar6 = *(int *)(lVar7 + 0x1c);
        if (param_3 < *(int *)(lVar7 + 0x1c)) {
          iVar6 = param_3;
        }
        uVar3 = uVar1 & 0xcfffffff;
        param_3 = param_3 - iVar6;
        uVar2 = ~(param_5 | 0x60000000) & uVar10;
        if (uVar3 != 0 && param_6 != 0) {
          if ((param_5 & 1) == 0) {
            uVar10 = uVar10 & 1 | uVar3;
          }
          else {
            uVar10 = uVar1 & 0xcffffffe;
            if ((uVar1 & 0xcffffffe) == 0) goto LAB_001bbdf8;
          }
          local_30 = 0xffffffff;
          lVar7 = 0;
          do {
            lVar9 = lVar7 + 4;
            *(undefined4 *)((long)local_2c + lVar7) = *(undefined4 *)((long)param_2 + lVar7 + 0x18);
            lVar7 = lVar9;
          } while (lVar9 != 0x2c);
          local_38 = iVar6;
          uStack_34 = uVar10;
          FUN_001bd800(param_6,&local_38);
        }
LAB_001bbdf8:
        FUN_001bd310(param_1 + 0x28,iVar6,uVar3);
        FUN_001bd2c8(param_2,iVar6,uVar2);
        lVar7 = *param_2;
        lVar9 = *(long *)(lVar7 + 8);
        if ((((lVar9 == param_1) || (*(long *)(lVar9 + 0x10) != *(long *)(lVar7 + 0x10))) ||
            ((*(long *)(lVar9 + 0x10) != 0 &&
             ((uVar2 != 1 &&
              (*(int *)(lVar7 + 0x18) != *(int *)(lVar9 + 0x18) + *(int *)(lVar9 + 0x1c))))))) ||
           (*(uint *)(lVar9 + 0x20) != uVar2)) {
          if (iVar6 < *(int *)(lVar7 + 0x1c)) {
            if (uVar2 != 0) {
              plVar8 = (long *)FUN_001ba5d4(lVar7,*(undefined8 *)(lVar7 + 0x10),
                                            *(undefined4 *)(lVar7 + 0x18),iVar6,uVar2);
              *param_2 = *plVar8;
            }
            lVar7 = *param_2;
            *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) + iVar6;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) - iVar6;
            goto LAB_001bbd34;
          }
          if (uVar2 == 0) goto LAB_001bbe98;
          *(uint *)(lVar7 + 0x20) = *(uint *)(lVar7 + 0x20) & ~param_5;
        }
        else {
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + iVar6;
          *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) + iVar6;
          iVar6 = *(int *)(lVar7 + 0x1c) - iVar6;
          *(int *)(lVar7 + 0x1c) = iVar6;
          if (iVar6 != 0) goto LAB_001bbd34;
          if ((*(uint *)(lVar7 + 0x20) >> 0x1d & 1) != 0) {
            *(uint *)(lVar9 + 0x20) = uVar2 | 0x20000000;
          }
LAB_001bbe98:
          lVar7 = FUN_001ba634();
          *param_2 = *(long *)(lVar7 + 8);
        }
      }
      *param_2 = *(long *)*param_2;
    }
    if (((((param_1 != lVar7) && (lVar9 = *(long *)(lVar7 + 8), param_1 != lVar9)) &&
         (*(long *)(lVar9 + 0x10) == *(long *)(lVar7 + 0x10))) &&
        ((*(long *)(lVar9 + 0x10) == 0 ||
         (*(int *)(lVar7 + 0x18) == *(int *)(lVar9 + 0x18) + *(int *)(lVar9 + 0x1c))))) &&
       (uVar5 = *(uint *)(lVar7 + 0x20), *(uint *)(lVar9 + 0x20) == (uVar5 & 0xdfffffff))) {
      iVar6 = *(int *)(lVar7 + 0x1c);
      iVar4 = *(int *)(lVar9 + 0x1c);
      *(int *)(param_2 + 1) = iVar4;
      *(int *)(lVar9 + 0x1c) = iVar6 + iVar4;
      *(uint *)(lVar9 + 0x20) = uVar5;
      lVar7 = FUN_001ba634();
      *param_2 = *(long *)(lVar7 + 8);
    }
    memcpy((void *)(param_1 + 0x70),param_2,0x44);
  }
  return;
}

