// 功能：功能未能确认；可见对 rotateLeft、rotateRight 的调用。
// rea decompile_all
// name: QMapDataBase::rebalance
// address: 0x1eae08
// body: available
// range: 0x1eae08-0x1eafbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMapDataBase::rebalance(QMapNodeBase*) */

void __thiscall QMapDataBase::rebalance(QMapDataBase *this,QMapNodeBase *param_1)

{
  ulong uVar1;
  QMapNodeBase *pQVar2;
  ulong *puVar3;
  QMapNodeBase *pQVar4;
  
  *(ulong *)param_1 = *(ulong *)param_1 & 0xfffffffffffffffe;
  while (pQVar2 = *(QMapNodeBase **)(this + 0x10), pQVar2 != param_1) {
    pQVar4 = (QMapNodeBase *)(*(ulong *)param_1 & 0xfffffffffffffffc);
    uVar1 = *(ulong *)pQVar4;
    if ((uVar1 & 1) != 0) break;
    pQVar2 = *(QMapNodeBase **)((uVar1 & 0xfffffffffffffffc) + 8);
    if (pQVar2 == pQVar4) {
      puVar3 = *(ulong **)((uVar1 & 0xfffffffffffffffc) + 0x10);
      if ((puVar3 == (ulong *)0x0) || ((*puVar3 & 1) != 0)) {
        if (*(QMapNodeBase **)(pQVar4 + 0x10) == param_1) {
          rotateLeft(this,pQVar4);
          param_1 = pQVar4;
        }
        *(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) =
             *(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) | 1;
        puVar3 = (ulong *)(*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc);
        *puVar3 = *puVar3 & 0xfffffffffffffffe;
        rotateRight(this,(QMapNodeBase *)
                         (*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc));
      }
      else {
        *(ulong *)pQVar2 = uVar1 | 1;
        *puVar3 = *puVar3 | 1;
LAB_001eaf00:
        puVar3 = (ulong *)(*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc);
        *puVar3 = *puVar3 & 0xfffffffffffffffe;
        param_1 = (QMapNodeBase *)
                  (*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc);
      }
    }
    else {
      if ((pQVar2 != (QMapNodeBase *)0x0) && ((*(ulong *)pQVar2 & 1) == 0)) {
        *(ulong *)pQVar4 = uVar1 | 1;
        *(ulong *)pQVar2 = *(ulong *)pQVar2 | 1;
        goto LAB_001eaf00;
      }
      if (*(QMapNodeBase **)(pQVar4 + 8) == param_1) {
        rotateRight(this,pQVar4);
        param_1 = pQVar4;
      }
      *(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) =
           *(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) | 1;
      puVar3 = (ulong *)(*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc);
      *puVar3 = *puVar3 & 0xfffffffffffffffe;
      rotateLeft(this,(QMapNodeBase *)
                      (*(ulong *)(*(ulong *)param_1 & 0xfffffffffffffffc) & 0xfffffffffffffffc));
    }
  }
  *(ulong *)pQVar2 = *(ulong *)pQVar2 | 1;
  return;
}

