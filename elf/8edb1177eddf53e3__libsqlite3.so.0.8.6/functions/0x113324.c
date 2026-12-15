// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00113324
// address: 0x113324
// body: available
// range: 0x113324-0x11349b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00113324(byte *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  
  bVar3 = *param_1;
  if ((char)bVar3 < '\0') {
    bVar4 = param_1[1];
    if ((char)bVar4 < '\0') {
      uVar1 = ((uint)param_1[2] | (uint)bVar3 << 0xe) & 0x1fc07f;
      if ((char)param_1[2] < '\0') {
        uVar2 = ((uint)param_1[3] | (uint)bVar4 << 0xe) & 0x1fc07f;
        if ((char)param_1[3] < '\0') {
          bVar3 = param_1[4];
          uVar5 = (uint)bVar3 | uVar1 << 0xe;
          if ((char)bVar3 < '\0') {
            uVar1 = uVar2 | uVar1 << 7;
            uVar2 = (uint)param_1[5] | uVar2 << 0xe;
            if ((char)param_1[5] < '\0') {
              uVar5 = (uint)param_1[6] | uVar5 << 0xe;
              if ((char)param_1[6] < '\0') {
                uVar5 = uVar5 & 0x1fc07f;
                uVar2 = (uint)param_1[7] | uVar2 << 0xe;
                if ((char)param_1[7] < '\0') {
                  uVar6 = 9;
                  *param_2 = CONCAT44(bVar3 >> 3 & 0xf | uVar1 << 4,
                                      (uint)param_1[8] | (uVar2 & 0x1fc07f) << 8 | uVar5 << 0xf);
                }
                else {
                  uVar6 = 8;
                  *param_2 = CONCAT44(uVar1 >> 4,uVar2 & 0xf01fc07f | uVar5 << 7);
                }
              }
              else {
                uVar6 = 7;
                *param_2 = CONCAT44(uVar1 >> 0xb,(uVar2 & 0x1fc07f) << 7 | uVar5 & 0xf01fc07f);
              }
            }
            else {
              uVar6 = 6;
              *param_2 = CONCAT44(uVar1 >> 0x12,uVar2 | (uVar5 & 0x1fc07f) << 7);
            }
          }
          else {
            uVar6 = 5;
            *param_2 = CONCAT44(uVar1 >> 0x12,uVar5 | uVar2 << 7);
          }
        }
        else {
          uVar6 = 4;
          *param_2 = (ulong)(uVar2 | uVar1 << 7);
        }
      }
      else {
        uVar6 = 3;
        *param_2 = (ulong)((bVar4 & 0x7f) << 7 | uVar1);
      }
    }
    else {
      uVar6 = 2;
      *param_2 = (ulong)((uint)bVar4 | (bVar3 & 0x7f) << 7);
    }
  }
  else {
    uVar6 = 1;
    *param_2 = (ulong)bVar3;
  }
  return uVar6;
}

