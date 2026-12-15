// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00364d00
// address: 0x364d00
// body: available
// range: 0x364d00-0x364dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00364d00(long param_1,undefined4 param_2)

{
  char cVar1;
  long lVar2;
  undefined1 auVar3 [16];
  QDebug aQStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_20 = FUN_00362520(param_1 + 0x588);
  FUN_00364acc(param_1,local_20);
  lVar2 = param_1 + 0x600;
  auVar3 = FUN_003629ac(param_1 + 0x588,param_2,0xffffffff);
  *(undefined1 (*) [16])(lVar2 + -0x78) = auVar3;
  FUN_00363d78(param_1);
  lVar2 = FUN_00362a78();
  cVar1 = FUN_0026c2a4(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_00362a78();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_20._0_8_ = 2;
    local_20._8_8_ = 0;
    local_10 = 0;
    QMessageLogger::debug();
    FUN_00368d3c(auStack_28,param_1);
    FUN_00229df8(aQStack_30,auStack_28);
    FUN_0021a56c(auStack_28);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}

