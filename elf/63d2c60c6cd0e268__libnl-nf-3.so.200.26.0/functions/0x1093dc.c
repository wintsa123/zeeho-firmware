// 功能：功能未能确认；可见对 nfnl_ct_get_family、nla_nest_start 的调用。
// rea decompile_all
// name: FUN_001093dc
// address: 0x1093dc
// body: available
// range: 0x1093dc-0x109743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001093dc(undefined8 param_1,undefined8 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  cVar1 = nfnl_ct_get_family(param_2);
  lVar4 = nla_nest_start(param_1,(param_3 != 0) + '\x01');
  if ((lVar4 != 0) && (lVar5 = nla_nest_start(param_1,1), lVar5 != 0)) {
    lVar6 = nfnl_ct_get_src(param_2,param_3);
    if (lVar6 != 0) {
      uVar7 = 3;
      if (cVar1 == '\x02') {
        uVar7 = 1;
      }
      uVar3 = nl_addr_get_len();
      uVar8 = nl_addr_get_binary_addr(lVar6);
      iVar2 = nla_put(param_1,uVar7,uVar3,uVar8);
      if (iVar2 < 0) {
        return 0xfffffff7;
      }
    }
    lVar6 = nfnl_ct_get_dst(param_2,param_3);
    if (lVar6 != 0) {
      uVar7 = 2;
      if (cVar1 != '\x02') {
        uVar7 = 4;
      }
      uVar3 = nl_addr_get_len();
      uVar8 = nl_addr_get_binary_addr(lVar6);
      iVar2 = nla_put(param_1,uVar7,uVar3,uVar8);
      if (iVar2 < 0) {
        return 0xfffffff7;
      }
    }
    nla_nest_end(param_1,lVar5);
    lVar5 = nla_nest_start(param_1,2);
    if (lVar5 == 0) {
      return 0xfffffff7;
    }
    iVar2 = nfnl_ct_test_proto(param_2);
    if (iVar2 != 0) {
      nfnl_ct_get_proto(param_2);
      iVar2 = nla_put(param_1,1);
      if (iVar2 < 0) {
        return 0xfffffff7;
      }
    }
    iVar2 = nfnl_ct_test_src_port(param_2,param_3);
    if (iVar2 != 0) {
      nfnl_ct_get_src_port(param_2,param_3);
      iVar2 = nla_put(param_1,2);
      if (iVar2 < 0) {
        return 0xfffffff7;
      }
    }
    iVar2 = nfnl_ct_test_dst_port(param_2,param_3);
    if (iVar2 != 0) {
      nfnl_ct_get_dst_port(param_2,param_3);
      iVar2 = nla_put(param_1,3,2);
      if (iVar2 < 0) {
        return 0xfffffff7;
      }
    }
    if (cVar1 == '\x02') {
      iVar2 = nfnl_ct_test_icmp_id(param_2,param_3);
      if (iVar2 != 0) {
        nfnl_ct_get_icmp_id(param_2,param_3);
        iVar2 = nla_put(param_1,4,2);
        if (iVar2 < 0) {
          return 0xfffffff7;
        }
      }
      iVar2 = nfnl_ct_test_icmp_type(param_2,param_3);
      if (iVar2 != 0) {
        nfnl_ct_get_icmp_type(param_2,param_3);
        iVar2 = nla_put(param_1,5,1);
        if (iVar2 < 0) {
          return 0xfffffff7;
        }
      }
      iVar2 = nfnl_ct_test_icmp_code(param_2,param_3);
      if (iVar2 == 0) goto LAB_00109604;
      nfnl_ct_get_icmp_code(param_2,param_3);
      uVar8 = 6;
    }
    else {
      if (cVar1 != '\n') goto LAB_00109604;
      iVar2 = nfnl_ct_test_icmp_id(param_2,param_3);
      if (iVar2 != 0) {
        nfnl_ct_get_icmp_id(param_2,param_3);
        iVar2 = nla_put(param_1,7,2);
        if (iVar2 < 0) {
          return 0xfffffff7;
        }
      }
      iVar2 = nfnl_ct_test_icmp_type(param_2,param_3);
      if (iVar2 != 0) {
        nfnl_ct_get_icmp_type(param_2,param_3);
        iVar2 = nla_put(param_1,8,1);
        if (iVar2 < 0) {
          return 0xfffffff7;
        }
      }
      iVar2 = nfnl_ct_test_icmp_code(param_2,param_3);
      if (iVar2 == 0) goto LAB_00109604;
      nfnl_ct_get_icmp_code(param_2,param_3);
      uVar8 = 9;
    }
    iVar2 = nla_put(param_1,uVar8,1);
    if (-1 < iVar2) {
LAB_00109604:
      nla_nest_end(param_1,lVar5);
      nla_nest_end(param_1,lVar4);
      return 0;
    }
  }
  return 0xfffffff7;
}

