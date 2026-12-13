// 功能：功能未能确认；可见对 nettle_buffer_grow、nettle_sexp_vformat 的调用。
// rea decompile_all
// name: nettle_sexp_transport_vformat
// address: 0x109690
// body: available
// range: 0x109690-0x1097a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long nettle_sexp_transport_vformat(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_1 == (long *)0x0) {
    lVar2 = 0;
  }
  else {
    if (((ulong)param_1[1] <= (ulong)param_1[4]) &&
       (iVar1 = nettle_buffer_grow(param_1,1), iVar1 == 0)) {
      return 0;
    }
    lVar2 = param_1[4];
    param_1[4] = lVar2 + 1;
    *(undefined1 *)(*param_1 + lVar2) = 0x7b;
    lVar2 = param_1[4];
  }
  local_20 = *param_3;
  uStack_18 = param_3[1];
  local_10 = param_3[2];
  uStack_8 = param_3[3];
  lVar3 = nettle_sexp_vformat(param_1,param_2,&local_20);
  if (lVar3 == 0) {
    return 0;
  }
  lVar5 = ((lVar3 + 2U) / 3) * 4;
  if (param_1 != (long *)0x0) {
    lVar4 = nettle_buffer_space(param_1,lVar5 - lVar3);
    if (lVar4 == 0) {
      return 0;
    }
    nettle_base64_encode_raw(*param_1 + lVar2,lVar3);
    if (((ulong)param_1[1] <= (ulong)param_1[4]) &&
       (iVar1 = nettle_buffer_grow(param_1,1), iVar1 == 0)) {
      return 0;
    }
    lVar2 = param_1[4];
    param_1[4] = lVar2 + 1;
    *(undefined1 *)(*param_1 + lVar2) = 0x7d;
  }
  return lVar5 + 2;
}

