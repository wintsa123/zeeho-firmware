// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_002383e0
// address: 0x2383e0
// body: available
// range: 0x2383e0-0x23855b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002383e0(long param_1,undefined1 *param_2,undefined2 param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  int local_4;
  
  plVar7 = *(long **)(param_1 + 8);
  iVar1 = *(int *)((long)plVar7 + 0xc);
  lVar4 = plVar7[2];
  switch(*param_2) {
  case 2:
    if (*(char *)(param_1 + 0x10) == '\0') {
      local_4 = 0;
      if (*(code **)(*plVar7 + 0x18) != (code *)0x0) {
        uVar6 = (**(code **)(*plVar7 + 0x18))
                          (plVar7,param_3,*(undefined2 *)(param_1 + 0x12),
                           *(undefined2 *)(param_2 + 0xc),param_4,param_5,&local_4);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        if (local_4 != 0) {
          return uVar6;
        }
      }
    }
  case 1:
    iVar5 = ((int)*(short *)(param_2 + 10) * (int)lVar4) / 0x10000;
    *param_4 = (*(short *)(param_2 + 8) * iVar1) / 0x10000;
    break;
  case 3:
    if (*(char *)(param_1 + 0x10) == '\0') {
      uVar2 = *(undefined2 *)((long)plVar7 + 10);
      FUN_0023f9c4(**(undefined8 **)(param_2 + 0x10),(short)plVar7[1],&local_4);
      *param_4 = (int)(short)local_4 << 6;
      FUN_0023f9c4(*(undefined8 *)(*(long *)(param_2 + 0x10) + 8),uVar2,&local_4);
      *param_5 = (int)(short)local_4 << 6;
    }
    else {
      *param_5 = 0;
      *param_4 = 0;
    }
    sVar3 = *(short *)(param_2 + 10);
    *param_4 = *param_4 + (*(short *)(param_2 + 8) * iVar1) / 0x10000;
    iVar5 = *param_5 + ((int)sVar3 * (int)lVar4) / 0x10000;
    break;
  case 4:
    uVar6 = FUN_0023e074(0xffff,param_3);
    return uVar6;
  default:
    return 0xffff;
  }
  *param_5 = iVar5;
  return 0;
}

