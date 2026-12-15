// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0012b308
// address: 0x12b308
// body: available
// range: 0x12b308-0x12b3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b308(char *param_1,char *param_2,long param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  char cVar4;
  ulong uVar5;
  
  if (param_1 != (char *)0x0) {
    uVar5 = 0;
    while ((cVar4 = *param_1, cVar4 != '\0' && (uVar5 < param_3 - 1U))) {
      if (((cVar4 == '\\') &&
          (((uVar5 + 3 < param_3 - 1U && (pbVar1 = (byte *)(param_1 + 1), (*pbVar1 & 0xf8) == 0x30))
           && (pbVar2 = (byte *)(param_1 + 2), (*pbVar2 & 0xf8) == 0x30)))) &&
         (pbVar3 = (byte *)(param_1 + 3), (*pbVar3 & 0xf8) == 0x30)) {
        param_1 = param_1 + 4;
        uVar5 = uVar5 + 4;
        *param_2 = (*pbVar3 & 7) + ((*pbVar1 & 7) * '\b' + (*pbVar2 & 7)) * '\b';
        param_2 = param_2 + 1;
      }
      else {
        param_1 = param_1 + 1;
        *param_2 = cVar4;
        uVar5 = uVar5 + 1;
        param_2 = param_2 + 1;
      }
    }
    *param_2 = '\0';
  }
  return;
}

