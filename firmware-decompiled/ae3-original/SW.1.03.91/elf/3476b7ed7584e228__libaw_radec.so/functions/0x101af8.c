// 功能：功能未能确认；可见调用方 AudioRAdecode_144。
// rea decompile_all
// name: FUN_00101af8
// address: 0x101af8
// body: available
// range: 0x101af8-0x101ba3 inclusive
// range: 0x101ba8-0x101baf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f253d06a4171caf07a512d5979ac188f898b849a5a79bed5e1aec33a4fc6ab3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00101af8(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  piVar1 = param_1 + 10;
  iVar4 = 0;
  uVar3 = 0x10000;
  do {
    uVar6 = (uint)((0x1000000 - *param_1 * *param_1 >> 0xc) * (int)uVar3) >> 0xc;
    uVar3 = (ulong)uVar6;
    if (uVar6 == 0) {
      return 0;
    }
    iVar5 = iVar4;
    if (uVar6 < 0x4000) {
      do {
        iVar2 = (int)uVar3;
        uVar6 = iVar2 * 4;
        uVar3 = (ulong)uVar6;
        iVar4 = iVar5 + 1;
        if (0x3fff < uVar6) break;
        uVar6 = iVar2 * 0x10;
        uVar3 = (ulong)uVar6;
        iVar4 = iVar5 + 2;
        iVar5 = iVar4;
      } while (uVar6 < 0x4000);
    }
    else if (0x10000 < uVar6) {
      return 0;
    }
    param_1 = param_1 + 1;
    if (param_1 == piVar1) {
      uVar6 = 0;
      do {
        uVar3 = uVar3 >> 2;
        uVar6 = uVar6 + 1;
      } while (0xfff < (uint)uVar3);
      return ((((uint)*(ushort *)(sqrt_table + uVar3 * 2) << (ulong)(uVar6 & 0x1f)) << 2) >>
             (ulong)(iVar4 + 10U & 0x1f)) * param_2 >> 10;
    }
  } while( true );
}

