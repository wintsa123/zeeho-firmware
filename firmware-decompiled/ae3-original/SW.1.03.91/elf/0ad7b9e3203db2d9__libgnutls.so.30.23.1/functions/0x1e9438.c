// 功能：功能未能确认；可见调用方 gnutls_utf8_password_normalize。
// rea decompile_all
// name: FUN_001e9438
// address: 0x1e9438
// body: available
// range: 0x1e9438-0x1e9553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_001e9438(byte *param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  byte *pbVar6;
  
  pbVar1 = param_1 + param_2;
  do {
    if (pbVar1 <= param_1) {
      return (byte *)0x0;
    }
    bVar2 = *param_1;
    if ((char)bVar2 < '\0') {
      if (bVar2 < 0xc2) {
        return param_1;
      }
      if (bVar2 < 0xe0) {
        pbVar6 = param_1 + 2;
        if (pbVar1 < pbVar6) {
          return param_1;
        }
        bVar4 = 0x3e < (param_1[1] ^ 0x80);
        bVar5 = (param_1[1] ^ 0x80) == 0x3f;
      }
      else if (bVar2 < 0xf0) {
        pbVar6 = param_1 + 3;
        if (pbVar1 < pbVar6) {
          return param_1;
        }
        bVar3 = param_1[1];
        if (0x3f < (bVar3 ^ 0x80)) {
          return param_1;
        }
        if (0x3f < (param_1[2] ^ 0x80)) {
          return param_1;
        }
        if (bVar2 == 0xe0) {
          bVar4 = 0x9e < bVar3;
          bVar5 = bVar3 == 0x9f;
LAB_001e94d0:
          if (!bVar4 || bVar5) {
            return param_1;
          }
          goto LAB_001e9458;
        }
        if (bVar2 != 0xed) goto LAB_001e9458;
        bVar4 = 0x9e < bVar3;
        bVar5 = bVar3 == 0x9f;
      }
      else {
        if (0xf7 < bVar2) {
          return param_1;
        }
        pbVar6 = param_1 + 4;
        if (pbVar1 < pbVar6) {
          return param_1;
        }
        bVar3 = param_1[1];
        if (0x3f < (bVar3 ^ 0x80)) {
          return param_1;
        }
        if (0x3f < (param_1[2] ^ 0x80)) {
          return param_1;
        }
        if (0x3f < (param_1[3] ^ 0x80)) {
          return param_1;
        }
        if (bVar2 == 0xf0) {
          bVar4 = 0x8e < bVar3;
          bVar5 = bVar3 == 0x8f;
          goto LAB_001e94d0;
        }
        if (bVar2 < 0xf4) goto LAB_001e9458;
        if (bVar2 != 0xf4) {
          return param_1;
        }
        bVar4 = 0x8e < bVar3;
        bVar5 = bVar3 == 0x8f;
      }
      if (bVar4 && !bVar5) {
        return param_1;
      }
    }
    else {
      pbVar6 = param_1 + 1;
    }
LAB_001e9458:
    param_1 = pbVar6;
  } while( true );
}

