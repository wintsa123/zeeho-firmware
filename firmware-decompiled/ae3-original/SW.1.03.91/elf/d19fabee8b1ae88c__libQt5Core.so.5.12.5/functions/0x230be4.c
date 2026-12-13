// 功能：功能未能确认；根据 local_4 分派处理分支。
// rea decompile_all
// name: FUN_00230be4
// address: 0x230be4
// body: available
// range: 0x230be4-0x230d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00230be4(long *param_1,uint param_2,short *param_3)

{
  long lVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ushort local_4;
  ushort local_2;
  
  local_4 = 0;
  local_2 = 0;
  if (param_1 == (long *)0x0 || param_3 == (short *)0x0) {
    uVar5 = FUN_0023e074(0x1a66);
    return uVar5;
  }
  param_2 = param_2 & 0xffff;
  uVar7 = (ulong)param_2;
  if (*(char *)((long)param_1 + 0x91) != '\0') {
    uVar5 = FUN_0023f6c4(param_1 + 0x10,uVar7,&local_4,&local_2);
    iVar4 = (int)uVar5;
    if (iVar4 != 0 && iVar4 != 0xffff) {
      return uVar5;
    }
    if (iVar4 == 0) {
      *param_3 = local_4 << 8;
      return uVar5;
    }
  }
  uVar5 = FUN_0023f6c4(param_1 + 3,uVar7,&local_4,&local_2);
  iVar4 = (int)uVar5;
  if (iVar4 != 0 && iVar4 != 0xffff) {
    return uVar5;
  }
  if ((iVar4 != 0xffff) || (*param_1 == 0)) goto LAB_00230d20;
  if (*(ushort *)(param_1 + 0x13) <= param_2) {
    local_4 = 0;
    goto LAB_00230d20;
  }
  uVar6 = (ulong)local_2;
  lVar1 = param_1[3] + uVar6 * 6;
  if ((local_2 < *(ushort *)(param_1 + 4)) && (param_2 < *(ushort *)(param_1[3] + uVar6 * 6))) {
    if (local_2 != 0) {
      uVar2 = *(ushort *)(lVar1 + -4);
      goto LAB_00230cf4;
    }
  }
  else {
    uVar6 = (ulong)(ushort)(local_2 + 1);
    uVar2 = *(ushort *)(lVar1 + 2);
LAB_00230cf4:
    uVar7 = (ulong)((param_2 - 1) - (uint)uVar2 & 0xffff);
  }
  local_4 = (ushort)((int)(uint)*(ushort *)(*(long *)(*param_1 + uVar6 * 8) + (uVar7 >> 2) * 2) >>
                    ((~(uint)uVar7 & 3) << 2)) & 0xf;
LAB_00230d20:
  switch(local_4) {
  case 1:
    sVar3 = 2;
    break;
  case 2:
    sVar3 = 4;
    break;
  case 3:
    sVar3 = 8;
    break;
  case 4:
    sVar3 = 0x10;
    break;
  default:
    *param_3 = 0;
    return 0;
  }
  *param_3 = sVar3;
  return 0;
}

