// 功能：功能未能确认；可见分配内存、复制指定字节数的内存的操作。
// rea decompile_all
// name: att_attr_set
// address: 0x4ed420
// body: available
// range: 0x4ed420-0x4ed4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
att_attr_set(undefined8 param_1,long *param_2,ushort param_3,short param_4,undefined1 *param_5)

{
  ushort uVar1;
  ushort uVar2;
  void *__dest;
  ulong uVar3;
  ushort uVar4;
  long lVar5;
  
  lVar5 = *param_2;
  uVar1 = param_3 + param_4;
  uVar2 = *(ushort *)(lVar5 + 0x18);
  if (uVar2 != uVar1) {
    if (uVar2 < param_3) {
      return 7;
    }
    uVar4 = *(ushort *)(lVar5 + 4) & 8;
    if (uVar2 < uVar1) {
      if (uVar4 == 0) {
        return 0xd;
      }
      __dest = (void *)CsrPmemAlloc(uVar1);
      memcpy(__dest,*(void **)(lVar5 + 0x20),(ulong)*(ushort *)(lVar5 + 0x18));
      CsrPmemFree(*(undefined8 *)(lVar5 + 0x20));
      *(void **)(lVar5 + 0x20) = __dest;
      uVar4 = *(ushort *)(lVar5 + 4) & 8;
    }
    if (uVar4 != 0) {
      *(ushort *)(lVar5 + 0x18) = uVar1;
    }
  }
  if (param_3 < uVar1) {
    do {
      uVar3 = (ulong)param_3;
      param_3 = param_3 + 1;
      *(undefined1 *)(*(long *)(lVar5 + 0x20) + uVar3) = *param_5;
      param_5 = param_5 + 1;
    } while (param_3 != uVar1);
  }
  return 0;
}

