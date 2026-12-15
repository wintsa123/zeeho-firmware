// 功能：功能未能确认；可见对 nla_put_flag、nlmsg_free 的调用。
// rea decompile_all
// name: FUN_0044ffa8
// address: 0x44ffa8
// body: available
// range: 0x44ffa8-0x45023f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0044ffa8(long param_1)

{
  bool bVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined4 uVar7;
  long local_18;
  long lStack_10;
  undefined8 local_8;
  
  lStack_10 = param_1 + 0x78;
  local_8 = 0;
  local_18 = param_1;
  uVar5 = FUN_0044ea7c();
  uVar7 = 0x300;
  if ((uVar5 & 1) == 0) {
    uVar7 = 0;
  }
  lVar6 = FUN_00444dc8(*(undefined8 *)(param_1 + 0x3d8),uVar7,1);
  if ((lVar6 == 0) || (iVar4 = nla_put_flag(lVar6,0xae), iVar4 != 0)) {
    nlmsg_free(lVar6);
    return 0xffffffff;
  }
  iVar4 = FUN_0044497c(param_1,lVar6,&LAB_0044eb1c,&local_18);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  if ((local_8._4_1_ >> 4 & 1) == 0) {
    if ((local_8._4_1_ >> 5 & 1) == 0) {
      FUN_00427ff0(3,
                   "nl80211: Driver does not support authentication/association or connect commands"
                  );
      local_8 = local_8 | 0x100000000;
    }
  }
  else {
    *(ulong *)(param_1 + 0x88) = *(ulong *)(param_1 + 0x88) | 0x20;
  }
  if ((local_8._4_1_ & 0xc0) == 0xc0) {
    *(ulong *)(param_1 + 0x88) = *(ulong *)(param_1 + 0x88) | 0x800;
  }
  if ((local_8._5_1_ >> 1 & 1) != 0) {
    FUN_00427ff0(2,"nl80211: Use separate P2P group interface (driver advertised support)");
    *(ulong *)(param_1 + 0x88) = *(ulong *)(param_1 + 0x88) | 0x2200;
  }
  if (1 < (uint)local_8) {
    FUN_00427ff0(2,"nl80211: Enable multi-channel concurrent (driver advertised support)");
    *(uint *)(param_1 + 0xc4) = (uint)local_8;
  }
  if (((uint)*(undefined8 *)(param_1 + 0x88) >> 0x1d & 1) != 0) {
    FUN_00427ff0(2,"nl80211: use P2P_DEVICE support");
  }
  if (*(int *)(param_1 + 0xb4) == 0) {
    *(undefined4 *)(param_1 + 0xb4) = 5000;
  }
  *(byte *)(param_1 + 0x94) =
       *(byte *)(param_1 + 0x94) & 0xf8 | (local_8._5_1_ >> 7) << 2 |
       local_8._5_1_ >> 5 & 1 | (local_8._5_1_ >> 6 & 1) << 1;
  if (((local_8._5_1_ >> 2 & 1) != 0) &&
     (*(ulong *)(param_1 + 0x88) = *(ulong *)(param_1 + 0x88) | 0x80000000,
     *(short *)(param_1 + 0xf4) == 0)) {
    *(undefined2 *)(param_1 + 0xf4) = 1;
  }
  if (*(int *)(param_1 + 0xa0) == 0) {
    *(undefined8 *)(param_1 + 0xa0) = 0xffffffff00000001;
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if ((local_8 & 0x100000000) != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x294) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0xf0f;
  uVar5 = *(ulong *)(param_1 + 0x88);
  if (((uint)uVar5 >> 5 & 1) == 0) {
    if ((uVar5 >> 0x32 & 1) == 0) goto LAB_0045015c;
    uVar7 = 0x3f0f;
  }
  else {
    uVar7 = 0xff0f;
  }
  *(undefined4 *)(param_1 + 0x78) = uVar7;
LAB_0045015c:
  *(undefined4 *)(param_1 + 0x80) = 7;
  uVar2 = uVar5 | 0x15080;
  if ((local_8 & 0x200000000) == 0) {
    uVar2 = uVar5 | 0x1035080;
  }
  *(ulong *)(param_1 + 0x88) = uVar2;
  *(byte *)(param_1 + 0x300) =
       *(byte *)(param_1 + 0x300) & 0xc0 |
       *(byte *)(param_1 + 0x300) & 7 | (local_8._4_1_ >> 1 & 1) << 3 |
       (local_8._4_1_ >> 2 & 1) << 4 | (local_8._4_1_ >> 3 & 1) << 5;
  *(byte *)(param_1 + 0x303) = *(byte *)(param_1 + 0x303) & 0xfe | local_8._5_1_ & 1;
  if ((local_8._5_1_ >> 3 & 1) != 0) {
    *(ulong *)(param_1 + 0x88) = uVar2 | 0x40000000;
  }
  *(byte *)(param_1 + 0x302) =
       *(byte *)(param_1 + 0x302) & 0xf0 |
       *(byte *)(param_1 + 0x302) & 7 | (local_8._5_1_ >> 4 & 1) << 3;
  bVar1 = (local_8 & 0x200000000) == 0;
  bVar3 = (local_8._4_1_ & 0xc) != 0xc;
  *(byte *)(param_1 + 0x301) = *(byte *)(param_1 + 0x301) & 0xfe | (bVar1 && bVar3);
  if (bVar1 && bVar3) {
    return 0;
  }
  if ((local_8._4_1_ >> 3 & 1) == 0) {
    *(ulong *)(param_1 + 0x88) = *(ulong *)(param_1 + 0x88) & 0xfffffffffffeffff;
    return 0;
  }
  return 0;
}

