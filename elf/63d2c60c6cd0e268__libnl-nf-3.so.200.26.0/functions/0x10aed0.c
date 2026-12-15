// 功能：功能未能确认；可见对 nl_new_line、nfnl_ct_test_proto 的调用。
// rea decompile_all
// name: FUN_0010aed0
// address: 0x10aed0
// body: available
// range: 0x10aed0-0x10b1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010aed0(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined1 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined1 auStack_40 [64];
  
  nl_new_line(param_2);
  iVar9 = nfnl_ct_test_proto(param_1);
  if (iVar9 != 0) {
    uVar3 = nfnl_ct_get_proto(param_1);
    uVar11 = nl_ip_proto2str(uVar3,auStack_40,0x40);
    nl_dump(param_2,"%s ",uVar11);
  }
  iVar9 = nfnl_ct_test_tcp_state(param_1);
  if (iVar9 != 0) {
    uVar11 = nfnl_ct_get_tcp_state(param_1);
    uVar11 = nfnl_ct_tcp_state2str(uVar11,auStack_40,0x40);
    nl_dump(param_2,"%s ",uVar11);
  }
  lVar12 = nfnl_ct_get_src(param_1,0);
  lVar13 = nfnl_ct_get_dst(param_1,0);
  lVar14 = nfnl_ct_get_src(param_1,1);
  lVar15 = nfnl_ct_get_dst(param_1,1);
  iVar9 = nfnl_ct_test_src_port(param_1,0);
  sVar4 = 0;
  if (iVar9 != 0) {
    sVar4 = nfnl_ct_get_src_port(param_1,0);
  }
  iVar9 = nfnl_ct_test_dst_port(param_1,0);
  sVar5 = 0;
  if (iVar9 != 0) {
    sVar5 = nfnl_ct_get_dst_port(param_1,0);
  }
  iVar9 = nfnl_ct_test_src_port(param_1,1);
  sVar6 = 0;
  if (iVar9 != 0) {
    sVar6 = nfnl_ct_get_src_port(param_1,1);
  }
  iVar9 = nfnl_ct_test_dst_port(param_1,1);
  sVar7 = 0;
  if (iVar9 != 0) {
    sVar7 = nfnl_ct_get_dst_port(param_1,1);
  }
  if ((((lVar12 == 0 || lVar13 == 0) || (lVar14 == 0 || lVar15 == 0)) ||
      (sVar4 != sVar7 || sVar5 != sVar6)) || (iVar9 = nl_addr_cmp(lVar12,lVar15), iVar9 != 0)) {
    bVar2 = false;
  }
  else {
    iVar9 = nl_addr_cmp(lVar13,lVar14);
    bVar2 = iVar9 == 0;
  }
  FUN_0010a640(param_2,lVar12,sVar4);
  puVar1 = &DAT_00110328;
  if (!bVar2) {
    puVar1 = &DAT_00110329;
  }
  nl_dump(param_2,puVar1);
  FUN_0010a640(param_2,lVar13,sVar5);
  FUN_0010ad18(param_2,param_1,0);
  if (!bVar2) {
    FUN_0010a640(param_2,lVar14,sVar6);
    nl_dump(param_2,&DAT_0011032d);
    FUN_0010a640(param_2,lVar15,sVar7);
    FUN_0010ad18(param_2,param_1,1);
  }
  iVar9 = nfnl_ct_test_mark(param_1);
  if ((iVar9 != 0) && (iVar9 = nfnl_ct_get_mark(param_1), iVar9 != 0)) {
    uVar10 = nfnl_ct_get_mark(param_1);
    nl_dump(param_2,"mark %u ",uVar10);
  }
  iVar9 = nfnl_ct_test_zone(param_1);
  if (iVar9 != 0) {
    uVar8 = nfnl_ct_get_zone(param_1);
    nl_dump(param_2,"zone %hu ",uVar8);
  }
  iVar9 = nfnl_ct_test_timestamp(param_1);
  if (iVar9 != 0) {
    plVar16 = (long *)nfnl_ct_get_timestamp(param_1);
    if (plVar16[1] - *plVar16 < 1) {
      lVar12 = 0;
    }
    else {
      lVar12 = (plVar16[1] - *plVar16) / 1000000000;
    }
    nl_dump(param_2,"delta-time %llu ",lVar12);
  }
  nl_dump(param_2,"\n");
  return;
}

