// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_002b1494
// address: 0x2b1494
// body: available
// range: 0x2b1494-0x2b175f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b14fc to 0x1e9790 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b1494(long param_1,int param_2,int param_3,long param_4)

{
  int iVar1;
  undefined1 auStack_60 [32];
  long local_40;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  long local_8;
  
  if ((((param_3 < 0) || (3 < param_3)) || (param_2 < 1)) || (0x28 < param_2)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0 <= (int)ecl && (int)ecl < 4 && qrcodegen_VERSION_MIN <= version && version <= qrcodegen_VERSION_MAX"
                  ,"qrcodegen.c",0x128,"addEccAndInterleave");
  }
  local_20 = (int)(char)(&UNK_00414090)[(long)param_2 + (long)param_3 * 0x29];
  local_24 = (int)(char)(&DAT_00413fe8)[(long)param_2 + (long)param_3 * 0x29];
  iVar1 = FUN_002b184c(param_2);
  local_28 = iVar1 + 7;
  if (-1 < iVar1) {
    local_28 = iVar1;
  }
  local_28 = local_28 >> 3;
  local_2c = FUN_002b1760(param_2,param_3);
  iVar1 = 0;
  if (local_20 != 0) {
    iVar1 = local_28 / local_20;
  }
  local_30 = local_20 - (local_28 - iVar1 * local_20);
  local_34 = 0;
  if (local_20 != 0) {
    local_34 = local_28 / local_20;
  }
  local_34 = local_34 - local_24;
  FUN_002b1974(local_24,auStack_60);
  local_8 = param_1;
  for (local_c = 0; local_c < local_20; local_c = local_c + 1) {
    local_38 = local_34 + (uint)(local_30 <= local_c);
    local_40 = param_1 + local_2c;
    FUN_002b1ae0(local_8,local_38,auStack_60,local_24,local_40);
    local_14 = local_c;
    for (local_10 = 0; local_10 < local_38; local_10 = local_10 + 1) {
      if (local_10 == local_34) {
        local_14 = local_14 - local_30;
      }
      *(undefined1 *)(param_4 + local_14) = *(undefined1 *)(local_8 + local_10);
      local_14 = local_14 + local_20;
    }
    local_1c = local_2c + local_c;
    for (local_18 = 0; local_18 < local_24; local_18 = local_18 + 1) {
      *(undefined1 *)(param_4 + local_1c) = *(undefined1 *)(local_40 + local_18);
      local_1c = local_1c + local_20;
    }
    local_8 = local_8 + local_38;
  }
  return;
}

