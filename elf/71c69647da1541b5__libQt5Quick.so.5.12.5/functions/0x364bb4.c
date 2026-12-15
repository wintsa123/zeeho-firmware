// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00364bb4
// address: 0x364bb4
// body: available
// range: 0x364bb4-0x364cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00364bb4(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar4 = *(long **)(param_1 + 0x548);
  *(undefined1 *)(param_1 + 0x62c) = 0;
  pcVar5 = *(code **)(*plVar4 + 0x80);
  uVar2 = FUN_00368d0c(param_1 + 0x610,*(undefined4 *)(param_1 + 0x624));
  (*pcVar5)(plVar4,(int)((ulong)uVar2 >> 0x20) + *(int *)(param_1 + 0x5fc) * (int)uVar2);
  if ((*(char *)(param_1 + 0x668) == '\0') && (*(int *)(param_1 + 0x624) != 0)) {
    local_30 = *(undefined4 *)(param_1 + 0x614);
    uStack_2c = *(undefined4 *)(param_1 + 0x618);
    local_28 = 0;
    local_28 = FUN_00368d0c(param_1 + 0x610,*(int *)(param_1 + 0x624) + -1);
    lVar3 = FUN_00362a78();
    cVar1 = FUN_0026c2a4(lVar3 + 0x10);
    if (cVar1 != '\0') {
      lVar3 = FUN_00362a78();
      uStack_8 = *(undefined8 *)(lVar3 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      uVar2 = FUN_00229d88(aQStack_50,"rollback:");
      FUN_00229d3c(aQStack_48,uVar2);
      operator<<(aQStack_40,aQStack_48,&local_30);
      FUN_00368d3c(auStack_38,param_1);
      FUN_00229df8(aQStack_40,auStack_38);
      FUN_0021a56c(auStack_38);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug(aQStack_48);
      QDebug::~QDebug(aQStack_50);
    }
    FUN_00364acc(param_1,&local_30);
  }
  return;
}

