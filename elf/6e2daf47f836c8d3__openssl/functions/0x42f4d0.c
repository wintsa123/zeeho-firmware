// 功能：功能未能确认；可见对 BIO_printf 的调用。
// rea decompile_all
// name: FUN_0042f4d0
// address: 0x42f4d0
// body: available
// range: 0x42f4d0-0x42f5b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042f4d0(ulong param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined **ppuVar4;
  int iVar5;
  ulong local_8;
  
  uVar2 = (uint)param_1;
  local_8 = 0;
  if (param_2 == 0) {
    param_1 = FUN_0042f460(&local_8);
  }
  iVar5 = 0;
  for (ppuVar4 = &PTR_s_asn1parse_0048bb18; *ppuVar4 != (undefined *)0x0; ppuVar4 = ppuVar4 + 4) {
    param_1 = (ulong)*(uint *)(ppuVar4 + -1);
    if (*(uint *)(ppuVar4 + -1) == uVar2) {
      if (param_2 == 0) {
        iVar1 = 0;
        if ((int)local_8 != 0) {
          iVar1 = iVar5 / (int)local_8;
        }
        if ((iVar5 == iVar1 * (int)local_8) && (iVar5 != 0)) {
          BIO_printf(DAT_00492df8,"\n");
        }
        iVar5 = iVar5 + 1;
        uVar3 = BIO_printf(DAT_00492df8,"%-*s",local_8 >> 0x20,*ppuVar4);
        param_1 = (ulong)uVar3;
      }
      else {
        uVar3 = BIO_printf(DAT_00492df8,"%s\n");
        param_1 = (ulong)uVar3;
      }
    }
  }
  if (param_2 == 0) {
    uVar2 = BIO_printf(DAT_00492df8,"\n\n");
    param_1 = (ulong)uVar2;
  }
  return param_1;
}

