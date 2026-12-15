// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_002b4490
// address: 0x2b4490
// body: available
// range: 0x2b4490-0x2b45d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b4490(long *param_1,ulong param_2)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  
  FUN_002b56b0(auStack_30,*param_1);
  FUN_002b29f4(param_1);
  FUN_002b6590(*param_1,param_2 & 0xffffffff | 0x3800000000000);
  FUN_002b5170(*param_1 + 8,0x910003e1);
  FUN_002b7f50(*param_1,0);
  FUN_002b7ffc(*param_1,"Runtime::method_notEqual",QV4::Runtime::method_notEqual);
  FUN_002b5340(*param_1);
  FUN_002b5170(*param_1 + 8,0x910043ff);
  lVar3 = *param_1;
  lVar1 = lVar3 + 8;
  uVar2 = FUN_002b53dc(lVar1);
  FUN_002b5170(lVar1,0x14000000);
  uStack_14 = 0x45;
  if (*(char *)(lVar3 + 0x98) == '\0') {
    uStack_14 = 0x41;
  }
  local_10 = 0xf;
  lVar1 = *param_1 + 8;
  if (*param_1 == 0) {
    lVar1 = 0;
  }
  local_18 = uVar2;
  FUN_002b6e94(auStack_30,lVar1);
  FUN_002b57ac(*param_1 + 8,1,9,param_2 & 0xffffffff);
  FUN_002b6410(*param_1,0x30000,0xffffffff);
  lVar1 = *param_1 + 8;
  if (*param_1 == 0) {
    lVar1 = 0;
  }
  FUN_002b6e94(&local_18,lVar1);
  return;
}

