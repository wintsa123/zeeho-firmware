// 功能：功能未能确认；可见对 nettle_buffer_grow、nettle_pgp_put_uint16 的调用。
// rea decompile_all
// name: nettle_pgp_put_length
// address: 0x10eea0
// body: available
// range: 0x10eea0-0x10ef73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ef20 to 0x107a30 nettle_pgp_put_uint16 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong nettle_pgp_put_length(long *param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  
  if (param_2 < 0xc0) {
    if (((ulong)param_1[4] < (ulong)param_1[1]) ||
       (iVar1 = nettle_buffer_grow(param_1,1), iVar1 != 0)) {
      lVar2 = param_1[4];
      param_1[4] = lVar2 + 1;
      *(char *)(*param_1 + lVar2) = (char)param_2;
      return 1;
    }
  }
  else {
    if (param_2 < 0x20c0) {
      uVar3 = nettle_pgp_put_uint16(param_1,param_2 + 0xbf40);
      return uVar3;
    }
    if (((ulong)param_1[4] < (ulong)param_1[1]) ||
       (iVar1 = nettle_buffer_grow(param_1,1), iVar1 != 0)) {
      lVar2 = param_1[4];
      param_1[4] = lVar2 + 1;
      *(undefined1 *)(*param_1 + lVar2) = 0xff;
      iVar1 = nettle_pgp_put_uint32(param_1,param_2);
      return (ulong)(iVar1 != 0);
    }
  }
  return 0;
}

