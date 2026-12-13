// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: pcre_pattern_to_host_byte_order
// address: 0x101634
// body: available
// range: 0x101634-0x1017b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pcre_pattern_to_host_byte_order(int *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulong *extraout_x1;
  undefined4 *extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  
  if (param_1 == (int *)0x0) {
    return 0xfffffffe;
  }
  iVar2 = 0x50435245;
  if (*param_1 == 0x50435245) {
    if ((param_1[3] & 1U) == 0) {
      return 0xffffffe4;
    }
    *(undefined8 *)(param_1 + 0xc) = param_3;
    return 0;
  }
  if (*param_1 != 0x45524350) {
    return 0xfffffffc;
  }
  uVar1 = FUN_0010162c(param_1[3]);
  if ((uVar1 & 1) == 0) {
    uVar4 = 0xffffffe4;
  }
  else {
    *param_1 = iVar2;
    iVar2 = FUN_0010162c(param_1[1]);
    param_1[1] = iVar2;
    iVar2 = FUN_0010162c(param_1[2]);
    param_1[2] = iVar2;
    param_1[3] = uVar1;
    iVar2 = FUN_0010162c(param_1[4]);
    param_1[4] = iVar2;
    iVar2 = FUN_0010162c(param_1[5]);
    param_1[5] = iVar2;
    *(undefined8 *)(param_1 + 0xc) = param_3;
    *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) << 8 | *(ushort *)(param_1 + 6) >> 8;
    *(ushort *)((long)param_1 + 0x1a) =
         *(ushort *)((long)param_1 + 0x1a) << 8 | *(ushort *)((long)param_1 + 0x1a) >> 8;
    *(ushort *)(param_1 + 7) = *(ushort *)(param_1 + 7) << 8 | *(ushort *)(param_1 + 7) >> 8;
    *(ushort *)((long)param_1 + 0x1e) =
         *(ushort *)((long)param_1 + 0x1e) << 8 | *(ushort *)((long)param_1 + 0x1e) >> 8;
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) << 8 | *(ushort *)(param_1 + 8) >> 8;
    *(ushort *)((long)param_1 + 0x22) =
         *(ushort *)((long)param_1 + 0x22) << 8 | *(ushort *)((long)param_1 + 0x22) >> 8;
    *(ushort *)(param_1 + 9) = *(ushort *)(param_1 + 9) << 8 | *(ushort *)(param_1 + 9) >> 8;
    *(ushort *)((long)param_1 + 0x26) =
         *(ushort *)((long)param_1 + 0x26) >> 8 | *(ushort *)((long)param_1 + 0x26) << 8;
    *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) >> 8 | *(ushort *)(param_1 + 10) << 8;
    if ((extraout_x1 != (ulong *)0x0) && ((*extraout_x1 & 1) != 0)) {
      uVar3 = FUN_0010162c(*(undefined4 *)extraout_x1[1]);
      *extraout_x1_00 = uVar3;
      uVar3 = FUN_0010162c(extraout_x1_00[1]);
      *(undefined4 *)(extraout_x1_01 + 4) = uVar3;
      uVar3 = FUN_0010162c(*(undefined4 *)(extraout_x1_01 + 0x28));
      *(undefined4 *)(extraout_x1_02 + 0x28) = uVar3;
    }
    uVar4 = 0;
  }
  return uVar4;
}

