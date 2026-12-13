// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00105b58
// address: 0x105b58
// body: available
// range: 0x105b58-0x105c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00105b58(long param_1)

{
  uint uVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  int iVar5;
  
  _mcount();
  lVar2 = *(long *)(*(long *)(param_1 + 0xe8) + 0x10);
  if (lVar2 == 0) {
    puVar3 = *(ulong **)(param_1 + 0xf8);
  }
  else {
    iVar5 = 0;
    lVar4 = 0;
    do {
      while (((long *)(lVar2 + 0x18) == *(long **)(lVar2 + 0x18) &&
             (*(char *)(lVar2 + 0x84) == '\x01'))) {
        iVar5 = iVar5 + 1;
        if (*(int *)(lVar2 + 0x80) != *(int *)(param_1 + 0x118)) {
          lVar4 = lVar2;
        }
        lVar2 = *(long *)(lVar2 + 0x10);
        if (lVar2 == 0) goto LAB_00105bc8;
      }
      lVar2 = *(long *)(lVar2 + 0x10);
    } while (lVar2 != 0);
LAB_00105bc8:
    puVar3 = (ulong *)(param_1 + 0xf8);
    if (lVar4 != 0 && puVar3 == (ulong *)*puVar3) {
      uVar1 = *(byte *)(lVar4 + 0x86) | 0x10;
      puVar3 = (ulong *)(ulong)uVar1;
      *(char *)(lVar4 + 0x86) = (char)uVar1;
      if (*(char *)(lVar4 + 0x84) == '\x01') {
        iVar5 = iVar5 + -1;
        puVar3 = (ulong *)FUN_00105aa8(param_1);
      }
      else {
        iVar5 = iVar5 + -1;
      }
    }
    if (0 < iVar5) {
      FUN_00101360(param_1,7,1);
      uVar1 = *(int *)(param_1 + 0x118) + 1;
      puVar3 = (ulong *)(ulong)uVar1;
      *(uint *)(param_1 + 0x118) = uVar1;
    }
  }
  return puVar3;
}

