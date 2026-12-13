// 功能：功能未能确认；可见对 fopen64、fread 的调用。
// rea decompile_all
// name: FUN_0011573c
// address: 0x11573c
// body: available
// range: 0x11573c-0x11586f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011573c(void)

{
  int iVar1;
  uint uVar2;
  undefined **ppuVar3;
  FILE *__stream;
  size_t sVar4;
  uint uVar5;
  uint local_14;
  long local_10 [2];
  
  local_14 = 0;
  if (DAT_001aa780 == 0) {
    __stream = fopen64("/proc/self/auxv","r");
    if (__stream == (FILE *)0x0) {
      uVar5 = 0;
      goto LAB_0011580c;
    }
LAB_001157d8:
    sVar4 = fread(local_10,0x10,1,__stream);
    iVar1 = DAT_001aa780;
    if (sVar4 != 0) {
      if (local_10[0] != 0x10) goto LAB_00115854;
      DAT_001aa784 = (uint)local_10[1];
      goto LAB_0011584c;
    }
    uVar5 = 0;
    fclose(__stream);
    if (iVar1 == 0) goto LAB_0011580c;
  }
  ppuVar3 = (undefined **)&DAT_001a4cc8;
  uVar5 = 0;
  do {
    if ((DAT_001aa784 & *(uint *)ppuVar3) != 0) {
      uVar5 = uVar5 | *(uint *)(ppuVar3 + 2);
    }
    if ((DAT_001aa788 & *(uint *)((long)ppuVar3 + 4)) != 0) {
      uVar5 = uVar5 | *(uint *)(ppuVar3 + 2);
    }
    ppuVar3 = ppuVar3 + 3;
  } while (ppuVar3 != &PTR_DAT_001a4d40);
LAB_0011580c:
  uVar2 = FUN_00115468(&local_14);
  return (uVar2 | uVar5 | 0x8000) & (local_14 ^ 0xffffffff);
LAB_00115854:
  if (local_10[0] == -1) {
    DAT_001aa788 = (uint)local_10[1];
LAB_0011584c:
    DAT_001aa780 = 1;
  }
  goto LAB_001157d8;
}

