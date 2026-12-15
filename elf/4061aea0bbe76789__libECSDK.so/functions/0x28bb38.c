// 功能：功能未能确认。
// rea decompile_all
// name: ConvertUTF8PstringToRFC1034HostLabel
// address: 0x28bb38
// body: available
// range: 0x28bb38-0x28bc4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ConvertUTF8PstringToRFC1034HostLabel(byte *param_1,char *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  bVar3 = *param_1;
  pbVar6 = param_1 + 1;
  pbVar1 = (byte *)(param_2 + 1);
  pbVar2 = param_1 + (ulong)bVar3 + 1;
  if (pbVar6 < pbVar2) {
    pbVar5 = pbVar1;
    do {
      bVar4 = *pbVar6;
      if (bVar4 == 0x27) {
LAB_0028bbd8:
        pbVar6 = pbVar6 + 1;
      }
      else {
        if (((bVar4 != 0xe2 || pbVar2 <= pbVar6 + 2) || (pbVar6[1] != 0x80)) || (pbVar6[2] != 0x99))
        {
          if (pbVar5 < param_2 + 0x40) {
            if (((byte)((bVar4 & 0xdf) + 0xbf) < 0x1a) || ((byte)(bVar4 - 0x30) < 10)) {
LAB_0028bc18:
              *pbVar5 = bVar4;
              pbVar5 = pbVar5 + 1;
            }
            else if (pbVar1 < pbVar5) {
              if ((bVar4 == 0x2d && pbVar6 <= param_1 + bVar3) &&
                  (bVar4 != 0x2d || param_1 + bVar3 != pbVar6)) goto LAB_0028bc18;
              if (pbVar5[-1] != 0x2d) {
                *pbVar5 = 0x2d;
                pbVar5 = pbVar5 + 1;
              }
            }
          }
          goto LAB_0028bbd8;
        }
        pbVar6 = pbVar6 + 3;
      }
    } while (pbVar6 < pbVar2);
    if (pbVar5 <= pbVar1) {
LAB_0028bc08:
      *param_2 = (char)pbVar5 - (char)pbVar1;
      return;
    }
    do {
      if (pbVar5[-1] != 0x2d) goto LAB_0028bc08;
      pbVar5 = pbVar5 + -1;
    } while (pbVar1 != pbVar5);
  }
  *param_2 = '\0';
  return;
}

