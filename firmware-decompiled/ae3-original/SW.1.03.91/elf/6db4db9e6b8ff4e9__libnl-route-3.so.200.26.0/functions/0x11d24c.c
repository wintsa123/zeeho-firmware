// 功能：功能未能确认；可见对 nla_data、nla_len 的调用。
// rea decompile_all
// name: rtnl_act_parse
// address: 0x11d24c
// body: available
// range: 0x11d24c-0x11d3df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int rtnl_act_parse(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [8];
  long local_130;
  long local_128;
  long local_108 [33];
  
  uVar3 = nla_data(param_2);
  iVar1 = nla_len(param_2);
  iVar1 = nla_parse(local_108,0x20,uVar3,iVar1 + 3U & 0xfffffffc,0);
  if (-1 < iVar1) {
    lVar7 = 0;
    do {
      if (local_108[lVar7] != 0) {
        lVar4 = rtnl_act_alloc();
        if (lVar4 == 0) {
LAB_0011d3d8:
          iVar1 = -5;
LAB_0011d38c:
          rtnl_act_put(lVar4);
          rtnl_act_put_all(param_1);
          return iVar1;
        }
        uVar3 = nla_data(local_108[lVar7]);
        uVar2 = nla_len(local_108[lVar7]);
        iVar1 = nla_parse(auStack_138,5,uVar3,uVar2,0);
        if (iVar1 < 0) goto LAB_0011d38c;
        if (local_130 == 0) {
          iVar1 = -0xe;
          goto LAB_0011d38c;
        }
        nla_strlcpy(auStack_158,local_130,0x20);
        rtnl_tc_set_kind(lVar4,auStack_158);
        if (local_128 != 0) {
          lVar5 = nl_data_alloc_attr();
          *(long *)(lVar4 + 0x80) = lVar5;
          if (lVar5 == 0) goto LAB_0011d3d8;
          *(ulong *)(lVar4 + 0x30) = *(ulong *)(lVar4 + 0x30) | 0x40;
        }
        lVar5 = rtnl_tc_get_ops(lVar4);
        if ((lVar5 != 0) && (*(long *)(lVar5 + 0x40) != 0)) {
          lVar6 = rtnl_tc_data(lVar4);
          if (lVar6 == 0) goto LAB_0011d3d8;
          iVar1 = (**(code **)(lVar5 + 0x40))(lVar4,lVar6);
          if (iVar1 < 0) goto LAB_0011d38c;
        }
        iVar1 = rtnl_act_append(param_1,lVar4);
        if (iVar1 < 0) goto LAB_0011d38c;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x20);
    iVar1 = 0;
  }
  return iVar1;
}

