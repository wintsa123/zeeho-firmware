// 功能：功能未能确认；检查条件 param_2 < 1。
// rea decompile_all
// name: unhex
// address: 0x2cdd00
// body: available
// range: 0x2cdd00-0x2cdd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* unhex(unsigned char*, int) */

uint unhex(uchar *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar3;
  byte *pbVar2;
  uint uVar4;
  uint uVar5;
  
  if (param_2 < 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    pbVar3 = param_1;
    do {
      pbVar2 = pbVar3 + 1;
      bVar1 = *pbVar3;
      uVar4 = bVar1 - 0x30;
      if (bVar1 < 0x47) {
        if (bVar1 < 0x41) {
          if (9 < uVar4) {
            return 0xffffffff;
          }
        }
        else {
          uVar4 = bVar1 - 0x37;
        }
      }
      else {
        uVar4 = bVar1 - 0x57;
        if (5 < bVar1 - 0x61) {
          return 0xffffffff;
        }
      }
      uVar5 = uVar4 | uVar5 << 4;
      pbVar3 = pbVar2;
    } while (pbVar2 != param_1 + (ulong)(param_2 - 1) + 1);
  }
  return uVar5;
}

