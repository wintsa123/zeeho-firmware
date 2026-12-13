// 功能：功能未能确认；可见对 nl_new_line、nfnl_exp_test_src 的调用。
// rea decompile_all
// name: FUN_0010fec8
// address: 0x10fec8
// body: available
// range: 0x10fec8-0x1100b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010fec8(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_40 [64];
  
  iVar5 = 0;
  nl_new_line(param_2);
  do {
    iVar4 = nfnl_exp_test_src(param_1,iVar5);
    if (iVar4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = nfnl_exp_get_src(param_1,iVar5);
    }
    iVar4 = nfnl_exp_test_dst(param_1,iVar5);
    if (iVar4 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = nfnl_exp_get_dst(param_1,iVar5);
    }
    iVar4 = nfnl_exp_test_l4protonum(param_1,iVar5);
    if (iVar4 != 0) {
      uVar1 = nfnl_exp_get_l4protonum(param_1,iVar5);
      uVar8 = nl_ip_proto2str(uVar1,auStack_40,0x40);
      nl_dump(param_2,"%s ",uVar8);
    }
    iVar4 = nfnl_exp_test_ports(param_1,iVar5);
    if (iVar4 == 0) {
      uVar3 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = nfnl_exp_get_src_port(param_1,iVar5);
      uVar3 = nfnl_exp_get_dst_port(param_1,iVar5);
    }
    FUN_0010e9e0(param_2,uVar6,uVar2);
    FUN_0010e9e0(param_2,uVar7,uVar3);
    iVar4 = nfnl_exp_test_icmp(param_1,0);
    if (iVar4 != 0) {
      uVar1 = nfnl_exp_get_icmp_type(param_1,0);
      nl_dump(param_2,"icmp type %d ",uVar1);
      uVar1 = nfnl_exp_get_icmp_code(param_1,0);
      nl_dump(param_2,"code %d ",uVar1);
      uVar2 = nfnl_exp_get_icmp_id(param_1,0);
      nl_dump(param_2,"id %d ",uVar2);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  iVar5 = nfnl_exp_test_nat_dir(param_1);
  if (iVar5 != 0) {
    nl_dump(param_2,"nat dir %s ",*(undefined1 *)(param_1 + 0x60));
  }
  nl_dump(param_2,"\n");
  return;
}

