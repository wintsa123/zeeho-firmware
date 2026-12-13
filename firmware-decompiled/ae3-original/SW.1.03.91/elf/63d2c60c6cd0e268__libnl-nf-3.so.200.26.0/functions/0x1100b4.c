// 功能：功能未能确认；可见对 nl_dump、nl_af2str 的调用。
// rea decompile_all
// name: FUN_001100b4
// address: 0x1100b4
// body: available
// range: 0x1100b4-0x1102db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c51098e7af6611bfd87921695035a135c152910b0c8f77863596087876df1332
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001100b4(long param_1,undefined8 param_2)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 auStack_40 [64];
  
  FUN_0010fec8();
  nl_dump(param_2,"    id 0x%x ",*(undefined4 *)(param_1 + 0x40));
  uVar7 = nl_af2str(*(undefined1 *)(param_1 + 0x38),auStack_40,0x40);
  nl_dump_line(param_2,"family %s ",uVar7);
  iVar5 = nfnl_exp_test_timeout(param_1);
  if (iVar5 != 0) {
    uVar8 = nfnl_exp_get_timeout(param_1);
    uVar7 = nl_msec2str((uVar8 & 0xffffffff) * 1000,auStack_40,0x40);
    nl_dump(param_2,"timeout %s ",uVar7);
  }
  iVar5 = nfnl_exp_test_helper_name(param_1);
  if (iVar5 != 0) {
    nl_dump(param_2,"helper %s ",*(undefined8 *)(param_1 + 0x50));
  }
  iVar5 = nfnl_exp_test_fn(param_1);
  if (iVar5 != 0) {
    nl_dump(param_2,"fn %s ",*(undefined8 *)(param_1 + 0x58));
  }
  iVar5 = nfnl_exp_test_class(param_1);
  if (iVar5 != 0) {
    uVar6 = nfnl_exp_get_class(param_1);
    nl_dump(param_2,"class %u ",uVar6);
  }
  iVar5 = nfnl_exp_test_zone(param_1);
  if (iVar5 != 0) {
    uVar4 = nfnl_exp_get_zone(param_1);
    nl_dump(param_2,"zone %u ",uVar4);
  }
  iVar5 = nfnl_exp_test_flags(param_1);
  if (iVar5 != 0) {
    nl_dump(param_2,&DAT_00110386);
  }
  cVar3 = (*(uint *)(param_1 + 0x4c) & 1) != 0;
  if ((bool)cVar3) {
    nl_dump(param_2,&DAT_00110391,"","PERMANENT");
  }
  if ((*(uint *)(param_1 + 0x4c) >> 1 & 1) != 0) {
    bVar2 = !(bool)cVar3;
    cVar3 = cVar3 + '\x01';
    pcVar1 = ",";
    if (bVar2) {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,"INACTIVE");
  }
  if ((*(uint *)(param_1 + 0x4c) >> 2 & 1) != 0) {
    pcVar1 = ",";
    if (cVar3 == '\0') {
      pcVar1 = "";
    }
    nl_dump(param_2,&DAT_00110391,pcVar1,"USERSPACE");
  }
  iVar5 = nfnl_exp_test_flags(param_1);
  if (iVar5 != 0) {
    nl_dump(param_2,&DAT_001103ea);
  }
  nl_dump(param_2,"\n");
  return;
}

