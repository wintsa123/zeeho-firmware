// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001f69a0
// address: 0x1f69a0
// body: available
// range: 0x1f69a0-0x1f6cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001f69a0(uint param_1,long param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(param_2 + 0xb00) = 0;
  if (param_1 == 0xf) {
    *(undefined **)(param_2 + 0xae8) = &DAT_001fdf9c;
    *(undefined1 **)(param_2 + 0xaf0) = &LAB_001fdfa4;
    pcVar1 = FUN_001fdf80;
  }
  else {
    if (0xf < param_1) {
      if (param_1 == 0xc9) {
        *(long *)(param_2 + 0xad0) = param_2;
        *(code **)(param_2 + 0xae8) = nettle_umac96_update;
        *(code **)(param_2 + 0xaf0) = nettle_umac96_digest;
        *(undefined **)(param_2 + 0xaf8) = &DAT_001f6e24;
        *(code **)(param_2 + 0xb00) = nettle_umac96_set_nonce;
        uVar2 = 0xc;
        goto LAB_001f6b28;
      }
      if (param_1 < 0xca) {
        if (param_1 != 0x10) {
          if (param_1 != 0x11) goto LAB_001f69d8;
          *(undefined **)(param_2 + 0xae8) = &DAT_001fdfdc;
          *(undefined1 **)(param_2 + 0xaf0) = &LAB_001fdfe4;
          pcVar1 = FUN_001fdfc0;
          goto LAB_001f6bc0;
        }
        *(undefined **)(param_2 + 0xae8) = &DAT_001fdfdc;
        *(undefined1 **)(param_2 + 0xaf0) = &LAB_001fe01c;
        pcVar1 = FUN_001fe000;
        goto LAB_001f6b60;
      }
      if (param_1 == 0xcb) {
        *(undefined1 **)(param_2 + 0xae8) = &LAB_001f8748;
        *(undefined1 **)(param_2 + 0xaf0) = &LAB_001f8760;
        pcVar1 = (code *)&DAT_001f6dec;
LAB_001f6af4:
        *(code **)(param_2 + 0xaf8) = pcVar1;
      }
      else {
        if (0xca < param_1) {
          if (param_1 != 0xcc) goto LAB_001f69d8;
          *(undefined1 **)(param_2 + 0xae8) = &LAB_001f87b0;
          *(undefined1 **)(param_2 + 0xaf0) = &LAB_001f87c8;
          pcVar1 = (code *)&DAT_001f6dd0;
          goto LAB_001f6af4;
        }
        *(code **)(param_2 + 0xae8) = nettle_umac128_update;
        *(code **)(param_2 + 0xaf0) = nettle_umac128_digest;
        *(undefined **)(param_2 + 0xaf8) = &DAT_001f6e08;
        *(code **)(param_2 + 0xb00) = nettle_umac128_set_nonce;
      }
      uVar2 = 0x10;
      *(long *)(param_2 + 0xad0) = param_2;
      goto LAB_001f6b28;
    }
    if (param_1 != 6) {
      if (6 < param_1) {
        if (param_1 != 8) {
          if (param_1 < 8) {
            *(long *)(param_2 + 0xad0) = param_2;
            *(code **)(param_2 + 0xae8) = nettle_hmac_sha512_update;
            *(code **)(param_2 + 0xaf0) = nettle_hmac_sha384_digest;
            *(code **)(param_2 + 0xaf8) = nettle_hmac_sha384_set_key;
            uVar2 = 0x30;
          }
          else {
            if (param_1 != 9) goto LAB_001f69d8;
            *(long *)(param_2 + 0xad0) = param_2;
            *(code **)(param_2 + 0xae8) = nettle_hmac_sha256_update;
            *(code **)(param_2 + 0xaf0) = nettle_hmac_sha224_digest;
            *(code **)(param_2 + 0xaf8) = nettle_hmac_sha224_set_key;
            uVar2 = 0x1c;
          }
          goto LAB_001f6b28;
        }
        *(code **)(param_2 + 0xae8) = nettle_hmac_sha512_update;
        *(code **)(param_2 + 0xaf0) = nettle_hmac_sha512_digest;
        pcVar1 = nettle_hmac_sha512_set_key;
LAB_001f6bc0:
        *(long *)(param_2 + 0xad0) = param_2;
        *(code **)(param_2 + 0xaf8) = pcVar1;
        uVar2 = 0x40;
        goto LAB_001f6b28;
      }
      if (param_1 != 2) {
        if (param_1 != 3) {
LAB_001f69d8:
          if (_gnutls_log_level < 3) {
            return 0xffffffce;
          }
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","mac.c","_mac_ctx_init",0xfa);
          return 0xffffffce;
        }
        *(long *)(param_2 + 0xad0) = param_2;
        *(code **)(param_2 + 0xae8) = nettle_hmac_sha1_update;
        *(code **)(param_2 + 0xaf0) = nettle_hmac_sha1_digest;
        *(code **)(param_2 + 0xaf8) = nettle_hmac_sha1_set_key;
        uVar2 = 0x14;
        goto LAB_001f6b28;
      }
      *(code **)(param_2 + 0xae8) = nettle_hmac_md5_update;
      *(code **)(param_2 + 0xaf0) = nettle_hmac_md5_digest;
      pcVar1 = nettle_hmac_md5_set_key;
      goto LAB_001f6af4;
    }
    *(code **)(param_2 + 0xae8) = nettle_hmac_sha256_update;
    *(code **)(param_2 + 0xaf0) = nettle_hmac_sha256_digest;
    pcVar1 = nettle_hmac_sha256_set_key;
  }
LAB_001f6b60:
  *(long *)(param_2 + 0xad0) = param_2;
  *(code **)(param_2 + 0xaf8) = pcVar1;
  uVar2 = 0x20;
LAB_001f6b28:
  *(undefined8 *)(param_2 + 0xae0) = uVar2;
  return 0;
}

