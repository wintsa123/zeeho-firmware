// 功能：功能未能确认；可见对 QtQml::qmlWarning、QQmlInfo 的调用。
// rea decompile_all
// name: FUN_003398e0
// address: 0x3398e0
// body: available
// range: 0x3398e0-0x3399a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003398e0(QObject *param_1,long *param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 uVar6;
  QQmlInfo aQStack_10 [16];
  
  lVar3 = *(long *)(param_1 + 8);
  if ((*(byte *)(lVar3 + 0xd0) >> 2 & 1) == 0) {
    if ((*(byte *)(lVar3 + 0xd0) & 1) != 0) {
      FUN_00339850();
    }
    uVar6 = *(undefined4 *)(lVar3 + 0xcc);
    *(byte *)(lVar3 + 0xd0) = *(byte *)(lVar3 + 0xd0) & 0xbf;
    if (0 < (int)*(undefined8 *)(*param_2 + 0x28)) {
      lVar5 = param_2[2];
      uVar2 = *(undefined8 *)(*param_2 + 0x30);
      puVar4 = *(undefined8 **)(lVar5 + 8);
      *(undefined8 **)(lVar5 + 8) = puVar4 + 1;
      *puVar4 = uVar2;
      cVar1 = FUN_0024ccac(puVar4);
      if (cVar1 != '\0') {
        uVar6 = *(undefined4 *)puVar4;
        *(byte *)(lVar3 + 0xd0) = *(byte *)(lVar3 + 0xd0) | 0x40;
      }
      *(undefined8 **)(lVar5 + 8) = puVar4;
    }
    FUN_00339534(lVar3,uVar6);
  }
  else {
    QtQml::qmlWarning(param_1);
    FUN_00229d88(aQStack_10,"start() cannot be called from within a drag event handler");
    QQmlInfo::~QQmlInfo(aQStack_10);
  }
  return;
}

