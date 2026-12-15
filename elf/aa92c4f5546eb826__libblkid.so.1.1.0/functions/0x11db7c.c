// 功能：功能未能确认；可见对 blkid_probe_is_wholedisk、__errno_location 的调用。
// rea decompile_all
// name: FUN_0011db7c
// address: 0x11db7c
// body: available
// range: 0x11db7c-0x11dc7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011db7c(long param_1)

{
  short *psVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  short sVar6;
  ulong uVar7;
  
  if (((*(uint *)(param_1 + 0x2c) & 0xf000) == 0x8000) ||
     (iVar2 = blkid_probe_is_wholedisk(), iVar2 != 0)) {
    uVar7 = *(ulong *)(param_1 + 0x10) & 0xfffffffffffffe00;
    lVar3 = FUN_0010fa74(param_1,uVar7 - 0x200,0x200);
    if (lVar3 == 0) {
      piVar4 = __errno_location();
      if (*piVar4 != 0) {
        return -*piVar4;
      }
    }
    else if ((*(int *)(lVar3 + 0x60) == 0x2f000000) && (*(byte *)(lVar3 + 0x116) < 8)) {
      sVar6 = 0;
      lVar5 = 0;
      do {
        psVar1 = (short *)(lVar3 + lVar5);
        lVar5 = lVar5 + 2;
        sVar6 = sVar6 + *psVar1;
      } while (lVar5 != 0x13e);
      iVar2 = FUN_001104c0(param_1,-sVar6,*(undefined2 *)(lVar3 + 0x13e));
      if ((iVar2 != 0) &&
         (iVar2 = FUN_0011e89c(param_1,&DAT_001389e9,*(undefined2 *)(lVar3 + 0x10a),
                               *(undefined2 *)(lVar3 + 0x108)), iVar2 == 0)) {
        iVar2 = FUN_001103c8(param_1,uVar7 - 0x1a0,4,lVar3 + 0x60);
        return (uint)(iVar2 != 0);
      }
    }
  }
  return 1;
}

