// 功能：功能未能确认；可见将 0xffffffff 写入 lVar1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_004aced4
// address: 0x4aced4
// body: available
// range: 0x4aced4-0x4ad03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004aced4(long param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar4 = FUN_004455e0();
  uVar3 = iVar4 == 0;
  if (iVar4 < 0) {
    if (param_1 != 0) {
      FUN_004a8a78(param_1);
    }
    iVar4 = FUN_004a8ccc("can\'t fork: %m");
  }
  if ((bool)uVar3) {
    *(undefined4 *)(DAT_00529370 + 0x2f8) = 0;
    FUN_004abe30(param_1,param_2,param_3);
  }
  else if (param_1 == 0) {
    do {
      if (DAT_005292c0 == 0) break;
      iVar5 = FUN_004aa714(0,0);
    } while (0 < iVar5);
    DAT_005292c0 = DAT_005292c0 + 1;
  }
  else {
    if (param_3 != 2) {
      if ((*(byte *)(param_1 + 0x21) >> 1 & 1) != 0) {
        iVar5 = iVar4;
        if (*(int *)(param_1 + 0x1c) != 0) {
          iVar5 = **(int **)(param_1 + 0x10);
        }
        FUN_00402380(iVar4,iVar5);
      }
      if (param_3 == 1) {
        *(int *)(DAT_00529370 + 0x308) = iVar4;
        FUN_004a7854(param_1,1);
      }
    }
    lVar2 = (ulong)*(uint *)(param_1 + 0x1c) * 0x10;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) + 1;
    lVar1 = *(long *)(param_1 + 0x10) + lVar2;
    *(int *)(*(long *)(param_1 + 0x10) + lVar2) = iVar4;
    *(undefined4 *)(lVar1 + 4) = 0xffffffff;
    *(long *)(lVar1 + 8) = DAT_00529370 + 0x54;
    lVar2 = DAT_00529368;
    if (DAT_005292e4 != 0 && param_2 != 0) {
      DAT_00526eb0 = *(undefined8 *)(DAT_00529368 + 8);
      FUN_004acb78(param_2);
      uVar6 = FUN_004a59b4(*(undefined8 *)(lVar2 + 8));
      *(undefined8 *)(lVar1 + 8) = uVar6;
    }
  }
  return iVar4;
}

