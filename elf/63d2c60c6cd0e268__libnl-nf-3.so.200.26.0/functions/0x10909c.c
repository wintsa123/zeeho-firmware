// 功能：功能未能确认；可见对 nla_parse_nested、nl_addr_alloc_attr 的调用。
// rea decompile_all
// name: FUN_0010909c
// address: 0x10909c
// body: available
// range: 0x10909c-0x10932b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010909c(long param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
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
  long local_18;
  long local_10;
  long local_8;
  
  iVar1 = nla_parse_nested(auStack_68,2,param_3,&DAT_00122820);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_60 != 0) {
    iVar1 = nla_parse_nested(auStack_50,4,local_60,&DAT_00122832);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (local_48 != 0) {
      lVar4 = nl_addr_alloc_attr(local_48,2);
      if (lVar4 == 0) {
        return -5;
      }
      iVar1 = nfnl_ct_set_src(param_1,param_2,lVar4);
      nl_addr_put(lVar4);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    if (local_40 != 0) {
      lVar4 = nl_addr_alloc_attr(local_40,2);
      if (lVar4 == 0) {
        return -5;
      }
      iVar1 = nfnl_ct_set_dst(param_1,param_2,lVar4);
      nl_addr_put(lVar4);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    if (local_38 != 0) {
      lVar4 = nl_addr_alloc_attr(local_38,10);
      if (lVar4 == 0) {
        return -5;
      }
      iVar1 = nfnl_ct_set_src(param_1,param_2,lVar4);
      nl_addr_put(lVar4);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    if (local_30 != 0) {
      lVar4 = nl_addr_alloc_attr(local_30,10);
      if (lVar4 == 0) {
        return -5;
      }
      iVar1 = nfnl_ct_set_dst(param_1,param_2,lVar4);
      nl_addr_put(lVar4);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  if (local_58 != 0) {
    iVar1 = nla_parse_nested(auStack_50,9,local_58,&DAT_00122850);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((param_2 == 0) && (local_48 != 0)) {
      uVar2 = nla_get_u8();
      nfnl_ct_set_proto(param_1,uVar2);
    }
    if (local_40 != 0) {
      uVar3 = nla_get_u16();
      nfnl_ct_set_src_port(param_1,param_2,(uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8);
    }
    if (local_38 != 0) {
      uVar3 = nla_get_u16();
      nfnl_ct_set_dst_port(param_1,param_2,(uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8);
    }
    if (*(char *)(param_1 + 0x38) == '\x02') {
      if (local_30 != 0) {
        uVar3 = nla_get_u16();
        nfnl_ct_set_icmp_id(param_1,param_2,(uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8);
      }
      if (local_28 != 0) {
        uVar2 = nla_get_u8();
        nfnl_ct_set_icmp_type(param_1,param_2,uVar2);
      }
    }
    else {
      if (*(char *)(param_1 + 0x38) != '\n') {
        return 0;
      }
      if (local_18 != 0) {
        uVar3 = nla_get_u16();
        nfnl_ct_set_icmp_id(param_1,param_2,(uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8);
      }
      if (local_10 != 0) {
        uVar2 = nla_get_u8();
        nfnl_ct_set_icmp_type(param_1,param_2,uVar2);
      }
      local_20 = local_8;
    }
    if (local_20 != 0) {
      uVar2 = nla_get_u8();
      nfnl_ct_set_icmp_code(param_1,param_2,uVar2);
    }
  }
  return 0;
}

