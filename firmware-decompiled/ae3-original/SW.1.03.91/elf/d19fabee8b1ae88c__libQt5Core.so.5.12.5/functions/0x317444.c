// 功能：功能未能确认；可见对 qBadAlloc、memcpy 的调用。
// rea decompile_all
// name: QJsonValue::detach
// address: 0x317444
// body: available
// range: 0x317444-0x317573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonValue::detach() */

void __thiscall QJsonValue::detach(QJsonValue *this)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint *__src;
  void *pvVar7;
  
  piVar6 = *(int **)(this + 8);
  if (piVar6 != (int *)0x0) {
    __src = *(uint **)this;
    iVar1 = *__src + 8;
    if (((__src != (uint *)(*(long *)(piVar6 + 2) + 8)) || (*piVar6 != 1)) || (piVar6[1] < iVar1)) {
      puVar3 = malloc((long)iVar1);
      if (puVar3 == (undefined8 *)0x0) {
        qBadAlloc();
      }
      memcpy(puVar3 + 1,__src,(ulong)*__src);
      *puVar3 = 0x1736a6271;
      piVar4 = operator_new(0x18);
      *(undefined8 **)(piVar4 + 2) = puVar3;
      *(byte *)((long)piVar4 + 0x13) = *(byte *)((long)piVar4 + 0x13) | 0x80;
      *piVar4 = 0;
      piVar4[1] = iVar1;
      if (__src == (uint *)(*(long *)(piVar6 + 2) + 8)) {
        uVar5 = piVar6[4] & 0x7fffffff;
      }
      else {
        uVar5 = 0;
      }
      piVar4[4] = piVar4[4] & 0x80000000U | uVar5;
      piVar6 = piVar4;
    }
    FUN_001aa82c(piVar6);
    cVar2 = FUN_001b4998(*(undefined8 *)(this + 8));
    if ((cVar2 == '\0') && (pvVar7 = *(void **)(this + 8), pvVar7 != (void *)0x0)) {
      if (*(char *)((long)pvVar7 + 0x13) < '\0') {
        free(*(void **)((long)pvVar7 + 8));
      }
      operator_delete(pvVar7);
    }
    *(long *)this = *(long *)(piVar6 + 2) + 8;
    *(int **)(this + 8) = piVar6;
  }
  return;
}

