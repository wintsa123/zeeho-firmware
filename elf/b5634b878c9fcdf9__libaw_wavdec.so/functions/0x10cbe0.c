// 功能：功能未能确认；可见对 KinitBit 的调用。
// rea decompile_all
// name: FUN_0010cbe0
// address: 0x10cbe0
// body: available
// range: 0x10cbe0-0x10ccb3 inclusive
// range: 0x10ccb8-0x10cdeb inclusive
// range: 0x10cdf0-0x10d027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0010cbe0(long param_1,undefined8 param_2,int *param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_30 [24];
  code *local_18;
  
  lVar9 = *(long *)(param_1 + 0xa0);
  KinitBit(param_2,param_4 * *(int *)(lVar9 + 4),auStack_30);
  iVar2 = *(int *)(param_1 + 0x1d8);
  if (iVar2 == 0x14) {
    if (*(int *)(param_1 + 0x54) == 1) {
      piVar7 = param_3;
      iVar2 = param_4;
      do {
        piVar5 = piVar7;
        do {
          iVar4 = (*local_18)(auStack_30,0x10);
          *piVar5 = iVar4 << 0x10;
          iVar4 = (*local_18)(auStack_30,0x10);
          piVar5[1] = iVar4 << 0x10;
          uVar3 = (*local_18)(auStack_30,8);
          piVar6 = piVar5 + 2;
          *piVar5 = *piVar5 + (uVar3 & 0xf0) * 0x100;
          piVar5[1] = piVar5[1] + (uVar3 & 0xf) * 0x1000;
          piVar5 = piVar6;
        } while (piVar7 + 4 != piVar6);
        iVar2 = iVar2 + -1;
        piVar7 = piVar7 + 4;
      } while (iVar2 != 0);
      goto LAB_0010cf78;
    }
    do {
      if (*(int *)(lVar9 + 0x10) != 0) {
        uVar8 = (ulong)(*(int *)(lVar9 + 0x10) - 1);
        piVar7 = param_3;
        do {
          piVar5 = piVar7 + 4;
          iVar2 = (*local_18)(auStack_30,0x10);
          *piVar7 = iVar2 << 0x10;
          iVar2 = (*local_18)(auStack_30,0x10);
          piVar7[1] = iVar2 << 0x10;
          iVar2 = (*local_18)(auStack_30,0x10);
          piVar7[2] = iVar2 << 0x10;
          iVar2 = (*local_18)(auStack_30,0x10);
          piVar7[3] = iVar2 << 0x10;
          uVar3 = (*local_18)(auStack_30,8);
          *piVar7 = *piVar7 + (uVar3 & 0xf0) * 0x100;
          piVar7[1] = piVar7[1] + (uVar3 & 0xf) * 0x1000;
          uVar3 = (*local_18)(auStack_30,8);
          piVar7[2] = piVar7[2] + (uVar3 & 0xf0) * 0x100;
          piVar7[3] = piVar7[3] + (uVar3 & 0xf) * 0x1000;
          piVar7 = piVar5;
        } while (param_3 + uVar8 * 4 + 4 != piVar5);
        param_3 = param_3 + uVar8 * 4 + 4;
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  else {
    if (iVar2 != 0x18) {
      if (iVar2 != 0x10) {
        return (int *)0x0;
      }
      uVar8 = (ulong)(param_4 * *(int *)(param_1 + 0x54) - 1);
      piVar7 = param_3;
      do {
        uVar1 = (*local_18)(auStack_30,0x10);
        piVar5 = (int *)((long)piVar7 + 2);
        *(undefined2 *)piVar7 = uVar1;
        piVar7 = piVar5;
      } while (piVar5 != (int *)((long)param_3 + uVar8 * 2 + 2));
      return (int *)((long)param_3 + uVar8 * 2 + 2);
    }
    if (*(int *)(param_1 + 0x54) == 1) {
      piVar7 = param_3;
      iVar2 = param_4;
      do {
        piVar5 = piVar7;
        do {
          iVar4 = (*local_18)(auStack_30,0x10);
          *piVar5 = iVar4 << 0x10;
          iVar4 = (*local_18)(auStack_30,0x10);
          piVar5[1] = iVar4 << 0x10;
          iVar4 = (*local_18)(auStack_30,8);
          piVar6 = piVar5 + 2;
          *piVar5 = *piVar5 + iVar4 * 0x100;
          iVar4 = (*local_18)(auStack_30,8);
          piVar5[1] = piVar5[1] + iVar4 * 0x100;
          piVar5 = piVar6;
        } while (piVar7 + 4 != piVar6);
        iVar2 = iVar2 + -1;
        piVar7 = piVar7 + 4;
      } while (iVar2 != 0);
LAB_0010cf78:
      return param_3 + ((ulong)(param_4 - 1) + 1) * 4;
    }
    do {
      if (*(int *)(lVar9 + 0x10) != 0) {
        uVar8 = (ulong)(*(int *)(lVar9 + 0x10) - 1);
        piVar7 = param_3;
        do {
          piVar5 = piVar7 + 4;
          iVar2 = (*local_18)(auStack_30,0x10);
          *piVar7 = iVar2 << 0x10;
          iVar2 = (*local_18)(auStack_30,0x10);
          piVar7[1] = iVar2 << 0x10;
          iVar2 = (*local_18)(auStack_30,0x10);
          piVar7[2] = iVar2 << 0x10;
          iVar2 = (*local_18)(auStack_30,0x10);
          piVar7[3] = iVar2 << 0x10;
          iVar2 = (*local_18)(auStack_30,8);
          *piVar7 = *piVar7 + iVar2 * 0x100;
          iVar2 = (*local_18)(auStack_30,8);
          piVar7[1] = piVar7[1] + iVar2 * 0x100;
          iVar2 = (*local_18)(auStack_30,8);
          piVar7[2] = piVar7[2] + iVar2 * 0x100;
          iVar2 = (*local_18)(auStack_30,8);
          piVar7[3] = piVar7[3] + iVar2 * 0x100;
          piVar7 = piVar5;
        } while (param_3 + uVar8 * 4 + 4 != piVar5);
        param_3 = param_3 + uVar8 * 4 + 4;
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return param_3;
}

