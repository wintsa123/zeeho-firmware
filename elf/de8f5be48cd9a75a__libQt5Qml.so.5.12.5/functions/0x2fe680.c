// 功能：功能未能确认；可见对 QQmlType::QQmlType 的调用。
// rea decompile_all
// name: FUN_002fe680
// address: 0x2fe680
// body: available
// range: 0x2fe680-0x2fe73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QQmlType * FUN_002fe680(QQmlType *param_1,long *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  char cVar4;
  uint uVar5;
  ulong *puVar6;
  long lVar7;
  
  if ((int)param_2[1] != 0) {
    lVar7 = *param_2;
    uVar5 = FUN_002df1e4(param_3);
    uVar1 = *(uint *)(param_2 + 1);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar5 / uVar1;
    }
    for (puVar6 = *(ulong **)(lVar7 + (ulong)(uVar5 - uVar2 * uVar1) * 8); puVar6 != (ulong *)0x0;
        puVar6 = (ulong *)(*puVar6 & 0xfffffffffffffffc)) {
      cVar4 = FUN_002dfa00(puVar6,param_3);
      if (cVar4 != '\0') {
        uVar3 = puVar6[5];
        if ((int)uVar3 == -1) {
          QQmlType::QQmlType(param_1);
          *(ulong **)(param_1 + 8) = puVar6 + 4;
        }
        else {
          QQmlType::QQmlType(param_1);
          *(undefined8 *)(param_1 + 8) = 0;
        }
        *(int *)(param_1 + 0x10) = (int)uVar3;
        return param_1;
      }
    }
  }
  QQmlType::QQmlType(param_1);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return param_1;
}

