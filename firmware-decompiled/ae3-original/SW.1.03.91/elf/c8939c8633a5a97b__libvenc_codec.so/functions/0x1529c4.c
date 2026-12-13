// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: h265WriteReg
// address: 0x1529c4
// body: available
// range: 0x1529c4-0x152de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h265WriteReg(long param_1)

{
  long lVar1;
  long lVar2;
  ulong local_10;
  undefined4 *local_8;
  
  lVar1 = *(long *)(param_1 + 0x66b0);
  *(undefined4 *)(lVar1 + 0x30) = *(undefined4 *)(param_1 + 0x6cd4);
  *(undefined4 *)(lVar1 + 0x34) = *(undefined4 *)(param_1 + 0x6cd8);
  *(undefined4 *)(lVar1 + 0x38) = *(undefined4 *)(param_1 + 0x6cdc);
  *(undefined4 *)(lVar1 + 0x44) = *(undefined4 *)(param_1 + 0x7384);
  *(undefined4 *)(lVar1 + 0x48) = *(undefined4 *)(param_1 + 0x75f4);
  *(undefined4 *)(lVar1 + 0x4c) = *(undefined4 *)(param_1 + 0x75f8);
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: **** %d, %d\n",_BitStreamReset,"cedarc","h265WriteReg",0xfed,
           (uint)(*(byte *)(param_1 + 0x75f3) & 1),(uint)(*(byte *)(param_1 + 0x75f3) >> 1 & 1));
  }
  *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(param_1 + 0x75f0);
  *(undefined4 *)(lVar1 + 4) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(lVar1 + 8) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)(lVar1 + 0x68) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(lVar1 + 0x6c) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(lVar1 + 0x70) = *(undefined4 *)(param_1 + 0xf0);
  if (*(uint *)(param_1 + 0x66a0) < 0x21010) {
    local_8 = (undefined4 *)(param_1 + 0xf8);
  }
  else {
    local_8 = (undefined4 *)(param_1 + 0xf4);
  }
  *(undefined4 *)(lVar1 + 0x74) = *local_8;
  *(undefined4 *)(lVar1 + 0x94) = *(undefined4 *)(param_1 + 0x7408);
  for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
    if (local_10 < 4) {
      lVar2 = local_10 << 2;
    }
    else {
      lVar2 = (local_10 + 2) * 4;
    }
    *(undefined4 *)(lVar2 + lVar1 + 0xd0) = *(undefined4 *)(param_1 + (local_10 + 0x1cc0) * 4);
  }
  *(undefined4 *)(lVar1 + 0xcc) = *(undefined4 *)(param_1 + 0x72f8);
  *(undefined4 *)(lVar1 + 0x98) = *(undefined4 *)(param_1 + 0x72fc);
  *(undefined4 *)(lVar1 + 0x28) = *(undefined4 *)(param_1 + 0x742c);
  *(undefined4 *)(lVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x66f8);
  *(undefined4 *)(lVar1 + 0x40) = *(undefined4 *)(param_1 + 0x7628);
  return;
}

