// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00127b44
// address: 0x127b44
// body: available
// range: 0x127b44-0x127c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00127b44(long param_1,long param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  
  sVar1 = *(short *)(param_2 + 0x18);
  sVar2 = *(short *)(param_2 + 0x1a);
  uVar4 = (uint)sVar2;
  iVar3 = FUN_00127984(param_1,uVar4,(int)sVar1);
  if (iVar3 == 0) {
    __n = (ulong)uVar4 << 4;
    memcpy(*(void **)(param_1 + 0x20),*(void **)(param_2 + 0x20),__n);
    memcpy(*(void **)(param_1 + 0x28),*(void **)(param_2 + 0x28),(ulong)uVar4);
    memcpy(*(void **)(param_1 + 0x30),*(void **)(param_2 + 0x30),(ulong)(uint)(int)sVar1 << 1);
    if ((*(char *)(param_1 + 0x14) != '\0') && (*(char *)(param_2 + 0x14) != '\0')) {
      memcpy(*(void **)(param_1 + 0x40),*(void **)(param_2 + 0x40),__n);
      memcpy(*(void **)(param_1 + 0x48),*(void **)(param_2 + 0x48),__n);
    }
    *(short *)(param_1 + 0x1a) = sVar2;
    *(short *)(param_1 + 0x18) = sVar1;
    FUN_001217f4(param_1);
  }
  return iVar3;
}

