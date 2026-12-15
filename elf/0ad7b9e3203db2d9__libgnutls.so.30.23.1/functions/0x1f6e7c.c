// 功能：功能未能确认；可见对 nettle_md5_init、nettle_sha1_init 的调用。
// rea decompile_all
// name: FUN_001f6e7c
// address: 0x1f6e7c
// body: available
// range: 0x1f6e7c-0x1f7143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f6e7c(undefined4 param_1,long param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  
  switch(param_1) {
  case 2:
    nettle_md5_init(param_2);
    *(code **)(param_2 + 0x178) = nettle_md5_update;
    pcVar2 = nettle_md5_digest;
    goto LAB_001f6ecc;
  case 3:
    nettle_sha1_init(param_2);
    *(long *)(param_2 + 0x160) = param_2;
    *(code **)(param_2 + 0x178) = nettle_sha1_update;
    *(code **)(param_2 + 0x180) = nettle_sha1_digest;
    uVar1 = 0x14;
    goto LAB_001f6f04;
  default:
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mac.c","_ctx_init",0x23a);
    return 0xffffffce;
  case 5:
    nettle_md2_init(param_2);
    *(code **)(param_2 + 0x178) = nettle_md2_update;
    pcVar2 = nettle_md2_digest;
LAB_001f6ecc:
    *(long *)(param_2 + 0x160) = param_2;
    *(code **)(param_2 + 0x180) = pcVar2;
    uVar1 = 0x10;
    goto LAB_001f6f04;
  case 6:
    nettle_sha256_init(param_2);
    *(code **)(param_2 + 0x178) = nettle_sha256_update;
    pcVar2 = nettle_sha256_digest;
    break;
  case 7:
    nettle_sha384_init(param_2);
    *(code **)(param_2 + 0x178) = nettle_sha512_update;
    pcVar2 = nettle_sha384_digest;
    goto LAB_001f6fc4;
  case 8:
    nettle_sha512_init(param_2);
    *(code **)(param_2 + 0x178) = nettle_sha512_update;
    pcVar2 = nettle_sha512_digest;
    goto LAB_001f6ff0;
  case 9:
    nettle_sha224_init(param_2);
    *(code **)(param_2 + 0x178) = nettle_sha256_update;
    pcVar2 = nettle_sha224_digest;
    goto LAB_001f6f6c;
  case 10:
    nettle_sha3_224_init(param_2);
    *(code **)(param_2 + 0x178) = nettle_sha3_224_update;
    pcVar2 = nettle_sha3_224_digest;
LAB_001f6f6c:
    *(long *)(param_2 + 0x160) = param_2;
    *(code **)(param_2 + 0x180) = pcVar2;
    uVar1 = 0x1c;
    goto LAB_001f6f04;
  case 0xb:
    nettle_sha3_256_init(param_2);
    *(code **)(param_2 + 0x178) = nettle_sha3_256_update;
    pcVar2 = nettle_sha3_256_digest;
    break;
  case 0xc:
    nettle_sha3_384_init(param_2);
    *(code **)(param_2 + 0x178) = nettle_sha3_384_update;
    pcVar2 = nettle_sha3_384_digest;
LAB_001f6fc4:
    *(long *)(param_2 + 0x160) = param_2;
    *(code **)(param_2 + 0x180) = pcVar2;
    uVar1 = 0x30;
    goto LAB_001f6f04;
  case 0xd:
    nettle_sha3_512_init(param_2);
    *(code **)(param_2 + 0x178) = nettle_sha3_512_update;
    pcVar2 = nettle_sha3_512_digest;
    goto LAB_001f6ff0;
  case 0xe:
    nettle_md5_init(param_2);
    nettle_sha1_init(param_2 + 0x60);
    *(code **)(param_2 + 0x178) = FUN_001f6e40;
    *(code **)(param_2 + 0x180) = FUN_001f73e8;
    *(long *)(param_2 + 0x160) = param_2;
    uVar1 = 0x24;
    goto LAB_001f6f04;
  case 0xf:
    nettle_gosthash94_init(param_2);
    *(code **)(param_2 + 0x178) = FUN_001fd390;
    pcVar2 = FUN_001fd47c;
    break;
  case 0x10:
    FUN_001fdee4(param_2);
    *(code **)(param_2 + 0x178) = FUN_001fdda0;
    pcVar2 = FUN_001fdf24;
    break;
  case 0x11:
    FUN_001fdd68(param_2);
    *(code **)(param_2 + 0x178) = FUN_001fdda0;
    pcVar2 = FUN_001fde88;
LAB_001f6ff0:
    *(long *)(param_2 + 0x160) = param_2;
    *(code **)(param_2 + 0x180) = pcVar2;
    uVar1 = 0x40;
    goto LAB_001f6f04;
  }
  *(long *)(param_2 + 0x160) = param_2;
  *(code **)(param_2 + 0x180) = pcVar2;
  uVar1 = 0x20;
LAB_001f6f04:
  *(undefined8 *)(param_2 + 0x170) = uVar1;
  return 0;
}

