// 功能：功能未能确认；可见对 QMetaObject::cast、QHashData::nextNode 的调用。
// rea decompile_all
// name: FUN_0011f128
// address: 0x11f128
// body: available
// range: 0x11f128-0x11f27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f128(void)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  Node *pNVar5;
  Node *pNVar6;
  long *plVar7;
  undefined8 *local_8;
  
  lVar2 = QMetaObject::cast((QObject *)&PTR_PTR_0014e3a0);
  if (lVar2 != 0) {
    lVar1 = lVar2 + 0x58;
    FUN_0011fa24(lVar1);
    pNVar6 = *(Node **)(lVar2 + 0x58);
    lVar3 = *(long *)(pNVar6 + 8) + 8;
    do {
      pNVar5 = pNVar6;
      if (lVar3 == *(long *)(pNVar6 + 8) + 8 + (ulong)*(uint *)(pNVar6 + 0x20) * 8) break;
      pNVar5 = *(Node **)(lVar3 + -8);
      lVar3 = lVar3 + 8;
    } while (pNVar6 == pNVar5);
    FUN_0011fa24(lVar1);
    pNVar6 = *(Node **)(lVar2 + 0x58);
    lVar3 = lVar2 + 0x50;
    for (; pNVar6 != pNVar5; pNVar5 = (Node *)QHashData::nextNode(pNVar5)) {
      local_8 = *(undefined8 **)(pNVar5 + 0x18);
      FUN_00120050(lVar3,&local_8);
    }
    while (*(int *)(*(long *)(lVar2 + 0x50) + 0xc) != *(int *)(*(long *)(lVar2 + 0x50) + 8)) {
      if (*(char *)(lVar2 + 0xbc) == '\0') {
        FUN_0011ffb0(&local_8,lVar3);
        plVar7 = (long *)*local_8;
        FUN_0011ffe4(lVar3);
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 0x20))(plVar7);
        }
      }
      else {
        FUN_0011ff74(lVar3);
        puVar4 = (undefined8 *)FUN_0011f474(lVar3,0);
        FUN_0011efb0(lVar2,*puVar4);
      }
    }
    FUN_0011f7e0(lVar3);
    FUN_0011f73c(lVar1);
    FUN_0011f7a8(lVar1);
    *(undefined4 *)(lVar2 + 0x60) = 0;
    *(undefined4 *)(lVar2 + 0x94) = 0;
  }
  return;
}

