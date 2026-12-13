// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100ad4
// address: 0x100ad4
// body: available
// range: 0x100ad4-0x100c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: de6fc71ba9d073a52b94efb95ddb1fc8e765c809e809fc736b99627db14199c4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100ad4(undefined8 param_1,long param_2)

{
  char cVar1;
  char *pcVar2;
  undefined *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_2 + 8);
  xt_xlate_add(param_1,&DAT_00100fda);
  cVar1 = *(char *)(lVar7 + 0x31);
  if (cVar1 == '\x01') {
    pcVar2 = "reply ";
LAB_00100b30:
    xt_xlate_add(param_1,pcVar2);
  }
  else {
    if (cVar1 == '\0') {
      pcVar2 = "original ";
      goto LAB_00100b30;
    }
    if (cVar1 != '\x02') {
      return 0;
    }
  }
  cVar1 = *(char *)(lVar7 + 0x30);
  if (cVar1 == '\x01') {
    pcVar2 = "bytes ";
  }
  else if (cVar1 == '\0') {
    pcVar2 = "packets ";
  }
  else {
    if (cVar1 != '\x02') {
      return 0;
    }
    pcVar2 = "avgpkt ";
  }
  xt_xlate_add(param_1,pcVar2);
  uVar4 = *(ulong *)(lVar7 + 0x28);
  uVar6 = *(ulong *)(lVar7 + 0x20);
  if (uVar4 < uVar6) {
    if (uVar6 == 0xffffffffffffffff) {
      puVar3 = &DAT_00100fd0;
      goto LAB_00100bc0;
    }
    puVar3 = &DAT_00100fd6;
    uVar5 = uVar4;
  }
  else {
    if (uVar6 == uVar4) {
      xt_xlate_add(param_1,"%llu",uVar6);
      return 1;
    }
    if (uVar4 == 0xffffffffffffffff) {
      puVar3 = &DAT_00100fd3;
      uVar4 = uVar6;
LAB_00100bc0:
      xt_xlate_add(param_1,"%s %llu",puVar3,uVar4);
      return 1;
    }
    puVar3 = &DAT_00100fd9;
    uVar5 = uVar6;
    uVar6 = uVar4;
  }
  xt_xlate_add(param_1,"%s%llu-%llu",puVar3,uVar5,uVar6);
  return 1;
}

