// 功能：功能未能确认；可见对 QQmlContext::isValid、QQmlContext::engine 的调用。
// rea decompile_all
// name: FUN_0034d54c
// address: 0x34d54c
// body: available
// range: 0x34d54c-0x34d68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0034d54c(long param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  QQmlContext *pQVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined1 auStack_8 [8];
  
  if (((*(byte *)(param_1 + 0x234) >> 3 & 1) != 0) || ((*(byte *)(param_1 + 0x234) & 1) == 0)) {
    return;
  }
  lVar6 = param_1 + 0x1e8;
  lVar4 = FUN_001c2f98(lVar6);
  if (lVar4 != 0) {
    pQVar5 = (QQmlContext *)FUN_001c2f98(lVar6);
    cVar3 = QQmlContext::isValid(pQVar5);
    if (cVar3 != '\0') {
      *(byte *)(param_1 + 0x234) = *(byte *)(param_1 + 0x234) | 8;
      lVar4 = 1;
      pQVar5 = (QQmlContext *)FUN_001c2f98(lVar6);
      lVar6 = QQmlContext::engine(pQVar5);
      uVar9 = *(undefined8 *)(lVar6 + 0x10);
      while (iVar2 = (int)lVar4, lVar4 = lVar4 + 1, iVar2 < *(int *)(param_1 + 0x22c)) {
        FUN_0034d458(*(undefined8 *)(*(long *)(param_1 + lVar4 * 8 + 0x230) + 8),uVar9);
      }
      bVar1 = *(byte *)(param_1 + 0x234);
      lVar6 = 1;
      *(byte *)(param_1 + 0x234) = bVar1 & 0xf3;
      while (iVar2 = (int)lVar6, lVar6 = lVar6 + 1, iVar2 < *(int *)(param_1 + 0x22c)) {
        FUN_0034c980(*(undefined8 *)(*(long *)(param_1 + lVar6 * 8 + 0x230) + 8),bVar1 >> 2 & 1);
      }
      FUN_0033c564(auStack_8,param_1 + 0x208);
      plVar7 = (long *)FUN_001b99a4(auStack_8);
      plVar8 = (long *)FUN_001b9ac0(auStack_8);
      for (; plVar7 != plVar8; plVar7 = plVar7 + 1) {
        lVar4 = *plVar7;
        lVar6 = FUN_001c2f98(lVar4 + 0x38);
        if (lVar6 != 0) {
          FUN_001c2f98(lVar4 + 0x38);
          FUN_00349dfc();
        }
      }
      FUN_0033c4ec(auStack_8);
    }
  }
  return;
}

