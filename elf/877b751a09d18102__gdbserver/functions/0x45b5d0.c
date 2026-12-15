// 功能：功能未能确认；检查 param_2[3] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0045b5d0
// address: 0x45b5d0
// body: available
// range: 0x45b5d0-0x45bbdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045b5d0(long *param_1,uint *param_2)

{
  undefined8 uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined8 auStack_460 [128];
  int local_40;
  int local_3c;
  ulong local_38;
  ulong local_30;
  uint *local_28;
  undefined8 *local_20;
  uint *local_18;
  uint *local_10;
  int local_8;
  int local_4;
  
  local_38 = 0;
  uVar2 = (ushort)param_2[2] >> 4;
  local_30 = (ulong)uVar2;
  local_18 = param_2;
  local_10 = param_2;
  if ((((param_2[2] & 0xf) == 0) && (0xf < (ushort)param_2[2])) && ((ushort)param_2[2] < 0x2001)) {
    if ((param_2[3] & 1) == 0) {
      uVar5 = 0x220;
    }
    else {
      uVar5 = ((ulong)uVar2 * 0x200 +
               (ulong)uVar2 * 0x200 + (ulong)uVar2 * 0x20 + (ulong)uVar2 * -0x200 + (ulong)uVar2 * 2
               + 0x1f & 0xfffffffffffffff0) + 0x10;
    }
    if (uVar5 == *param_2) goto LAB_0045b6dc;
  }
  FUN_0040d4f4("Invalid SVE header from kernel.");
LAB_0045b6dc:
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1,0x55);
  if (cVar3 == '\x01') {
    (**(code **)(*param_1 + 0x20))(param_1,0x55,&local_38);
  }
  if (local_38 == 0) {
    local_38 = (ulong)(ushort)((ushort)local_18[2] >> 3);
    (**(code **)(*param_1 + 0x18))(param_1,0x55,&local_38);
  }
  else if (((ushort)((ushort)local_18[2] >> 3) != local_38) && (DAT_004d11f8 != '\x01')) {
    FUN_0040d450("SVE Vector length has changed (%ld to %d). Vector registers may show incorrect data."
                 ,local_38,(ushort)local_18[2] >> 3);
    DAT_004d11f8 = '\x01';
  }
  if ((local_18[3] & 1) == 0) {
    local_20 = (undefined8 *)
               ((long)auStack_460 + (0x400 - ((ulong)(uint)((int)local_30 << 4) + 0x10)));
    local_28 = local_10 + 4;
    memset(local_20,0,(ulong)(uint)((int)local_30 << 4));
    for (local_4 = 0; local_4 < 0x20; local_4 = local_4 + 1) {
      uVar1 = *(undefined8 *)(local_28 + (long)local_4 * 4 + 2);
      *local_20 = *(undefined8 *)(local_28 + (long)local_4 * 4);
      local_20[1] = uVar1;
      (**(code **)(*param_1 + 0x18))(param_1,local_4 + 0x22,local_20);
    }
    (**(code **)(*param_1 + 0x18))(param_1,0x42,local_28 + 0x80);
    (**(code **)(*param_1 + 0x18))(param_1,0x43,local_28 + 0x81);
    for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
      (**(code **)(*param_1 + 0x18))(param_1,local_8 + 0x44,local_20);
    }
    (**(code **)(*param_1 + 0x18))(param_1,0x54,local_20);
  }
  else {
    for (local_3c = 0; local_3c < 0x20; local_3c = local_3c + 1) {
      (**(code **)(*param_1 + 0x18))
                (param_1,local_3c + 0x22,
                 (long)local_10 + (ulong)(uint)((int)local_30 * local_3c * 0x10) + 0x10);
    }
    for (local_40 = 0; iVar4 = (int)local_30, local_40 < 0x10; local_40 = local_40 + 1) {
      (**(code **)(*param_1 + 0x18))
                (param_1,local_40 + 0x44,
                 (long)local_10 +
                 (ulong)(uint)(iVar4 << 9) + (ulong)(uint)(iVar4 * local_40 * 2) + 0x10);
    }
    (**(code **)(*param_1 + 0x18))
              (param_1,0x54,
               (long)local_10 +
               (ulong)(uint)(iVar4 << 9) +
               (((ulong)(uint)(iVar4 << 9) + (ulong)(uint)(iVar4 << 5)) - (ulong)(uint)(iVar4 << 9))
               + 0x10);
    iVar4 = (int)local_30;
    (**(code **)(*param_1 + 0x18))
              (param_1,0x42,
               (long)local_10 +
               ((ulong)(uint)(iVar4 << 9) +
                (((ulong)(uint)(iVar4 << 9) + (ulong)(uint)(iVar4 << 5)) - (ulong)(uint)(iVar4 << 9)
                ) + (ulong)(uint)(iVar4 << 1) + 0x1f & 0xfffffffffffffff0));
    iVar4 = (int)local_30;
    (**(code **)(*param_1 + 0x18))
              (param_1,0x43,
               (long)local_10 +
               ((ulong)(uint)(iVar4 << 9) +
                (((ulong)(uint)(iVar4 << 9) + (ulong)(uint)(iVar4 << 5)) - (ulong)(uint)(iVar4 << 9)
                ) + (ulong)(uint)(iVar4 << 1) + 0x1f & 0xfffffffffffffff0) + 4);
  }
  return;
}

