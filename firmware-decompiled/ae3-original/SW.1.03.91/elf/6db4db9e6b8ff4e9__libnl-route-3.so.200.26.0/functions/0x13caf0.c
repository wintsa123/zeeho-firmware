// 功能：功能未能确认；可见对 nlmsg_data、nlmsg_parse 的调用。
// rea decompile_all
// name: FUN_0013caf0
// address: 0x13caf0
// body: available
// range: 0x13caf0-0x13ccb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013caf0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  long lVar5;
  undefined *puVar6;
  undefined1 auStack_40 [8];
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  pbVar4 = (byte *)nlmsg_data(param_3);
  bVar1 = *pbVar4;
  if (bVar1 == 10) {
    puVar6 = &DAT_0016af30;
  }
  else if (bVar1 == 0x1c) {
    puVar6 = &DAT_0016af60;
  }
  else {
    if (bVar1 != 2) {
      printf("unexpected netconf family: %d\n",(uint)bVar1);
      return -1;
    }
    puVar6 = &DAT_0016af00;
  }
  iVar2 = nlmsg_parse(param_3,1,auStack_40,7,puVar6);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_38 == 0) {
    return -1;
  }
  lVar5 = nl_object_alloc(&PTR_s_route_netconf_0016b098);
  if (lVar5 == 0) {
    return -5;
  }
  *(uint *)(lVar5 + 0x28) = (uint)*(ushort *)(param_3 + 4);
  *(uint *)(lVar5 + 0x38) = (uint)*pbVar4;
  uVar3 = nla_get_s32(local_38);
  *(undefined4 *)(lVar5 + 0x3c) = uVar3;
  *(undefined8 *)(lVar5 + 0x30) = 3;
  if (local_28 != 0) {
    uVar3 = nla_get_s32();
    *(undefined4 *)(lVar5 + 0x40) = uVar3;
    *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 4;
  }
  if (local_30 != 0) {
    uVar3 = nla_get_s32();
    *(undefined4 *)(lVar5 + 0x44) = uVar3;
    *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 8;
  }
  if (local_20 != 0) {
    uVar3 = nla_get_s32();
    *(undefined4 *)(lVar5 + 0x48) = uVar3;
    *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x10;
  }
  if (local_18 != 0) {
    uVar3 = nla_get_s32();
    *(undefined4 *)(lVar5 + 0x4c) = uVar3;
    *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x20;
  }
  if (local_10 != 0) {
    uVar3 = nla_get_s32();
    *(undefined4 *)(lVar5 + 0x50) = uVar3;
    *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x40;
  }
  if (local_8 != 0) {
    uVar3 = nla_get_s32();
    *(undefined4 *)(lVar5 + 0x54) = uVar3;
    *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x80;
  }
  iVar2 = (*(code *)*param_4)(lVar5,param_4);
  rtnl_netconf_put(lVar5);
  return iVar2;
}

