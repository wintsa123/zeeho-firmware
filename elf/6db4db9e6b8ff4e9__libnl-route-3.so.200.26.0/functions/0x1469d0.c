// 功能：功能未能确认；可见对 rtnl_rule_alloc、nlmsg_data 的调用。
// rea decompile_all
// name: FUN_001469d0
// address: 0x1469d0
// body: available
// range: 0x1469d0-0x146c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001469d0(undefined8 param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  ulong uVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 auStack_a8 [8];
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_78;
  long local_58;
  long local_50;
  long local_30;
  long local_28;
  long local_20;
  long local_10;
  
  lVar7 = rtnl_rule_alloc();
  if (lVar7 == 0) {
LAB_001469f4:
    iVar5 = -5;
  }
  else {
    *(uint *)(lVar7 + 0x28) = (uint)*(ushort *)(param_3 + 4);
    puVar8 = (undefined1 *)nlmsg_data(param_3);
    iVar5 = nlmsg_parse(param_3,0xc,auStack_a8,0x14,&DAT_0016be78);
    if (iVar5 < 0) goto LAB_001469f8;
    uVar4 = *puVar8;
    *(undefined1 *)(lVar7 + 0x38) = uVar4;
    bVar2 = puVar8[4];
    *(uint *)(lVar7 + 0x3c) = (uint)bVar2;
    *(undefined1 *)(lVar7 + 0x39) = puVar8[7];
    *(undefined4 *)(lVar7 + 0x40) = *(undefined4 *)(puVar8 + 8);
    uVar1 = 0xd;
    if (bVar2 != 0) {
      uVar1 = 0xf;
    }
    *(ulong *)(lVar7 + 0x30) = uVar1;
    cVar3 = puVar8[3];
    if (cVar3 != '\0') {
      *(ulong *)(lVar7 + 0x30) = uVar1 | 0x1000;
      *(char *)(lVar7 + 0x3a) = cVar3;
    }
    if (local_30 != 0) {
      iVar5 = nla_get_u32();
      *(int *)(lVar7 + 0x3c) = iVar5;
      if (iVar5 != 0) {
        *(ulong *)(lVar7 + 0x30) = *(ulong *)(lVar7 + 0x30) | 2;
      }
    }
    if (local_90 != 0) {
      nla_strlcpy(lVar7 + 0x68,local_90,0x10);
      *(ulong *)(lVar7 + 0x30) = *(ulong *)(lVar7 + 0x30) | 0x10;
    }
    if (local_20 != 0) {
      nla_strlcpy(lVar7 + 0x78,local_20,0x10);
      *(ulong *)(lVar7 + 0x30) = *(ulong *)(lVar7 + 0x30) | 0x20;
    }
    if (local_78 != 0) {
      uVar6 = nla_get_u32();
      *(undefined4 *)(lVar7 + 0x44) = uVar6;
      *(ulong *)(lVar7 + 0x30) = *(ulong *)(lVar7 + 0x30) | 0x40;
    }
    if (local_58 != 0) {
      uVar6 = nla_get_u32();
      *(undefined4 *)(lVar7 + 0x48) = uVar6;
      *(ulong *)(lVar7 + 0x30) = *(ulong *)(lVar7 + 0x30) | 0x80;
    }
    if (local_28 != 0) {
      uVar6 = nla_get_u32();
      *(undefined4 *)(lVar7 + 0x4c) = uVar6;
      *(ulong *)(lVar7 + 0x30) = *(ulong *)(lVar7 + 0x30) | 0x100;
    }
    if (local_88 != 0) {
      uVar6 = nla_get_u32();
      *(undefined4 *)(lVar7 + 0x50) = uVar6;
      *(ulong *)(lVar7 + 0x30) = *(ulong *)(lVar7 + 0x30) | 0x200;
    }
    if (local_98 != 0) {
      lVar9 = nl_addr_alloc_attr(local_98,uVar4);
      *(long *)(lVar7 + 0x58) = lVar9;
      if (lVar9 == 0) goto LAB_001469f4;
      nl_addr_set_prefixlen(lVar9,puVar8[2]);
      *(ulong *)(lVar7 + 0x30) = *(ulong *)(lVar7 + 0x30) | 0x400;
    }
    if (local_a0 != 0) {
      lVar9 = nl_addr_alloc_attr(local_a0,uVar4);
      *(long *)(lVar7 + 0x60) = lVar9;
      if (lVar9 == 0) goto LAB_001469f4;
      nl_addr_set_prefixlen(lVar9,puVar8[1]);
      *(ulong *)(lVar7 + 0x30) = *(ulong *)(lVar7 + 0x30) | 0x800;
    }
    if (local_50 != 0) {
      uVar6 = nla_get_u32();
      *(undefined4 *)(lVar7 + 0x54) = uVar6;
      *(ulong *)(lVar7 + 0x30) = *(ulong *)(lVar7 + 0x30) | 0x2000;
    }
    if (local_10 != 0) {
      uVar4 = nla_get_u8();
      *(undefined1 *)(lVar7 + 0x3b) = uVar4;
      *(ulong *)(lVar7 + 0x30) = *(ulong *)(lVar7 + 0x30) | 0x4000;
    }
    iVar5 = (*(code *)*param_4)(lVar7,param_4);
  }
LAB_001469f8:
  rtnl_rule_put(lVar7);
  return iVar5;
}

