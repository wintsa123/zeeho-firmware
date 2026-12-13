// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x8c4 处的操作。
// rea decompile_all
// name: thunk_FUN_00476c00
// address: 0x463be0
// body: available
// range: 0x463be0-0x463be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_00476c00(long param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lStack_10;
  long lStack_8;
  
  if (*(long *)(param_1 + 0x50) == 0) {
    return;
  }
  FUN_0041af0c(&lStack_10);
  while (puVar8 = *(undefined8 **)(param_1 + 0x50), puVar8 != (undefined8 *)0x0) {
    lVar7 = (long)*(int *)(*(long *)(param_1 + 0x18) + 0x74);
    lVar5 = lStack_10 - *(long *)(puVar8[1] + 0x50);
    lVar4 = lStack_8 - *(long *)(puVar8[1] + 0x58);
    if (lVar4 < 0) {
      lVar5 = lVar5 + -1;
      lVar4 = lVar4 + 1000000;
    }
    if ((lVar5 <= lVar7) && ((lVar7 != lVar5 || (lVar4 < 1)))) break;
    FUN_00476808(param_1);
  }
  uVar10 = (ulong)*(uint *)(param_1 + 0x8c4);
  if ((*(uint *)(param_1 + 0x8c4) == 0) && (*(int *)(param_1 + 0x8d8) == 0)) {
    return;
  }
  uVar11 = 0;
  uVar9 = 0;
  while (puVar8 != (undefined8 *)0x0) {
    uVar6 = uVar9 ^ 1 | uVar11 ^ 1;
    if (uVar6 == 0) {
      return;
    }
    iVar3 = FUN_00476740(param_1,puVar8);
    piVar1 = (int *)(puVar8 + 9);
    if (iVar3 != 0) {
      uVar9 = uVar6;
    }
    puVar8 = (undefined8 *)*puVar8;
    if (*piVar1 == 0) {
      uVar11 = uVar6;
    }
  }
  if ((uVar9 == 0) && ((int)uVar10 != 0)) {
    FUN_004161dc(2,"OLBC not detected anymore");
    *(undefined4 *)(param_1 + 0x8c4) = 0;
    if (uVar11 != 0) goto LAB_00476d2c;
    bVar2 = true;
  }
  else {
    bVar2 = false;
    if (uVar11 != 0) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x8d8) == 0) {
    if (!bVar2) {
      return;
    }
  }
  else {
    FUN_004161dc(2,"OLBC HT not detected anymore");
    *(undefined4 *)(param_1 + 0x8d8) = 0;
    FUN_00471864(param_1);
  }
LAB_00476d2c:
  FUN_004700fc(param_1);
  return;
}

