// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00405794
// address: 0x405794
// body: available
// range: 0x405794-0x40586b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405794(long *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  byte *pbVar2;
  
  uVar1 = *param_2;
  pbVar2 = (byte *)*param_1;
  if (uVar1 == 0) {
    *pbVar2 = (byte)param_3;
    if ((int)param_4 < 9) goto LAB_0040581c;
    pbVar2[1] = (byte)(param_3 >> 8);
    if (0x10 < (int)param_4) {
      pbVar2[2] = (byte)(param_3 >> 0x10);
      if (0x18 < (int)param_4) {
        pbVar2[3] = (byte)(param_3 >> 0x18);
        goto LAB_00405808;
      }
      goto LAB_004057f0;
    }
  }
  else {
    param_4 = param_4 + uVar1;
    *pbVar2 = (byte)((param_3 & 0xff) << (ulong)(uVar1 & 0x1f)) | *pbVar2;
    if ((int)param_4 < 9) goto LAB_0040581c;
    param_3 = param_3 >> (ulong)(8 - uVar1 & 0x1f);
    pbVar2[1] = (byte)param_3;
    if (0x10 < (int)param_4) {
      pbVar2[2] = (byte)(param_3 >> 8);
      if (0x18 < (int)param_4) {
        pbVar2[3] = (byte)(param_3 >> 0x10);
        if (0x20 < (int)param_4) {
          pbVar2 = pbVar2 + 4;
          *pbVar2 = (byte)(param_3 >> 0x18);
          goto LAB_0040581c;
        }
LAB_00405808:
        pbVar2 = pbVar2 + 3;
        goto LAB_0040581c;
      }
LAB_004057f0:
      pbVar2 = pbVar2 + 2;
      goto LAB_0040581c;
    }
  }
  pbVar2 = pbVar2 + 1;
LAB_0040581c:
  *param_1 = (long)(pbVar2 + ((param_4 & 7) == 0));
  *param_2 = param_4 & 7;
  return;
}

