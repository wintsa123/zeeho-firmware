// 功能：功能未能确认；可见对 xfrmnl_sp_alloc、nlmsg_data 的调用。
// rea decompile_all
// name: xfrmnl_sp_parse
// address: 0x10d050
// body: available
// range: 0x10d050-0x10d473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ffb23a55eb96d1ed3f6a956e985d4bf379ad4307112e9f6ec38f6dae11aaa55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int xfrmnl_sp_parse(long param_1,long *param_2)

{
  size_t __size;
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  void *__src;
  void *__dest;
  undefined4 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined1 auStack_c0 [40];
  long local_98;
  long local_80;
  long local_40;
  long local_18;
  
  lVar5 = xfrmnl_sp_alloc();
  if (lVar5 != 0) {
    uVar2 = *(ushort *)(param_1 + 4);
    *(uint *)(lVar5 + 0x28) = (uint)uVar2;
    if (uVar2 == 0x14) {
      lVar6 = nlmsg_data(param_1);
      lVar6 = lVar6 + 0x44;
    }
    else {
      lVar6 = nlmsg_data(param_1);
    }
    iVar4 = nlmsg_parse(param_1,0xa8,auStack_c0,0x17,&DAT_0011f878);
    if (iVar4 < 0) {
      printf("parse error: %d \n",iVar4);
      goto LAB_0010d0c8;
    }
    if (*(short *)(lVar6 + 0x28) == 2) {
      uVar10 = 4;
    }
    else {
      uVar10 = 0x10;
    }
    uVar10 = nl_addr_build(*(short *)(lVar6 + 0x28),lVar6,uVar10);
    nl_addr_set_prefixlen(uVar10,*(undefined1 *)(lVar6 + 0x2a));
    xfrmnl_sel_set_daddr(*(undefined8 *)(lVar5 + 0x38),uVar10);
    xfrmnl_sel_set_prefixlen_d(*(undefined8 *)(lVar5 + 0x38),*(undefined1 *)(lVar6 + 0x2a));
    if (*(short *)(lVar6 + 0x28) == 2) {
      uVar10 = 4;
    }
    else {
      uVar10 = 0x10;
    }
    uVar10 = nl_addr_build(*(short *)(lVar6 + 0x28),lVar6 + 0x10,uVar10);
    nl_addr_set_prefixlen(uVar10,*(undefined1 *)(lVar6 + 0x2b));
    xfrmnl_sel_set_saddr(*(undefined8 *)(lVar5 + 0x38),uVar10);
    xfrmnl_sel_set_prefixlen_s(*(undefined8 *)(lVar5 + 0x38),*(undefined1 *)(lVar6 + 0x2b));
    xfrmnl_sel_set_dport
              (*(undefined8 *)(lVar5 + 0x38),
               *(ushort *)(lVar6 + 0x20) >> 8 | *(ushort *)(lVar6 + 0x20) << 8);
    xfrmnl_sel_set_dportmask
              (*(undefined8 *)(lVar5 + 0x38),
               *(ushort *)(lVar6 + 0x22) >> 8 | *(ushort *)(lVar6 + 0x22) << 8);
    xfrmnl_sel_set_sport
              (*(undefined8 *)(lVar5 + 0x38),
               *(ushort *)(lVar6 + 0x24) >> 8 | *(ushort *)(lVar6 + 0x24) << 8);
    xfrmnl_sel_set_sportmask
              (*(undefined8 *)(lVar5 + 0x38),
               *(ushort *)(lVar6 + 0x26) >> 8 | *(ushort *)(lVar6 + 0x26) << 8);
    xfrmnl_sel_set_family(*(undefined8 *)(lVar5 + 0x38),*(undefined2 *)(lVar6 + 0x28));
    xfrmnl_sel_set_proto(*(undefined8 *)(lVar5 + 0x38),*(undefined1 *)(lVar6 + 0x2c));
    xfrmnl_sel_set_ifindex(*(undefined8 *)(lVar5 + 0x38),*(undefined4 *)(lVar6 + 0x30));
    xfrmnl_sel_set_userid(*(undefined8 *)(lVar5 + 0x38),*(undefined4 *)(lVar6 + 0x34));
    lVar7 = *(long *)(lVar5 + 0x40);
    uVar9 = *(ulong *)(lVar5 + 0x30);
    *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(lVar6 + 0x38);
    *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(lVar6 + 0x40);
    *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(lVar6 + 0x48);
    *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)(lVar6 + 0x50);
    *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(lVar6 + 0x58);
    *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(lVar6 + 0x60);
    *(undefined8 *)(lVar7 + 0x38) = *(undefined8 *)(lVar6 + 0x68);
    *(undefined8 *)(lVar7 + 0x40) = *(undefined8 *)(lVar6 + 0x70);
    *(undefined8 *)(lVar5 + 0x48) = *(undefined8 *)(lVar6 + 0x78);
    *(undefined8 *)(lVar5 + 0x50) = *(undefined8 *)(lVar6 + 0x80);
    *(undefined8 *)(lVar5 + 0x58) = *(undefined8 *)(lVar6 + 0x88);
    *(undefined8 *)(lVar5 + 0x60) = *(undefined8 *)(lVar6 + 0x90);
    *(undefined4 *)(lVar5 + 0x68) = *(undefined4 *)(lVar6 + 0x98);
    *(undefined4 *)(lVar5 + 0x6c) = *(undefined4 *)(lVar6 + 0x9c);
    *(undefined1 *)(lVar5 + 0x70) = *(undefined1 *)(lVar6 + 0xa0);
    *(undefined1 *)(lVar5 + 0x71) = *(undefined1 *)(lVar6 + 0xa1);
    *(undefined1 *)(lVar5 + 0x72) = *(undefined1 *)(lVar6 + 0xa2);
    *(undefined1 *)(lVar5 + 0x73) = *(undefined1 *)(lVar6 + 0xa3);
    *(ulong *)(lVar5 + 0x30) = uVar9 | 0x1ff;
    if (local_80 == 0) {
LAB_0010d2bc:
      if (local_40 != 0) {
        puVar8 = (undefined4 *)nla_data();
        *(undefined4 *)(lVar5 + 0x80) = *puVar8;
        *(undefined4 *)(lVar5 + 0x82) = *(undefined4 *)((long)puVar8 + 2);
        *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x200;
      }
      if (local_98 != 0) {
        lVar6 = nla_data();
        uVar11 = 0;
        iVar4 = nla_len(local_98);
        for (; lVar6 != 0 && uVar11 < (uint)(iVar4 >> 6); lVar6 = lVar6 + 0x40) {
          lVar7 = xfrmnl_user_tmpl_alloc();
          if (lVar7 == 0) goto LAB_0010d46c;
          if (*(short *)(lVar6 + 0x18) == 2) {
            uVar10 = 4;
          }
          else {
            uVar10 = 0x10;
          }
          uVar10 = nl_addr_build(*(short *)(lVar6 + 0x18),lVar6,uVar10);
          xfrmnl_user_tmpl_set_daddr(lVar7,uVar10);
          uVar3 = (*(uint *)(lVar6 + 0x10) & 0xff00ff00) >> 8 |
                  (*(uint *)(lVar6 + 0x10) & 0xff00ff) << 8;
          xfrmnl_user_tmpl_set_spi(lVar7,uVar3 >> 0x10 | uVar3 << 0x10);
          xfrmnl_user_tmpl_set_proto(lVar7,*(undefined1 *)(lVar6 + 0x14));
          xfrmnl_user_tmpl_set_family(lVar7,*(undefined2 *)(lVar6 + 0x18));
          if (*(short *)(lVar6 + 0x18) == 2) {
            uVar10 = 4;
          }
          else {
            uVar10 = 0x10;
          }
          uVar10 = nl_addr_build(*(short *)(lVar6 + 0x18),lVar6 + 0x1c,uVar10);
          xfrmnl_user_tmpl_set_saddr(lVar7,uVar10);
          uVar11 = uVar11 + 1;
          xfrmnl_user_tmpl_set_reqid(lVar7,*(undefined4 *)(lVar6 + 0x2c));
          xfrmnl_user_tmpl_set_mode(lVar7,*(undefined1 *)(lVar6 + 0x30));
          xfrmnl_user_tmpl_set_share(lVar7,*(undefined1 *)(lVar6 + 0x31));
          xfrmnl_user_tmpl_set_optional(lVar7,*(undefined1 *)(lVar6 + 0x32));
          xfrmnl_user_tmpl_set_aalgos(lVar7,*(undefined4 *)(lVar6 + 0x34));
          xfrmnl_user_tmpl_set_ealgos(lVar7,*(undefined4 *)(lVar6 + 0x38));
          xfrmnl_user_tmpl_set_calgos(lVar7,*(undefined4 *)(lVar6 + 0x3c));
          xfrmnl_sp_add_usertemplate(lVar5,lVar7);
          *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x800;
        }
      }
      if (local_18 != 0) {
        puVar8 = (undefined4 *)nla_data();
        uVar1 = puVar8[1];
        *(undefined4 *)(lVar5 + 0xa0) = *puVar8;
        *(undefined4 *)(lVar5 + 0xa4) = uVar1;
        *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x1000;
      }
      *param_2 = lVar5;
      return 0;
    }
    __src = (void *)nla_data();
    __size = (ulong)*(ushort *)((long)__src + 6) + 8;
    __dest = calloc(1,__size);
    *(void **)(lVar5 + 0x78) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,__src,__size);
      *(ulong *)(lVar5 + 0x30) = *(ulong *)(lVar5 + 0x30) | 0x400;
      goto LAB_0010d2bc;
    }
  }
LAB_0010d46c:
  iVar4 = -5;
LAB_0010d0c8:
  xfrmnl_sp_put(lVar5);
  return iVar4;
}

