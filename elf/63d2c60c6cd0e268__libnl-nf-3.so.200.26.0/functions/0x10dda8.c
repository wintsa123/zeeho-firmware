// 功能：功能未能确认；可见对 nla_parse_nested、nl_addr_alloc_attr 的调用。
// rea decompile_all
// name: FUN_0010dda8
// address: 0x10dda8
// body: available
// range: 0x10dda8-0x10e027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010dda8(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined1 auStack_68 [8];
  long local_60;
  long local_58;
  undefined1 auStack_50 [8];
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  
  iVar3 = nla_parse_nested(auStack_68,2,param_3,&DAT_00123080);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (local_60 != 0) {
    iVar3 = nla_parse_nested(auStack_50,4,local_60,&DAT_00123092);
    if (iVar3 < 0) {
      return iVar3;
    }
    if (local_48 != 0) {
      lVar7 = nl_addr_alloc_attr(local_48,2);
      if (lVar7 == 0) {
        return -5;
      }
      iVar3 = nfnl_exp_set_src(param_1,param_2,lVar7);
      nl_addr_put(lVar7);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    if (local_40 != 0) {
      lVar7 = nl_addr_alloc_attr(local_40,2);
      if (lVar7 == 0) {
        return -5;
      }
      iVar3 = nfnl_exp_set_dst(param_1,param_2,lVar7);
      nl_addr_put(lVar7);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    if (local_38 != 0) {
      lVar7 = nl_addr_alloc_attr(local_38,10);
      if (lVar7 == 0) {
        return -5;
      }
      iVar3 = nfnl_exp_set_src(param_1,param_2,lVar7);
      nl_addr_put(lVar7);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    if (local_30 != 0) {
      lVar7 = nl_addr_alloc_attr(local_30,10);
      if (lVar7 == 0) {
        return -5;
      }
      iVar3 = nfnl_exp_set_dst(param_1,param_2,lVar7);
      nl_addr_put(lVar7);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
  }
  if (local_58 != 0) {
    iVar3 = nla_parse_nested(auStack_50,9,local_58,&DAT_001230b0);
    if (iVar3 < 0) {
      return iVar3;
    }
    if (local_48 != 0) {
      uVar4 = nla_get_u8();
      nfnl_exp_set_l4protonum(param_1,param_2,uVar4);
    }
    if (local_40 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = nla_get_u16();
      uVar5 = ((uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8) & 0xffff;
    }
    if (local_38 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = nla_get_u16();
      uVar6 = ((uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8) & 0xffff;
    }
    if ((local_40 != 0) || (local_38 != 0)) {
      nfnl_exp_set_ports(param_1,param_2,uVar5,uVar6);
    }
    if (local_30 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = nla_get_u16();
      uVar5 = ((uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8) & 0xffff;
    }
    if (local_28 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = nla_get_u8();
    }
    if (local_20 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = nla_get_u8();
    }
    if (((local_30 != 0) || (local_28 != 0)) || (local_20 != 0)) {
      nfnl_exp_set_icmp(param_1,param_2,uVar5,uVar1,uVar2);
    }
  }
  return 0;
}

