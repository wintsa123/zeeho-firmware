// 功能：功能未能确认；可见对 xfrmnl_sel_get_daddr、nl_addr_get_binary_addr 的调用。
// rea decompile_all
// name: FUN_0010bcdc
// address: 0x10bcdc
// body: available
// range: 0x10bcdc-0x10c0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010bcdc(long param_1,undefined4 param_2,undefined4 param_3,long *param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  ushort local_88;
  ushort local_86;
  ushort local_84;
  ushort local_82;
  undefined2 local_80;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  uVar13 = *(ulong *)(param_1 + 0x30);
  if ((((uint)uVar13 >> 5 & 1) == 0) || ((uVar13 & 0x11) == 0)) {
    return 0xfffffff2;
  }
  memset(auStack_a8,0,0xa8);
  if ((uVar13 & 1) != 0) {
    uVar6 = xfrmnl_sel_get_daddr(*(undefined8 *)(param_1 + 0x38));
    pvVar7 = (void *)nl_addr_get_binary_addr();
    uVar13 = nl_addr_get_len(uVar6);
    memcpy(auStack_a8,pvVar7,uVar13 & 0xffffffff);
    uVar6 = xfrmnl_sel_get_saddr(*(undefined8 *)(param_1 + 0x38));
    pvVar7 = (void *)nl_addr_get_binary_addr();
    uVar13 = nl_addr_get_len(uVar6);
    memcpy(auStack_98,pvVar7,uVar13 & 0xffffffff);
    uVar3 = xfrmnl_sel_get_dport(*(undefined8 *)(param_1 + 0x38));
    local_88 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
    uVar3 = xfrmnl_sel_get_dportmask(*(undefined8 *)(param_1 + 0x38));
    local_86 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
    uVar3 = xfrmnl_sel_get_sport(*(undefined8 *)(param_1 + 0x38));
    local_84 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
    uVar3 = xfrmnl_sel_get_sportmask(*(undefined8 *)(param_1 + 0x38));
    local_82 = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
    local_80 = xfrmnl_sel_get_family(*(undefined8 *)(param_1 + 0x38));
    local_7e = xfrmnl_sel_get_prefixlen_d(*(undefined8 *)(param_1 + 0x38));
    local_7d = xfrmnl_sel_get_prefixlen_s(*(undefined8 *)(param_1 + 0x38));
    local_7c = xfrmnl_sel_get_proto(*(undefined8 *)(param_1 + 0x38));
    local_78 = xfrmnl_sel_get_ifindex(*(undefined8 *)(param_1 + 0x38));
    local_74 = xfrmnl_sel_get_userid(*(undefined8 *)(param_1 + 0x38));
  }
  if (((uint)*(undefined8 *)(param_1 + 0x30) >> 1 & 1) != 0) {
    local_70 = xfrmnl_ltime_cfg_get_soft_bytelimit(*(undefined8 *)(param_1 + 0x40));
    local_68 = xfrmnl_ltime_cfg_get_hard_bytelimit(*(undefined8 *)(param_1 + 0x40));
    local_60 = xfrmnl_ltime_cfg_get_soft_packetlimit(*(undefined8 *)(param_1 + 0x40));
    local_58 = xfrmnl_ltime_cfg_get_hard_packetlimit(*(undefined8 *)(param_1 + 0x40));
    local_50 = xfrmnl_ltime_cfg_get_soft_addexpires(*(undefined8 *)(param_1 + 0x40));
    local_48 = xfrmnl_ltime_cfg_get_hard_addexpires(*(undefined8 *)(param_1 + 0x40));
    local_40 = xfrmnl_ltime_cfg_get_soft_useexpires(*(undefined8 *)(param_1 + 0x40));
    local_38 = xfrmnl_ltime_cfg_get_hard_useexpires(*(undefined8 *)(param_1 + 0x40));
  }
  uVar3 = (uint)*(undefined8 *)(param_1 + 0x30);
  if ((uVar3 >> 3 & 1) != 0) {
    local_10 = *(undefined4 *)(param_1 + 0x68);
  }
  if ((uVar3 >> 4 & 1) != 0) {
    local_c = *(undefined4 *)(param_1 + 0x6c);
  }
  if ((uVar3 >> 5 & 1) != 0) {
    local_8 = *(undefined1 *)(param_1 + 0x70);
  }
  if ((uVar3 >> 6 & 1) != 0) {
    local_7 = *(undefined1 *)(param_1 + 0x71);
  }
  if ((uVar3 >> 7 & 1) != 0) {
    local_6 = *(undefined1 *)(param_1 + 0x72);
  }
  if ((uVar3 >> 8 & 1) != 0) {
    local_5 = *(undefined1 *)(param_1 + 0x73);
  }
  lVar8 = nlmsg_alloc_simple(param_2,param_3);
  if (lVar8 == 0) {
    return 0xfffffffb;
  }
  iVar4 = nlmsg_append(lVar8,auStack_a8,0xa8,4);
  if (((-1 < iVar4) &&
      ((((uint)*(undefined8 *)(param_1 + 0x30) >> 10 & 1) == 0 ||
       (iVar4 = nla_put(lVar8,8,*(ushort *)(*(long *)(param_1 + 0x78) + 6) + 8), -1 < iVar4)))) &&
     ((((uint)*(undefined8 *)(param_1 + 0x30) >> 9 & 1) == 0 ||
      (iVar4 = nla_put(lVar8,0x10,6,param_1 + 0x80), -1 < iVar4)))) {
    if (((uint)*(undefined8 *)(param_1 + 0x30) >> 0xb & 1) != 0) {
      lVar9 = nla_nest_start(lVar8,5);
      if (lVar9 == 0) goto LAB_0010bfa0;
      puVar11 = *(undefined8 **)(param_1 + 0x90);
      while (puVar12 = puVar11 + -7, puVar11 != (undefined8 *)(param_1 + 0x90)) {
        pvVar7 = (void *)nlmsg_reserve(lVar8,0x40,4);
        if (pvVar7 == (void *)0x0) goto LAB_0010bfa0;
        uVar6 = xfrmnl_user_tmpl_get_daddr(puVar12);
        pvVar10 = (void *)nl_addr_get_binary_addr();
        uVar13 = nl_addr_get_len(uVar6);
        memcpy(pvVar7,pvVar10,uVar13 & 0xffffffff);
        uVar3 = xfrmnl_user_tmpl_get_spi(puVar12);
        uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
        *(uint *)((long)pvVar7 + 0x10) = uVar3 >> 0x10 | uVar3 << 0x10;
        uVar1 = xfrmnl_user_tmpl_get_proto(puVar12);
        *(undefined1 *)((long)pvVar7 + 0x14) = uVar1;
        uVar2 = xfrmnl_user_tmpl_get_family(puVar12);
        *(undefined2 *)((long)pvVar7 + 0x18) = uVar2;
        uVar6 = xfrmnl_user_tmpl_get_saddr(puVar12);
        pvVar10 = (void *)nl_addr_get_binary_addr();
        uVar13 = nl_addr_get_len(uVar6);
        memcpy((void *)((long)pvVar7 + 0x1c),pvVar10,uVar13 & 0xffffffff);
        uVar5 = xfrmnl_user_tmpl_get_reqid(puVar12);
        *(undefined4 *)((long)pvVar7 + 0x2c) = uVar5;
        uVar1 = xfrmnl_user_tmpl_get_mode(puVar12);
        *(undefined1 *)((long)pvVar7 + 0x30) = uVar1;
        uVar1 = xfrmnl_user_tmpl_get_share(puVar12);
        *(undefined1 *)((long)pvVar7 + 0x31) = uVar1;
        uVar1 = xfrmnl_user_tmpl_get_optional(puVar12);
        *(undefined1 *)((long)pvVar7 + 0x32) = uVar1;
        uVar5 = xfrmnl_user_tmpl_get_aalgos(puVar12);
        *(undefined4 *)((long)pvVar7 + 0x34) = uVar5;
        uVar5 = xfrmnl_user_tmpl_get_ealgos(puVar12);
        *(undefined4 *)((long)pvVar7 + 0x38) = uVar5;
        uVar5 = xfrmnl_user_tmpl_get_calgos(puVar12);
        puVar11 = (undefined8 *)*puVar11;
        *(undefined4 *)((long)pvVar7 + 0x3c) = uVar5;
      }
      nla_nest_end(lVar8,lVar9);
    }
    if ((((uint)*(undefined8 *)(param_1 + 0x30) >> 0xc & 1) == 0) ||
       (iVar4 = nla_put(lVar8,0x15,8,param_1 + 0xa0), -1 < iVar4)) {
      *param_4 = lVar8;
      return 0;
    }
  }
LAB_0010bfa0:
  nlmsg_free(lVar8);
  return 0xfffffff7;
}

