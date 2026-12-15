// 功能：功能未能确认；可见对 nlmsg_parse、nla_strlcpy 的调用。
// rea decompile_all
// name: rtnl_tc_msg_parse
// address: 0x147a6c
// body: available
// range: 0x147a6c-0x147cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rtnl_tc_msg_parse(long param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  long lVar5;
  undefined8 *puVar6;
  uint *puVar7;
  long lVar8;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [8];
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  undefined1 auStack_60 [8];
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_28;
  
  *(uint *)(param_2 + 0x28) = (uint)*(ushort *)(param_1 + 4);
  uVar3 = nlmsg_parse(param_1,0x14,auStack_60,0xb,&DAT_0016c050);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  if (local_58 == 0) {
    return 0xfffffff2;
  }
  nla_strlcpy(auStack_a8,local_58,0x20);
  rtnl_tc_set_kind(param_2,auStack_a8);
  pbVar4 = (byte *)nlmsg_data(param_1);
  *(uint *)(param_2 + 0x38) = (uint)*pbVar4;
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(pbVar4 + 4);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(pbVar4 + 8);
  uVar1 = *(undefined4 *)(pbVar4 + 0x10);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(pbVar4 + 0xc);
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  *(ulong *)(param_2 + 0x30) = *(ulong *)(param_2 + 0x30) | 0x37;
  if (local_50 == 0) {
LAB_00147b38:
    if (local_28 == 0) {
      if (local_48 != 0) {
        puVar6 = (undefined8 *)nla_data();
        *(undefined8 *)(param_2 + 0x90) = *puVar6;
        *(ulong *)(param_2 + 0x88) = (ulong)*(uint *)(puVar6 + 1);
        *(ulong *)(param_2 + 0x98) = (ulong)*(uint *)((long)puVar6 + 0x14);
        *(ulong *)(param_2 + 0xa0) = (ulong)*(uint *)(puVar6 + 3);
        *(ulong *)(param_2 + 0xa8) = (ulong)*(uint *)((long)puVar6 + 0x1c);
        *(ulong *)(param_2 + 0xb0) = (ulong)*(uint *)(puVar6 + 4);
        uVar2 = *(uint *)((long)puVar6 + 0xc);
        *(ulong *)(param_2 + 200) = (ulong)*(uint *)(puVar6 + 2);
        *(ulong *)(param_2 + 0xb8) = (ulong)uVar2;
        *(ulong *)(param_2 + 0x30) = *(ulong *)(param_2 + 0x30) | 0x80;
      }
LAB_00147c34:
      if (local_40 != 0) goto LAB_00147bc4;
    }
    else {
      uVar3 = nla_parse_nested(auStack_88,4,local_28,&DAT_0016c098);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if (local_80 != 0) {
        puVar6 = (undefined8 *)nla_data();
        uVar3 = *puVar6;
        *(ulong *)(param_2 + 0x88) = (ulong)*(uint *)(puVar6 + 1);
        *(undefined8 *)(param_2 + 0x90) = uVar3;
      }
      if (local_78 != 0) {
        puVar7 = (uint *)nla_data();
        uVar2 = puVar7[1];
        *(ulong *)(param_2 + 0x98) = (ulong)*puVar7;
        *(ulong *)(param_2 + 0xa0) = (ulong)uVar2;
      }
      if (local_70 != 0) {
        puVar7 = (uint *)nla_data();
        *(ulong *)(param_2 + 0xa8) = (ulong)*puVar7;
        *(ulong *)(param_2 + 0xb0) = (ulong)puVar7[1];
        *(ulong *)(param_2 + 0xb8) = (ulong)puVar7[2];
        uVar2 = puVar7[4];
        *(ulong *)(param_2 + 0xc0) = (ulong)puVar7[3];
        *(ulong *)(param_2 + 200) = (ulong)uVar2;
      }
      *(ulong *)(param_2 + 0x30) = *(ulong *)(param_2 + 0x30) | 0x80;
      if (local_68 == 0) goto LAB_00147c34;
LAB_00147bc4:
      lVar5 = nl_data_alloc_attr();
      *(long *)(param_2 + 0xd0) = lVar5;
      if (lVar5 == 0) goto LAB_00147b18;
      *(ulong *)(param_2 + 0x30) = *(ulong *)(param_2 + 0x30) | 0x100;
    }
    lVar5 = rtnl_tc_get_ops(param_2);
    if ((lVar5 != 0) && (*(long *)(lVar5 + 0x40) != 0)) {
      lVar8 = rtnl_tc_data(param_2);
      if (lVar8 == 0) goto LAB_00147b18;
      uVar3 = (**(code **)(lVar5 + 0x40))(param_2,lVar8);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
    }
    lVar5 = __nl_cache_mngt_require("route/link");
    if ((lVar5 != 0) && (lVar5 = rtnl_link_get(lVar5,*(undefined4 *)(param_2 + 0x3c)), lVar5 != 0))
    {
      rtnl_tc_set_link(param_2,lVar5);
      rtnl_link_put(lVar5);
    }
    uVar3 = 0;
  }
  else {
    lVar5 = nl_data_alloc_attr();
    *(long *)(param_2 + 0x80) = lVar5;
    if (lVar5 != 0) {
      *(ulong *)(param_2 + 0x30) = *(ulong *)(param_2 + 0x30) | 0x40;
      goto LAB_00147b38;
    }
LAB_00147b18:
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}

