// 功能：功能未能确认。
// rea decompile_all
// name: _dl_tls_get_addr_soft
// address: 0x1107e8
// body: available
// range: 0x1107e8-0x110873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _dl_tls_get_addr_soft(long param_1)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  
  uVar2 = *(ulong *)(param_1 + 0x440);
  if (uVar2 != 0) {
    plVar1 = (long *)tpidr_el0;
    puVar4 = (ulong *)*plVar1;
    if (*puVar4 == DAT_0012d010) {
LAB_00110810:
      uVar2 = puVar4[uVar2 * 2];
      if (uVar2 == 0xffffffffffffffff) {
        uVar2 = 0;
      }
      return uVar2;
    }
    if (uVar2 < puVar4[-2]) {
      uVar6 = *DAT_0012cfe0;
      uVar3 = uVar2;
      puVar5 = DAT_0012cfe0;
      if (uVar6 <= uVar2) {
        do {
          puVar5 = (ulong *)puVar5[1];
          uVar3 = uVar3 - uVar6;
          uVar6 = *puVar5;
        } while (uVar6 <= uVar3);
      }
      if (puVar5[uVar3 * 2 + 2] <= *puVar4) goto LAB_00110810;
    }
  }
  return 0;
}

