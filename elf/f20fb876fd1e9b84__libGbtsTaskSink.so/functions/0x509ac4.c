// 功能：功能未能确认。
// rea decompile_all
// name: CsrHexStrToUint8
// address: 0x509ac4
// body: available
// range: 0x509ac4-0x509bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrHexStrToUint8(byte *param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  ushort uVar4;
  
  *param_2 = '\0';
  bVar1 = *param_1;
  if (bVar1 == 0x30) {
    bVar1 = param_1[1];
    if ((byte)(bVar1 + 0x9f) < 0x1a) {
      bVar3 = bVar1 == 0x78;
    }
    else {
      bVar3 = bVar1 == 0x58;
    }
    if (!bVar3) goto LAB_00509afc;
    bVar1 = param_1[2];
    param_1 = param_1 + 2;
  }
  if (9 < (byte)(bVar1 - 0x30)) {
    if ((byte)(bVar1 + 0x9f) < 0x1a) {
      if (0x66 < bVar1) {
        return 0;
      }
    }
    else if (5 < (byte)(bVar1 + 0xbf)) {
      return 0;
    }
  }
LAB_00509afc:
  uVar4 = 0;
  do {
    bVar1 = param_1[uVar4];
    bVar2 = bVar1 - 0x30;
    if (bVar2 < 10) {
LAB_00509b44:
      *param_2 = *param_2 * '\x10' + bVar2;
    }
    else {
      bVar2 = bVar1 + 0xa9;
      if ((byte)(bVar1 + 0x9f) < 0x1a) {
        if (0x66 < bVar1) {
          return 1;
        }
        goto LAB_00509b44;
      }
      if (5 < (byte)(bVar1 + 0xbf)) {
        return 1;
      }
      *param_2 = *param_2 * '\x10' + (bVar1 - 0x37);
    }
    if (uVar4 != 0) {
      return 1;
    }
    uVar4 = 1;
  } while( true );
}

