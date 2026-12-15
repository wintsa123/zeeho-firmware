// 功能：功能未能确认；可见对 nettle_sha1_init、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001ecd9c
// address: 0x1ecd9c
// body: available
// range: 0x1ecd9c-0x1ecf3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ecd9c(undefined4 param_1,long param_2)

{
  undefined8 uVar1;
  
  switch(param_1) {
  case 3:
    nettle_sha1_init(param_2);
    *(long *)(param_2 + 0xd8) = param_2;
    *(code **)(param_2 + 0xf0) = FUN_001ec9c4;
    *(code **)(param_2 + 0xf8) = nettle_sha1_digest;
    *(code **)(param_2 + 0x100) = nettle_sha1_init;
    uVar1 = 0x14;
    break;
  default:
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","sha-aarch64.c","_ctx_init",0x115);
    return 0xffffffce;
  case 6:
    nettle_sha256_init(param_2);
    *(long *)(param_2 + 0xd8) = param_2;
    *(code **)(param_2 + 0xf0) = FUN_001ecb2c;
    *(code **)(param_2 + 0xf8) = nettle_sha256_digest;
    *(code **)(param_2 + 0x100) = nettle_sha256_init;
    uVar1 = 0x20;
    break;
  case 7:
    nettle_sha384_init(param_2);
    *(long *)(param_2 + 0xd8) = param_2;
    *(code **)(param_2 + 0xf0) = FUN_001ecc54;
    *(code **)(param_2 + 0xf8) = nettle_sha512_digest;
    *(code **)(param_2 + 0x100) = nettle_sha384_init;
    uVar1 = 0x30;
    break;
  case 8:
    nettle_sha512_init(param_2);
    *(long *)(param_2 + 0xd8) = param_2;
    *(code **)(param_2 + 0xf0) = FUN_001ecc54;
    *(code **)(param_2 + 0xf8) = nettle_sha512_digest;
    *(code **)(param_2 + 0x100) = nettle_sha512_init;
    uVar1 = 0x40;
    break;
  case 9:
    nettle_sha224_init(param_2);
    *(long *)(param_2 + 0xd8) = param_2;
    *(code **)(param_2 + 0xf0) = FUN_001ecb2c;
    *(code **)(param_2 + 0xf8) = nettle_sha224_digest;
    *(code **)(param_2 + 0x100) = nettle_sha224_init;
    uVar1 = 0x1c;
  }
  *(undefined8 *)(param_2 + 0xe8) = uVar1;
  return 0;
}

