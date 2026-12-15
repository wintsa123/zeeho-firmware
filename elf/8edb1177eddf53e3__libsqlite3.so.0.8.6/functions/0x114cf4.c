// 功能：功能未能确认；根据 param_2 & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_00114cf4
// address: 0x114cf4
// body: available
// range: 0x114c98-0x114e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00114cf4(uint *param_1,ulong param_2,ulong *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  
  iVar3 = (int)param_2;
  switch(param_2 & 0xffffffff) {
  case 0:
  case 0xb:
    uVar2 = 1;
    goto LAB_00114d30;
  case 1:
    uVar5 = (ulong)(char)*param_1;
    goto LAB_00114d3c;
  case 2:
    uVar4 = (uint)CONCAT11((char)*param_1,*(undefined1 *)((long)param_1 + 1));
    break;
  case 3:
    uVar4 = (uint)(*(ushort *)((long)param_1 + 1) >> 8) |
            (*(ushort *)((long)param_1 + 1) & 0xff00ff) << 8 | (int)(char)*param_1 << 0x10;
    break;
  case 4:
    uVar4 = (uint)*(byte *)((long)param_1 + 2) << 8 | (uint)*(byte *)((long)param_1 + 1) << 0x10 |
            (uint)*(byte *)((long)param_1 + 3) | (int)(char)*param_1 << 0x18;
    break;
  case 5:
    uVar4 = (*(uint *)((long)param_1 + 2) & 0xff00ff00) >> 8 |
            (*(uint *)((long)param_1 + 2) & 0xff00ff) << 8;
    param_2 = 6;
    *param_3 = CONCAT44((int)CONCAT11((char)*param_1,*(undefined1 *)((long)param_1 + 1)),
                        uVar4 >> 0x10 | uVar4 << 0x10);
    *(undefined2 *)(param_3 + 1) = 4;
    goto LAB_00114d48;
  case 6:
  case 7:
    uVar4 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
    uVar1 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
    uVar5 = CONCAT44(uVar4 >> 0x10 | uVar4 << 0x10,uVar1 >> 0x10 | uVar1 << 0x10);
    if (iVar3 == 6) {
      *param_3 = uVar5;
      *(undefined2 *)(param_3 + 1) = 4;
      return 8;
    }
    *param_3 = uVar5;
    iVar3 = FUN_00112f44(uVar5);
    uVar2 = 8;
    if (iVar3 != 0) {
      uVar2 = 1;
    }
    *(undefined2 *)(param_3 + 1) = uVar2;
    return 8;
  case 8:
  case 9:
    uVar2 = 4;
    *param_3 = (ulong)(iVar3 - 8);
LAB_00114d30:
    *(undefined2 *)(param_3 + 1) = uVar2;
LAB_00114d24:
    param_2 = 0;
    goto LAB_00114d48;
  case 10:
    *(undefined4 *)param_3 = 0;
    *(undefined2 *)(param_3 + 1) = 0x4001;
    *(undefined4 *)((long)param_3 + 0xc) = 0;
    goto LAB_00114d24;
  default:
    param_3[2] = (ulong)param_1;
    uVar5 = param_2 & 1;
    uVar4 = iVar3 - 0xcU >> 1;
    *(uint *)((long)param_3 + 0xc) = uVar4;
    param_2 = (ulong)uVar4;
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(&DAT_001aa5a0 + uVar5 * 2);
    goto LAB_00114d48;
  }
  uVar5 = (ulong)(int)uVar4;
LAB_00114d3c:
  *param_3 = uVar5;
  *(undefined2 *)(param_3 + 1) = 4;
LAB_00114d48:
  return param_2 & 0xffffffff;
}

