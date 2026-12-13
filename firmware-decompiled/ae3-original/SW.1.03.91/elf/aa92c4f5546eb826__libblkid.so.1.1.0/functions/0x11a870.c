// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: FUN_0011a870
// address: 0x11a870
// body: available
// range: 0x11a870-0x11a93b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011a870(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar6 = *(ulong *)(param_1 + 0x10);
  if (0xffff < uVar6) {
    lVar3 = FUN_0010fa74(param_1,uVar6 - 0x1000,0x1000);
    if (lVar3 == 0) {
      piVar4 = __errno_location();
      if (*piVar4 != 0) {
        return -*piVar4;
      }
    }
    else {
      uVar1 = (*(uint *)(lVar3 + 0x3c) & 0xff00ff00) >> 8 |
              (*(uint *)(lVar3 + 0x3c) & 0xff00ff) << 8;
      if ((uVar1 >> 0x10 | uVar1 << 0x10) + 0x7c8bfd95 < 2) {
        uVar5 = *(ulong *)(lVar3 + 0x28);
        uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
        uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
        FUN_0011ecac(param_1,(ulong *)(lVar3 + 0x28),8,&DAT_00138764,uVar5 >> 0x20 | uVar5 << 0x20);
        FUN_0011e844(param_1,&DAT_00138768);
        iVar2 = FUN_001103c8(param_1,uVar6 - 0xfc4,4,lVar3 + 0x3c);
        return (uint)(iVar2 != 0);
      }
    }
  }
  return 1;
}

