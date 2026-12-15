// 功能：功能未能确认；可见对 wscrl 的调用。
// rea decompile_all
// name: FUN_00114cd0
// address: 0x114cd0
// body: available
// range: 0x114cd0-0x114dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00114cd0(short *param_1,undefined4 param_2)

{
  long lVar1;
  short sVar2;
  undefined2 uVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  int iVar7;
  
  iVar7 = (int)param_1[1];
  uVar5 = FUN_00114c54(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 10),param_2);
  sVar2 = *param_1;
  lVar6 = *(long *)(param_1 + 0x14);
  lVar1 = lVar6 + (long)sVar2 * 0x10;
  uVar3 = (undefined2)iVar7;
  if (*(short *)(lVar1 + 8) == -1) {
    *(undefined2 *)(lVar1 + 10) = uVar3;
  }
  else if (*(short *)(lVar1 + 8) <= iVar7) {
    if (*(short *)(lVar1 + 10) < iVar7) {
      *(undefined2 *)(lVar1 + 10) = uVar3;
    }
    goto LAB_00114d18;
  }
  *(undefined2 *)(lVar1 + 8) = uVar3;
LAB_00114d18:
  *(undefined4 *)(*(long *)(lVar6 + (long)sVar2 * 0x10) + (long)iVar7 * 4) = uVar5;
  if ((int)param_1[3] < iVar7 + 1) {
    param_1[6] = param_1[6] | 0x40;
    cVar4 = FUN_00114c0c(param_1,param_1);
    if (cVar4 != '\0') {
      param_1[1] = param_1[3];
      if (*(char *)((long)param_1 + 0x1b) == '\0') {
        return 0xffffffff;
      }
      wscrl(param_1,1);
    }
    param_1[1] = 0;
  }
  else {
    param_1[1] = (short)(iVar7 + 1);
  }
  return 0;
}

