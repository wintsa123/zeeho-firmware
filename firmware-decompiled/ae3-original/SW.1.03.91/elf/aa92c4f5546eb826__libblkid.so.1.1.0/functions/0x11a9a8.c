// 功能：功能未能确认；可见对 __ctype_b_loc、memcmp 的调用。
// rea decompile_all
// name: FUN_0011a9a8
// address: 0x11a9a8
// body: available
// range: 0x11a9a8-0x11aaab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0011a9a8(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  void *__s1;
  ushort **ppuVar5;
  byte *pbVar6;
  
  lVar3 = FUN_0010fa74(param_1,0,0x2c);
  if (lVar3 != 0) {
    for (pbVar6 = (byte *)(lVar3 + 0xb); pbVar6 < (byte *)(lVar3 + 0x2bU); pbVar6 = pbVar6 + 1) {
      ppuVar5 = __ctype_b_loc();
      if (((*ppuVar5)[*pbVar6] >> 0xc & 1) == 0) {
        return 1;
      }
    }
    if (*(char *)(lVar3 + 0x2b) != '\n') {
      return 1;
    }
    iVar2 = FUN_0011e944(param_1,&DAT_0013882a,(byte *)(lVar3 + 0xb),0x20);
    if ((iVar2 == 0) && (__s1 = (void *)FUN_0010fa74(param_1,0x1000,8), __s1 != (void *)0x0)) {
      iVar2 = memcmp(__s1,&DAT_00138791,4);
      if (iVar2 != 0) {
        return 0;
      }
      uVar1 = (*(uint *)((long)__s1 + 4) & 0xff00ff00) >> 8 |
              (*(uint *)((long)__s1 + 4) & 0xff00ff) << 8;
      iVar2 = FUN_0011e89c(param_1,"%d",uVar1 >> 0x10 | uVar1 << 0x10);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  piVar4 = __errno_location();
  if (*piVar4 == 0) {
    return 1;
  }
  return -*piVar4;
}

