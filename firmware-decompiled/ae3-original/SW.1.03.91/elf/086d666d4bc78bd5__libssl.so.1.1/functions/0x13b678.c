// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0x4e0 处的操作。
// rea decompile_all
// name: FUN_0013b678
// address: 0x13b678
// body: available
// range: 0x13b678-0x13b893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013b678(long param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ushort uVar7;
  uint uVar8;
  long local_10;
  ulong local_8;
  
  if ((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0) {
    return 1;
  }
  iVar2 = **(int **)(param_1 + 8);
  if (iVar2 < 0x304) {
    return 1;
  }
  if (iVar2 == 0x10000) {
    return 1;
  }
  uVar8 = param_2 & 0x800;
  if ((param_2 >> 0xb & 1) != 0) {
    return 1;
  }
  if (param_3 == 0 && *(int *)(param_1 + 0x38) == 0) {
    if ((*(int *)(param_1 + 200) == 0) || ((*(uint *)(param_1 + 0x6f0) & 1) == 0)) {
      uVar5 = 0x50b;
      uVar4 = 0x65;
      uVar3 = 0x6d;
      goto LAB_0013b710;
    }
LAB_0013b874:
    iVar2 = FUN_00156e38(param_1,0,0);
    if (iVar2 != 0) {
      return 1;
    }
    uVar5 = 0x58c;
  }
  else {
    if (*(int *)(param_1 + 0x38) == 0) {
      if (param_3 != 0) {
        return 1;
      }
      goto LAB_0013b874;
    }
    if ((*(undefined8 **)(param_1 + 0xa8))[0x81] == 0) {
      if (((*(int *)(param_1 + 0x4e0) == 0) && (param_3 != 0)) &&
         ((*(int *)(param_1 + 200) == 0 || ((*(uint *)(param_1 + 0x6f0) >> 1 & 1) != 0)))) {
        uVar3 = *(undefined8 *)(*(long *)(param_1 + 0x510) + 0x240);
        uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x510) + 0x248);
        FUN_001536ac(param_1,&local_10,&local_8);
        for (uVar6 = 0; uVar7 = (ushort)uVar8, uVar6 < local_8; uVar6 = uVar6 + 1) {
          uVar7 = *(ushort *)(local_10 + uVar6 * 2);
          uVar8 = (uint)uVar7;
          iVar2 = FUN_0014c848(param_1,uVar8,uVar5,uVar3,1);
          if (iVar2 != 0) break;
        }
        if (uVar6 < local_8) {
          *(ushort *)(*(long *)(param_1 + 0xa8) + 0x406) = uVar7;
          goto LAB_0013b7b8;
        }
      }
      if ((*(int *)(param_1 + 200) == 0) || ((*(uint *)(param_1 + 0x6f0) & 1) == 0)) {
        uVar1 = 0x6d;
        if (param_3 != 0) {
          uVar1 = 0x28;
        }
        FUN_0014345c(param_1,uVar1,0x1f7,0x65,"ssl/statem/extensions.c",0x569);
        return 0;
      }
      if ((((uint)**(undefined8 **)(param_1 + 0xa8) >> 0xb & 1) == 0) ||
         (*(int *)(param_1 + 0x710) != 0)) goto LAB_0013b858;
      if (*(int *)(param_1 + 0x4e0) == 0) goto LAB_0013b7b8;
      uVar5 = 0x576;
    }
    else {
      if ((((uint)**(undefined8 **)(param_1 + 0xa8) >> 0xb & 1) == 0) ||
         (*(int *)(param_1 + 0x710) != 0)) {
LAB_0013b858:
        if (*(int *)(param_1 + 0x4e0) == 1) {
          *(undefined4 *)(param_1 + 0x4e0) = 2;
          return 1;
        }
        return 1;
      }
      if (*(int *)(param_1 + 0x4e0) == 0) {
LAB_0013b7b8:
        *(undefined4 *)(param_1 + 0x4e0) = 1;
        return 1;
      }
      uVar5 = 0x53c;
    }
  }
  uVar4 = 0x44;
  uVar3 = 0x50;
LAB_0013b710:
  FUN_0014345c(param_1,uVar3,0x1f7,uVar4,"ssl/statem/extensions.c",uVar5);
  return 0;
}

