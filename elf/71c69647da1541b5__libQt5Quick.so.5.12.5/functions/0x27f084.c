// 功能：功能未能确认；可见对 QHashData::nextNode 的调用。
// rea decompile_all
// name: QSGRenderLoop::cleanup
// address: 0x27f084
// body: available
// range: 0x27f084-0x27f1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGRenderLoop::cleanup() */

void QSGRenderLoop::cleanup(void)

{
  char cVar1;
  bool bVar2;
  Node *pNVar3;
  long *plVar4;
  Node *pNVar5;
  long lVar6;
  Node *local_8;
  
  if (s_instance != (long *)0x0) {
    local_8 = (Node *)s_instance[2];
    pNVar5 = local_8 + 0x10;
    if ((*(int *)pNVar5 != 0) && (*(int *)pNVar5 != -1)) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(pNVar5,0x10);
        if (bVar2) {
          *(int *)pNVar5 = *(int *)pNVar5 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    if (((byte)local_8[0x28] & 1) == 0) {
      FUN_0027fd68(&local_8);
    }
    FUN_0027fd68(&local_8);
    lVar6 = *(long *)(local_8 + 8) + 8;
    do {
      pNVar5 = local_8;
      if (lVar6 == *(long *)(local_8 + 8) + 8 + (ulong)*(uint *)(local_8 + 0x20) * 8) break;
      pNVar5 = *(Node **)(lVar6 + -8);
      lVar6 = lVar6 + 8;
    } while (local_8 == pNVar5);
    FUN_0027fd68(&local_8);
    pNVar3 = local_8;
    for (; pNVar5 != pNVar3; pNVar5 = (Node *)QHashData::nextNode(pNVar5)) {
      lVar6 = *(long *)(*(long *)(pNVar5 + 0x10) + 8);
      plVar4 = *(long **)(lVar6 + 0x218);
      if (plVar4 == s_instance) {
        (**(code **)(*plVar4 + 0x78))();
        *(undefined8 *)(lVar6 + 0x218) = 0;
      }
    }
    FUN_0027fd20(&local_8);
    if (s_instance != (long *)0x0) {
      (**(code **)(*s_instance + 0x20))();
    }
    s_instance = (long *)0x0;
  }
  return;
}

