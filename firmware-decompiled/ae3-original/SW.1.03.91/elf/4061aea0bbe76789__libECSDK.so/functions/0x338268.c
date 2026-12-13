// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00338268
// address: 0x338268
// body: available
// range: 0x338268-0x33834f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00338268(void *param_1,long param_2,long param_3,long *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  size_t __n;
  size_t sVar4;
  long lVar5;
  
  lVar3 = *param_4;
  sVar4 = 0;
  lVar5 = *(long *)(lVar3 + 0x1d0);
  __n = *(size_t *)(lVar5 + 8);
  if (__n != 0) {
    sVar4 = param_2 * param_3;
    *(byte *)(lVar3 + 0x649) = *(byte *)(lVar3 + 0x649) & 0xfe | *(int *)(lVar5 + 0x208) == 1;
    if ((long)sVar4 < (long)__n) {
      memcpy(param_1,*(void **)(lVar5 + 0x10),sVar4);
      *(size_t *)(lVar5 + 8) = *(long *)(lVar5 + 8) - sVar4;
      *(size_t *)(lVar5 + 0x10) = *(long *)(lVar5 + 0x10) + sVar4;
      return sVar4;
    }
    memcpy(param_1,*(void **)(lVar5 + 0x10),__n);
    sVar4 = *(size_t *)(lVar5 + 8);
    if (*(long *)(lVar5 + 0x200) == 0) {
      *(undefined8 *)(lVar5 + 8) = 0;
      return sVar4;
    }
    lVar3 = *param_4;
    *(long *)(lVar5 + 8) = *(long *)(lVar5 + 0x200);
    *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar5 + 0x1f8);
    iVar1 = *(int *)(lVar5 + 0x208);
    uVar2 = *(undefined8 *)(lVar5 + 0x1f0);
    *(undefined8 *)(lVar3 + 0x1538) = *(undefined8 *)(lVar5 + 0x1e8);
    *(undefined8 *)(lVar3 + 0x1540) = uVar2;
    *(undefined8 *)(lVar5 + 0x200) = 0;
    *(int *)(lVar5 + 0x208) = iVar1 + 1;
  }
  return sVar4;
}

