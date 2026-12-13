// 功能：功能未能确认；可见对 QHashData::freeNode、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_0027b100
// address: 0x27b100
// body: available
// range: 0x27b100-0x27b1e3 inclusive
// range: 0x27b1f8-0x27b213 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027b100(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  short sVar3;
  bool bVar4;
  long *plVar5;
  undefined8 *puVar6;
  QHashData *pQVar7;
  undefined8 local_18 [2];
  undefined1 auStack_8 [8];
  
  local_18[0] = param_2;
  FUN_0019d4a4(auStack_8,param_1);
  if (*(int *)(*(long *)(param_1 + 0x28) + 0x14) != 0) {
    puVar1 = (undefined8 *)(param_1 + 0x28);
                    /* try { // try from 0027b140 to 0027b18f has its CatchHandler @ 0027b214 */
    FUN_0027c3cc(puVar1);
    plVar5 = (long *)FUN_0027c49c(puVar1,local_18,0);
    if (*plVar5 != *(long *)(param_1 + 0x28)) {
      do {
        puVar6 = (undefined8 *)*plVar5;
        pQVar7 = (QHashData *)*puVar6;
        if (pQVar7 == (QHashData *)*puVar1) {
          bVar4 = false;
        }
        else {
          bVar4 = *(long *)(pQVar7 + 0x10) == puVar6[2];
        }
        QHashData::freeNode((QHashData *)*puVar1,puVar6);
        *plVar5 = (long)pQVar7;
        pQVar7 = (QHashData *)*puVar1;
        iVar2 = *(int *)(pQVar7 + 0x14);
        *(int *)(pQVar7 + 0x14) = iVar2 + -1;
      } while (bVar4);
      if (iVar2 + -1 <= *(int *)(pQVar7 + 0x20) >> 3) {
        sVar3 = *(short *)(pQVar7 + 0x1c);
        if (sVar3 < *(short *)(pQVar7 + 0x1e)) {
          iVar2 = *(short *)(pQVar7 + 0x1e) + -2;
          if (iVar2 < sVar3) {
            iVar2 = (int)sVar3;
          }
                    /* try { // try from 0027b1dc to 0027b1df has its CatchHandler @ 0027b1e4 */
          QHashData::rehash(pQVar7,iVar2);
        }
      }
    }
  }
  FUN_0019663c(auStack_8);
  return;
}

