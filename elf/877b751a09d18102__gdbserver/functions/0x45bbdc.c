// 功能：功能未能确认；检查 param_2[3] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0045bbdc
// address: 0x45bbdc
// body: available
// range: 0x45bbdc-0x45c59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045bbdc(long *param_1,uint *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ushort uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  undefined8 auStack_470 [128];
  int local_4c;
  int local_48;
  int local_44;
  ulong local_40;
  ulong local_38;
  uint *local_30;
  undefined8 *local_28;
  uint *local_20;
  uint *local_18;
  int local_10;
  int local_c;
  int local_8;
  byte local_1;
  
  local_40 = 0;
  uVar3 = (ushort)param_2[2] >> 4;
  local_38 = (ulong)uVar3;
  local_20 = param_2;
  local_18 = param_2;
  if ((((param_2[2] & 0xf) == 0) && (0xf < (ushort)param_2[2])) && ((ushort)param_2[2] < 0x2001)) {
    if ((param_2[3] & 1) == 0) {
      uVar7 = 0x220;
    }
    else {
      uVar7 = ((ulong)uVar3 * 0x200 +
               (ulong)uVar3 * 0x200 + (ulong)uVar3 * 0x20 + (ulong)uVar3 * -0x200 + (ulong)uVar3 * 2
               + 0x1f & 0xfffffffffffffff0) + 0x10;
    }
    if (uVar7 == *param_2) goto LAB_0045bce8;
  }
  FUN_0040d4f4("Invalid SVE header from kernel.");
LAB_0045bce8:
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x55);
  if (cVar4 == '\x01') {
    (**(code **)(*param_1 + 0x20))(param_1,0x55,&local_40);
  }
  if ((local_40 != 0) && ((ushort)((ushort)local_18[2] >> 3) != local_40)) {
    FUN_0040d4f4("SVE Vector length has changed (%ld to %d). Cannot write back registers.",local_40,
                 (ushort)local_18[2] >> 3);
  }
  if ((local_18[3] & 1) == 0) {
    local_1 = 0;
    local_28 = (undefined8 *)
               ((long)auStack_470 + (0x400 - ((ulong)(uint)((int)local_38 << 4) + 0x10)));
    local_30 = local_20 + 4;
    memset(local_28,0,(ulong)(uint)((int)local_38 << 4));
    for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
      bVar5 = (**(code **)(*param_1 + 0x28))(param_1,local_8 + 0x22,local_28,0x10);
      local_1 = bVar5 | local_1;
      if (local_1 != 0) break;
    }
    if (local_1 != 1) {
      for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
        bVar5 = (**(code **)(*param_1 + 0x28))(param_1,local_c + 0x44,local_28,0);
        local_1 = bVar5 | local_1;
        if (local_1 != 0) break;
      }
    }
    if (local_1 != 1) {
      bVar5 = (**(code **)(*param_1 + 0x28))(param_1,0x54,local_28,0);
      local_1 = bVar5 | local_1;
    }
    if (local_1 != 1) {
      for (local_10 = 0; local_10 < 0x20; local_10 = local_10 + 1) {
        cVar4 = (**(code **)(*param_1 + 0x10))(param_1,local_10 + 0x22);
        if (cVar4 == '\x01') {
          (**(code **)(*param_1 + 0x20))(param_1,local_10 + 0x22,local_28);
          uVar2 = local_28[1];
          *(undefined8 *)(local_30 + (long)local_10 * 4) = *local_28;
          *(undefined8 *)(local_30 + (long)local_10 * 4 + 2) = uVar2;
        }
      }
      cVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x42);
      if (cVar4 == '\x01') {
        (**(code **)(*param_1 + 0x20))(param_1,0x42,local_30 + 0x80);
      }
      cVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x43);
      if (cVar4 == '\x01') {
        (**(code **)(*param_1 + 0x20))(param_1,0x43,local_30 + 0x81);
        return;
      }
      return;
    }
    *(ushort *)(local_18 + 3) = (ushort)local_18[3] | 1;
    iVar6 = (int)local_38;
    *local_18 = (iVar6 * 0x222 + 0x1fU & 0xfffffff0) + 0x10;
    *(uint *)((long)local_20 +
             ((ulong)(uint)(iVar6 << 9) +
              (((ulong)(uint)(iVar6 << 9) + (ulong)(uint)(iVar6 << 5)) - (ulong)(uint)(iVar6 << 9))
              + (ulong)(uint)(iVar6 << 1) + 0x1f & 0xfffffffffffffff0)) = local_30[0x80];
    *(uint *)((long)local_20 +
             ((ulong)(uint)(iVar6 << 9) +
              (((ulong)(uint)(iVar6 << 9) + (ulong)(uint)(iVar6 << 5)) - (ulong)(uint)(iVar6 << 9))
              + (ulong)(uint)(iVar6 << 1) + 0x1f & 0xfffffffffffffff0) + 4) = local_30[0x81];
    for (local_44 = 0x20; -1 < local_44; local_44 = local_44 + -1) {
      puVar1 = (undefined8 *)((long)local_20 + (ulong)(uint)(iVar6 * local_44 * 0x10) + 0x10);
      uVar2 = *(undefined8 *)(local_30 + (long)local_44 * 4 + 2);
      *puVar1 = *(undefined8 *)(local_30 + (long)local_44 * 4);
      puVar1[1] = uVar2;
    }
  }
  for (local_48 = 0; local_48 < 0x20; local_48 = local_48 + 1) {
    cVar4 = (**(code **)(*param_1 + 0x10))(param_1,local_48 + 0x22);
    if (cVar4 == '\x01') {
      (**(code **)(*param_1 + 0x20))
                (param_1,local_48 + 0x22,
                 (long)local_20 + (ulong)(uint)((int)local_38 * local_48 * 0x10) + 0x10);
    }
  }
  for (local_4c = 0; local_4c < 0x10; local_4c = local_4c + 1) {
    cVar4 = (**(code **)(*param_1 + 0x10))(param_1,local_4c + 0x44);
    if (cVar4 == '\x01') {
      (**(code **)(*param_1 + 0x20))
                (param_1,local_4c + 0x44,
                 (long)local_20 +
                 (ulong)(uint)((int)local_38 << 9) + (ulong)(uint)((int)local_38 * local_4c * 2) +
                 0x10);
    }
  }
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x54);
  if (cVar4 == '\x01') {
    iVar6 = (int)local_38;
    (**(code **)(*param_1 + 0x20))
              (param_1,0x54,
               (long)local_20 +
               (ulong)(uint)(iVar6 << 9) +
               (((ulong)(uint)(iVar6 << 9) + (ulong)(uint)(iVar6 << 5)) - (ulong)(uint)(iVar6 << 9))
               + 0x10);
  }
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x42);
  if (cVar4 == '\x01') {
    iVar6 = (int)local_38;
    (**(code **)(*param_1 + 0x20))
              (param_1,0x42,
               (long)local_20 +
               ((ulong)(uint)(iVar6 << 9) +
                (((ulong)(uint)(iVar6 << 9) + (ulong)(uint)(iVar6 << 5)) - (ulong)(uint)(iVar6 << 9)
                ) + (ulong)(uint)(iVar6 << 1) + 0x1f & 0xfffffffffffffff0));
  }
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1,0x43);
  if (cVar4 == '\x01') {
    iVar6 = (int)local_38;
    (**(code **)(*param_1 + 0x20))
              (param_1,0x43,
               (long)local_20 +
               ((ulong)(uint)(iVar6 << 9) +
                (((ulong)(uint)(iVar6 << 9) + (ulong)(uint)(iVar6 << 5)) - (ulong)(uint)(iVar6 << 9)
                ) + (ulong)(uint)(iVar6 << 1) + 0x1f & 0xfffffffffffffff0) + 4);
  }
  return;
}

