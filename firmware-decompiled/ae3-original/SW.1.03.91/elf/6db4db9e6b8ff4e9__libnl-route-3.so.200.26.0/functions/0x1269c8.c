// 功能：功能未能确认；可见对 nla_strlcpy、nla_data 的调用。
// rea decompile_all
// name: rtnl_link_info_parse
// address: 0x1269c8
// body: available
// range: 0x1269c8-0x126e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rtnl_link_info_parse(long param_1,long param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(long *)(param_2 + 0x18) == 0) {
    return 0xfffffff2;
  }
  nla_strlcpy(param_1 + 0x38,*(long *)(param_2 + 0x18),0x10);
  if (*(long *)(param_2 + 0x38) != 0) {
    puVar4 = (uint *)nla_data();
    *(ulong *)(param_1 + 200) = (ulong)*puVar4;
    *(ulong *)(param_1 + 0xd0) = (ulong)puVar4[1];
    *(ulong *)(param_1 + 0xd8) = (ulong)puVar4[2];
    *(ulong *)(param_1 + 0xe0) = (ulong)puVar4[3];
    *(ulong *)(param_1 + 0xe8) = (ulong)puVar4[4];
    *(ulong *)(param_1 + 0xf0) = (ulong)puVar4[5];
    *(ulong *)(param_1 + 0xf8) = (ulong)puVar4[6];
    *(ulong *)(param_1 + 0x100) = (ulong)puVar4[7];
    *(ulong *)(param_1 + 0x178) = (ulong)puVar4[8];
    *(ulong *)(param_1 + 0x170) = (ulong)puVar4[9];
    *(ulong *)(param_1 + 0x128) = (ulong)puVar4[10];
    *(ulong *)(param_1 + 0x130) = (ulong)puVar4[0xb];
    *(ulong *)(param_1 + 0x138) = (ulong)puVar4[0xc];
    *(ulong *)(param_1 + 0x140) = (ulong)puVar4[0xd];
    *(ulong *)(param_1 + 0x118) = (ulong)puVar4[0xe];
    *(ulong *)(param_1 + 0x148) = (ulong)puVar4[0xf];
    *(ulong *)(param_1 + 0x150) = (ulong)puVar4[0x10];
    *(ulong *)(param_1 + 0x158) = (ulong)puVar4[0x11];
    *(ulong *)(param_1 + 0x120) = (ulong)puVar4[0x12];
    *(ulong *)(param_1 + 0x160) = (ulong)puVar4[0x13];
    *(ulong *)(param_1 + 0x168) = (ulong)puVar4[0x14];
    *(ulong *)(param_1 + 0x108) = (ulong)puVar4[0x15];
    *(ulong *)(param_1 + 0x110) = (ulong)puVar4[0x16];
    uVar2 = nla_len(*(undefined8 *)(param_2 + 0x38));
    if (uVar2 < 0x60) {
      *(undefined8 *)(param_1 + 0x2c0) = 0;
    }
    else {
      *(ulong *)(param_1 + 0x2c0) = (ulong)puVar4[0x17];
    }
    *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x4000;
  }
  lVar7 = *(long *)(param_2 + 0xb8);
  if (lVar7 != 0) {
    pvVar5 = memset(&local_c0,0,0xc0);
    nla_memcpy(pvVar5,lVar7,0xc0);
    *(undefined8 *)(param_1 + 200) = local_c0;
    *(undefined8 *)(param_1 + 0xd0) = local_b8;
    *(undefined8 *)(param_1 + 0xd8) = local_b0;
    *(undefined8 *)(param_1 + 0xe0) = local_a8;
    *(undefined8 *)(param_1 + 0xe8) = local_a0;
    *(undefined8 *)(param_1 + 0xf0) = local_98;
    *(undefined8 *)(param_1 + 0xf8) = local_90;
    *(undefined8 *)(param_1 + 0x100) = local_88;
    *(undefined8 *)(param_1 + 0x178) = local_80;
    *(undefined8 *)(param_1 + 0x170) = local_78;
    *(undefined8 *)(param_1 + 0x128) = local_70;
    *(undefined8 *)(param_1 + 0x130) = local_68;
    *(undefined8 *)(param_1 + 0x138) = local_60;
    *(undefined8 *)(param_1 + 0x140) = local_58;
    *(undefined8 *)(param_1 + 0x118) = local_50;
    *(undefined8 *)(param_1 + 0x148) = local_48;
    *(undefined8 *)(param_1 + 0x150) = local_40;
    *(undefined8 *)(param_1 + 0x158) = local_38;
    *(undefined8 *)(param_1 + 0x120) = local_30;
    *(undefined8 *)(param_1 + 0x160) = local_28;
    *(undefined8 *)(param_1 + 0x168) = local_20;
    *(undefined8 *)(param_1 + 0x108) = local_18;
    *(undefined8 *)(param_1 + 0x110) = local_10;
    *(undefined8 *)(param_1 + 0x2c0) = local_8;
    *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x4000;
  }
  if (*(long *)(param_2 + 0x68) != 0) {
    uVar3 = nla_get_u32();
    *(undefined4 *)(param_1 + 0x68) = uVar3;
    *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 4;
  }
  if (*(long *)(param_2 + 0x20) != 0) {
    uVar3 = nla_get_u32();
    *(undefined4 *)(param_1 + 0x5c) = uVar3;
    *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 1;
  }
  if (*(long *)(param_2 + 8) == 0) {
LAB_00126c64:
    if (*(long *)(param_2 + 0x10) != 0) {
      lVar7 = nl_addr_alloc_attr(*(long *)(param_2 + 0x10),0);
      *(long *)(param_1 + 0x80) = lVar7;
      if (lVar7 == 0) goto LAB_00126c2c;
      uVar3 = nl_addr_guess_family();
      nl_addr_set_family(lVar7,uVar3);
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x100;
    }
    if (*(long *)(param_2 + 0x28) != 0) {
      uVar3 = nla_get_u32();
      *(undefined4 *)(param_1 + 0x60) = uVar3;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 2;
    }
    if (*(long *)(param_2 + 0x128) != 0) {
      uVar3 = nla_get_s32();
      *(undefined4 *)(param_1 + 100) = uVar3;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x100000000;
    }
    if (*(long *)(param_2 + 0x78) != 0) {
      uVar3 = nla_get_u32();
      *(undefined4 *)(param_1 + 0x6c) = uVar3;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 8;
    }
    if (*(long *)(param_2 + 0x30) != 0) {
      nla_strlcpy(param_1 + 0x88,*(long *)(param_2 + 0x30),0x20);
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x20;
    }
    if (*(long *)(param_2 + 0x70) != 0) {
      nla_memcpy(param_1 + 0xa8,*(long *)(param_2 + 0x70),0x20);
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x40;
    }
    if (*(long *)(param_2 + 0x50) != 0) {
      uVar3 = nla_get_u32();
      *(undefined4 *)(param_1 + 0x70) = uVar3;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x10;
    }
    if (*(long *)(param_2 + 0x108) != 0) {
      uVar1 = nla_get_u8();
      *(undefined1 *)(param_1 + 0x468) = uVar1;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x2000000;
    }
    if (*(long *)(param_2 + 0x118) != 0) {
      uVar3 = nla_get_u32();
      *(undefined4 *)(param_1 + 0x46c) = uVar3;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x400000000;
    }
    if (*(long *)(param_2 + 0x80) != 0) {
      uVar1 = nla_get_u8();
      *(undefined1 *)(param_1 + 0x2d0) = uVar1;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x10000;
    }
    if (*(long *)(param_2 + 0x88) != 0) {
      uVar1 = nla_get_u8();
      *(undefined1 *)(param_1 + 0x2d1) = uVar1;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x20000;
    }
    if (*(long *)(param_2 + 0xa0) != 0) {
      lVar7 = nla_strdup();
      *(long *)(param_1 + 0x448) = lVar7;
      if (lVar7 == 0) goto LAB_00126c2c;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x80000;
    }
    if (*(long *)(param_2 + 0xe0) != 0) {
      uVar3 = nla_get_u32();
      *(undefined4 *)(param_1 + 0x498) = uVar3;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x20000000;
    }
    if (*(long *)(param_2 + 0x98) != 0) {
      uVar3 = nla_get_u32();
      *(undefined4 *)(param_1 + 0x49c) = uVar3;
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x40000000;
    }
    uVar6 = 0;
  }
  else {
    lVar7 = nl_addr_alloc_attr(*(long *)(param_2 + 8),0);
    *(long *)(param_1 + 0x78) = lVar7;
    if (lVar7 != 0) {
      uVar3 = nl_addr_guess_family();
      nl_addr_set_family(lVar7,uVar3);
      *(ulong *)(param_1 + 0x30) = *(ulong *)(param_1 + 0x30) | 0x80;
      goto LAB_00126c64;
    }
LAB_00126c2c:
    uVar6 = 0xfffffffb;
  }
  return uVar6;
}

