// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0018cdf4
// address: 0x18cdf4
// body: available
// range: 0x18cdf4-0x18ceff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0018cdf4(ulong *param_1,byte *param_2,int param_3,undefined8 param_4,undefined8 param_5,
            long param_6)

{
  int reason;
  ulong uVar1;
  int line;
  ulong uVar2;
  long lVar3;
  
  if (param_3 < 2) {
    uVar2 = 0;
    if (param_3 != 0) {
LAB_0018ce94:
      uVar2 = 0;
      if ((char)*param_2 < '\0') {
        uVar2 = 0xff;
      }
    }
LAB_0018cea4:
    uVar1 = 0;
    for (lVar3 = 0; (int)lVar3 < param_3; lVar3 = lVar3 + 1) {
      uVar1 = param_2[lVar3] ^ uVar2 | uVar1 << 8;
    }
    if ((long)uVar1 < 0) {
      line = 0xb4;
    }
    else {
      if (uVar2 != 0) {
        uVar1 = ~uVar1;
      }
      if (*(ulong *)(param_6 + 0x28) != uVar1) {
        *param_1 = uVar1;
        return 1;
      }
      line = 0xba;
    }
  }
  else {
    if (*param_2 == 0) {
      uVar2 = 0;
LAB_0018ce20:
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      if (param_3 < 9) {
        if (((*param_2 ^ uVar2) & 0x80) == 0) {
          line = 0xaa;
          reason = 0xdd;
          goto LAB_0018ce48;
        }
        goto LAB_0018cea4;
      }
    }
    else {
      if (*param_2 == 0xff) {
        uVar2 = 0xff;
        goto LAB_0018ce20;
      }
      if (param_3 < 9) goto LAB_0018ce94;
    }
    line = 0x9f;
  }
  reason = 0x80;
LAB_0018ce48:
  ERR_put_error(0xd,0xa6,reason,"crypto/asn1/x_long.c",line);
  return 0;
}

