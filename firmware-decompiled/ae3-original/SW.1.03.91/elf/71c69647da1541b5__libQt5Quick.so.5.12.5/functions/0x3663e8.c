// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_003663e8
// address: 0x3663e8
// body: available
// range: 0x3663e8-0x3664fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003663e8(long param_1,ulong param_2,undefined4 param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  QDebug aQStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 local_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar5 = param_2 & 0xffffffff;
  local_20 = FUN_003629ac(param_1 + 0x588,param_2,1);
  uVar4 = (undefined4)uVar5;
  auVar6 = FUN_00362520(local_20,uVar5 & 0xffffffff);
  *(undefined1 *)(param_1 + 0x62c) = 1;
  *(int *)(param_1 + 0x618) = auVar6._4_4_;
  *(int *)(param_1 + 0x61c) = auVar6._8_4_;
  *(undefined4 *)(param_1 + 0x610) = uVar4;
  *(int *)(param_1 + 0x614) = auVar6._0_4_;
  *(int *)(param_1 + 0x620) = auVar6._12_4_;
  *(undefined4 *)(param_1 + 0x624) = 0;
  *(int *)(param_1 + 0x628) = (((auVar6._8_4_ - auVar6._0_4_) + auVar6._12_4_) - auVar6._4_4_) + 1;
  *(undefined4 *)(param_1 + 0x630) = param_3;
  lVar2 = FUN_00362a78();
  cVar1 = FUN_0026c2a4(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_00362a78();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_20._0_8_ = 2;
    local_20._8_8_ = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar3 = FUN_00229d88(aQStack_30,"begin:");
    FUN_00368b74(auStack_28,param_1 + 0x610);
    FUN_00229df8(uVar3,auStack_28);
    FUN_0021a56c(auStack_28);
    QDebug::~QDebug(aQStack_30);
  }
  FUN_00366048(param_1);
  return;
}

