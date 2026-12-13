// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: wtiNewIParam
// address: 0x42ca88
// body: available
// range: 0x42ca88-0x42cb63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wtiNewIParam(long param_1,long param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x60) + (long)*(int *)(param_2 + 0x18) * 0x70;
  iVar1 = *(int *)(lVar5 + 0x28);
  if (iVar1 == *(int *)(lVar5 + 0x2c)) {
    iVar3 = iVar1 << 1;
    if (iVar1 == 0) {
      iVar3 = 0x10;
    }
    pvVar4 = realloc(*(void **)(lVar5 + 0x20),(long)*(int *)(param_2 + 0x7c) * 0x10 * (long)iVar3);
    if (pvVar4 == (void *)0x0) {
      return 0xfffffffa;
    }
    uVar2 = *(uint *)(param_2 + 0x7c);
    memset((void *)((long)pvVar4 + (long)(int)(uVar2 * *(int *)(lVar5 + 0x28)) * 0x10),0,
           (long)(iVar3 - *(int *)(lVar5 + 0x2c)) *
           (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4));
    *(void **)(lVar5 + 0x20) = pvVar4;
    *(int *)(lVar5 + 0x2c) = iVar3;
  }
  *param_3 = *(long *)(lVar5 + 0x20) +
             (long)(*(int *)(lVar5 + 0x28) * *(int *)(param_2 + 0x7c)) * 0x10;
  *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + 1;
  return 0;
}

