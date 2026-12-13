// 功能：功能未能确认。
// rea decompile_all
// name: CsrHexStrToUint16
// address: 0x5046dc
// body: available
// range: 0x5046dc-0x5047e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrHexStrToUint16(byte *param_1,short *param_2)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  ushort uVar4;
  ushort uVar5;
  
  *param_2 = 0;
  bVar2 = *param_1;
  if (bVar2 == 0x30) {
    bVar2 = param_1[1];
    if ((byte)(bVar2 + 0x9f) < 0x1a) {
      bVar3 = bVar2 == 0x78;
    }
    else {
      bVar3 = bVar2 == 0x58;
    }
    if (!bVar3) goto LAB_00504714;
    bVar2 = param_1[2];
    param_1 = param_1 + 2;
  }
  if (9 < (byte)(bVar2 - 0x30)) {
    if ((byte)(bVar2 + 0x9f) < 0x1a) {
      if (0x66 < bVar2) {
        return 0;
      }
    }
    else if (5 < (byte)(bVar2 + 0xbf)) {
      return 0;
    }
  }
LAB_00504714:
  pbVar1 = param_1 + 4;
  do {
    bVar2 = *param_1;
    uVar4 = bVar2 - 0x30;
    if (9 < (uVar4 & 0xff)) {
      uVar5 = (ushort)bVar2;
      uVar4 = uVar5 - 0x37;
      if ((bVar2 - 0x61 & 0xff) < 0x1a) {
        uVar4 = uVar5 - 0x57;
        if (0x66 < uVar5) {
          return 1;
        }
      }
      else if (5 < (uVar5 - 0x41 & 0xff)) {
        return 1;
      }
    }
    param_1 = param_1 + 1;
    *param_2 = *param_2 * 0x10 + uVar4;
  } while (param_1 != pbVar1);
  return 1;
}

