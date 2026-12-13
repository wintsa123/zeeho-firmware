// 功能：功能未能确认。
// rea decompile_all
// name: _dl_higher_prime_number
// address: 0x10e630
// body: available
// range: 0x10e630-0x10e6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 _dl_higher_prime_number(ulong param_1)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined4 *)&primes_10605;
  puVar5 = (undefined4 *)&auxvars_11628;
  puVar4 = &DAT_00117a44;
  puVar3 = puVar4;
  if (param_1 < 0x3fffc) goto LAB_0010e680;
LAB_0010e6c4:
  do {
    puVar2 = puVar4 + 1;
    if (puVar2 == puVar5) {
LAB_0010e68c:
      return *puVar2;
    }
    lVar1 = ((long)puVar5 - (long)puVar2 >> 2) - ((long)puVar5 - (long)puVar2 >> 0x3f) >> 1;
    puVar4 = puVar2 + lVar1;
    puVar3 = puVar4;
    if ((uint)puVar2[lVar1] < param_1) goto LAB_0010e6c4;
LAB_0010e680:
    while( true ) {
      if (puVar2 == puVar3) goto LAB_0010e68c;
      lVar1 = ((long)puVar3 - (long)puVar2 >> 2) - ((long)puVar3 - (long)puVar2 >> 0x3f) >> 1;
      puVar4 = puVar2 + lVar1;
      if ((uint)puVar2[lVar1] < param_1) break;
      puVar3 = puVar4;
    }
    puVar5 = puVar3;
  } while( true );
}

