// 功能：功能未能确认；可见对 xfrmnl_sel_get_daddr、nl_addr_get_binary_addr 的调用。
// rea decompile_all
// name: xfrmnl_sp_build_delete_request
// address: 0x10c954
// body: available
// range: 0x10c954-0x10cb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 xfrmnl_sp_build_delete_request(long param_1,undefined4 param_2,long *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  void *pvVar7;
  long lVar8;
  ulong uVar9;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  uVar9 = *(ulong *)(param_1 + 0x30);
  if ((((uint)uVar9 >> 5 & 1) == 0) || ((uVar9 & 0x11) == 0)) {
    return 0xfffffff2;
  }
  local_10 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_8 = (ulong)*(byte *)(param_1 + 0x70) << 0x20;
  if (((uint)uVar9 >> 4 & 1) != 0) {
    local_8 = (ulong)CONCAT14(*(byte *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x6c));
  }
  if ((uVar9 & 1) != 0) {
    uVar6 = xfrmnl_sel_get_daddr(*(undefined8 *)(param_1 + 0x38));
    pvVar7 = (void *)nl_addr_get_binary_addr();
    uVar9 = nl_addr_get_len(uVar6);
    memcpy(&local_40,pvVar7,uVar9 & 0xffffffff);
    uVar6 = xfrmnl_sel_get_saddr(*(undefined8 *)(param_1 + 0x38));
    pvVar7 = (void *)nl_addr_get_binary_addr();
    uVar9 = nl_addr_get_len(uVar6);
    memcpy(&local_30,pvVar7,uVar9 & 0xffffffff);
    uVar3 = xfrmnl_sel_get_dport(*(undefined8 *)(param_1 + 0x38));
    local_20 = CONCAT62(local_20._2_6_,
                        (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8));
    uVar3 = xfrmnl_sel_get_dportmask(*(undefined8 *)(param_1 + 0x38));
    local_20._0_4_ =
         CONCAT22((ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8),
                  (undefined2)local_20);
    uVar3 = xfrmnl_sel_get_sport(*(undefined8 *)(param_1 + 0x38));
    local_20._0_6_ =
         CONCAT24((ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8),
                  (undefined4)local_20);
    uVar3 = xfrmnl_sel_get_sportmask(*(undefined8 *)(param_1 + 0x38));
    local_20 = CONCAT26((ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8),
                        (undefined6)local_20);
    uVar2 = xfrmnl_sel_get_family(*(undefined8 *)(param_1 + 0x38));
    local_18 = CONCAT62(local_18._2_6_,uVar2);
    uVar1 = xfrmnl_sel_get_prefixlen_d(*(undefined8 *)(param_1 + 0x38));
    local_18._0_3_ = CONCAT12(uVar1,(undefined2)local_18);
    uVar1 = xfrmnl_sel_get_prefixlen_s(*(undefined8 *)(param_1 + 0x38));
    local_18._0_4_ = CONCAT13(uVar1,(undefined3)local_18);
    uVar1 = xfrmnl_sel_get_proto(*(undefined8 *)(param_1 + 0x38));
    local_18._0_5_ = CONCAT14(uVar1,(undefined4)local_18);
    uVar4 = xfrmnl_sel_get_ifindex(*(undefined8 *)(param_1 + 0x38));
    local_10 = CONCAT44(local_10._4_4_,uVar4);
    uVar4 = xfrmnl_sel_get_userid(*(undefined8 *)(param_1 + 0x38));
    local_10 = CONCAT44(uVar4,(undefined4)local_10);
  }
  lVar8 = nlmsg_alloc_simple(0x14,param_2);
  if (lVar8 == 0) {
    uVar6 = 0xfffffffb;
  }
  else {
    iVar5 = nlmsg_append(lVar8,&local_40,0x40,4);
    if (((iVar5 < 0) ||
        ((((uint)*(undefined8 *)(param_1 + 0x30) >> 10 & 1) != 0 &&
         (iVar5 = nla_put(lVar8,8,*(ushort *)(*(long *)(param_1 + 0x78) + 6) + 8), iVar5 < 0)))) ||
       ((((uint)*(undefined8 *)(param_1 + 0x30) >> 0xc & 1) != 0 &&
        (iVar5 = nla_put(lVar8,0x15,8,param_1 + 0xa0), iVar5 < 0)))) {
      nlmsg_free(lVar8);
      uVar6 = 0xfffffff7;
    }
    else {
      uVar6 = 0;
      *param_3 = lVar8;
    }
  }
  return uVar6;
}

