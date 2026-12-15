// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00116ce8
// address: 0x116ce8
// body: available
// range: 0x116ce8-0x116d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00116ce8(byte *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  byte *pbVar7;
  byte *pbVar6;
  ulong uVar8;
  
  bVar3 = *param_1;
  if ((char)bVar3 < '\0') {
    uVar1 = (uint)param_1[1] << 7;
    if ((char)param_1[1] < '\0') {
      uVar2 = bVar3 & 0x7f | uVar1 & 0x3fff;
      uVar1 = (uint)param_1[2] << 0xe;
      if ((char)param_1[2] < '\0') {
        uVar5 = (ulong)(uVar2 | uVar1 & 0x1fffff | (uint)param_1[3] << 0x15);
        if ((char)param_1[3] < '\0') {
          uVar5 = uVar5 & 0xfffffff;
          uVar8 = 0x1c;
          pbVar7 = param_1 + 4;
          do {
            pbVar6 = pbVar7 + 1;
            uVar5 = uVar5 + (((ulong)*pbVar7 & 0x7f) << (uVar8 & 0x3f));
            if (-1 < (char)*pbVar7) break;
            uVar1 = (int)uVar8 + 7;
            uVar8 = (ulong)uVar1;
            pbVar7 = pbVar6;
          } while (uVar1 != 0x46);
          iVar4 = (int)pbVar6 - (int)param_1;
          *param_2 = uVar5;
        }
        else {
          iVar4 = 4;
          *param_2 = uVar5;
        }
      }
      else {
        iVar4 = 3;
        *param_2 = (ulong)(uVar2 | uVar1);
      }
    }
    else {
      iVar4 = 2;
      *param_2 = (ulong)(bVar3 & 0x7f | uVar1);
    }
  }
  else {
    iVar4 = 1;
    *param_2 = (ulong)bVar3;
  }
  return iVar4;
}

