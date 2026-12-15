// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: TruncateUTF8ToLength
// address: 0x28c2a0
// body: available
// range: 0x28c2a0-0x28c347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint TruncateUTF8ToLength(long param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte *pbVar6;
  
  if (param_3 < param_2) {
    bVar5 = 0xb0;
    if (param_3 + 1 < param_2) {
      bVar5 = *(byte *)(param_1 + (ulong)(param_3 + 1));
    }
    if (param_3 != 0) {
      pbVar6 = (byte *)(param_1 + (ulong)(param_3 - 1));
      uVar3 = param_3 - 1;
      bVar1 = *(byte *)(param_1 + (ulong)param_3);
      do {
        bVar2 = bVar1;
        uVar4 = uVar3;
        if (bVar2 == 0xed) {
          if ((bVar5 & 0xf0) != 0xb0) {
LAB_0028c308:
            if (0x20 < *(byte *)(param_1 + (ulong)uVar4)) {
              return param_3;
            }
            while( true ) {
              if (uVar4 == 0) {
                return 0;
              }
              if (0x20 < *(byte *)(param_1 + (ulong)(uVar4 - 1))) break;
              uVar4 = uVar4 - 1;
            }
            return uVar4;
          }
        }
        else if ((bVar2 & 0xc0) != 0x80) goto LAB_0028c308;
        bVar1 = *pbVar6;
        if (uVar4 == 0) {
          return 0;
        }
        pbVar6 = pbVar6 + -1;
        uVar3 = uVar4 - 1;
        param_3 = uVar4;
        bVar5 = bVar2;
      } while( true );
    }
    param_2 = 0;
  }
  return param_2;
}

