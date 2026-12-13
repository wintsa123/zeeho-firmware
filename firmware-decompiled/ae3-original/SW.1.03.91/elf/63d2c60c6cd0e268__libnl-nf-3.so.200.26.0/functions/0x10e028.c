// 功能：功能未能确认；可见对 nfnl_exp_get_family、nla_nest_start 的调用。
// rea decompile_all
// name: FUN_0010e028
// address: 0x10e028
// body: available
// range: 0x10e028-0x10e2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010e028(undefined8 param_1,undefined8 param_2,int param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  ushort local_2;
  
  cVar1 = nfnl_exp_get_family(param_2);
  iVar11 = (int)(char)(&DAT_00110986)[param_3 - 1];
  if (param_3 == 10) {
    param_3 = 2;
  }
  lVar7 = nla_nest_start(param_1,param_3);
  if ((lVar7 != 0) && (lVar8 = nla_nest_start(param_1,1), lVar8 != 0)) {
    lVar9 = nfnl_exp_get_src(param_2,iVar11);
    if (lVar9 != 0) {
      uVar6 = 3;
      if (cVar1 == '\x02') {
        uVar6 = 1;
      }
      uVar5 = nl_addr_get_len();
      uVar10 = nl_addr_get_binary_addr(lVar9);
      iVar3 = nla_put(param_1,uVar6,uVar5,uVar10);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    lVar9 = nfnl_exp_get_dst(param_2,iVar11);
    if (lVar9 != 0) {
      if (cVar1 != '\x02') {
        cVar1 = '\x04';
      }
      uVar6 = nl_addr_get_len();
      uVar10 = nl_addr_get_binary_addr(lVar9);
      iVar3 = nla_put(param_1,cVar1,uVar6,uVar10);
      if (iVar3 < 0) {
        return 0xfffffff7;
      }
    }
    nla_nest_end(param_1,lVar8);
    lVar8 = nla_nest_start(param_1,2);
    if (lVar8 != 0) {
      iVar3 = nfnl_exp_test_l4protonum(param_2,iVar11);
      if (iVar3 != 0) {
        uVar2 = nfnl_exp_get_l4protonum(param_2,iVar11);
        local_2 = CONCAT11(local_2._1_1_,uVar2);
        iVar3 = nla_put(param_1,1);
        if (iVar3 < 0) {
          return 0xfffffff7;
        }
      }
      iVar3 = nfnl_exp_test_ports(param_2,iVar11);
      if (iVar3 != 0) {
        uVar4 = nfnl_exp_get_src_port(param_2,iVar11);
        local_2 = (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff00ff) << 8);
        iVar3 = nla_put(param_1,2,2,&local_2);
        if (iVar3 < 0) {
          return 0xfffffff7;
        }
        uVar4 = nfnl_exp_get_dst_port(param_2,iVar11);
        local_2 = (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff00ff) << 8);
        iVar3 = nla_put(param_1,3,2,&local_2);
        if (iVar3 < 0) {
          return 0xfffffff7;
        }
      }
      iVar3 = nfnl_exp_test_icmp(param_2,iVar11);
      if (iVar3 == 0) {
LAB_0010e240:
        nla_nest_end(param_1,lVar8);
        nla_nest_end(param_1,lVar7);
        return 0;
      }
      uVar4 = nfnl_exp_get_icmp_id(param_2,iVar11);
      local_2 = (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff00ff) << 8);
      iVar3 = nla_put(param_1,4,2,&local_2);
      if (-1 < iVar3) {
        uVar2 = nfnl_exp_get_icmp_type(param_2,iVar11);
        local_2._0_1_ = uVar2;
        iVar3 = nla_put(param_1,5,1,&local_2);
        if (-1 < iVar3) {
          uVar2 = nfnl_exp_get_icmp_code(param_2,iVar11);
          local_2 = CONCAT11(local_2._1_1_,uVar2);
          iVar11 = nla_put(param_1,6,1,&local_2);
          if (-1 < iVar11) goto LAB_0010e240;
        }
      }
    }
  }
  return 0xfffffff7;
}

