// 功能：功能未能确认；根据 *param_2 分派处理分支。
// rea decompile_all
// name: FUN_00108018
// address: 0x108018
// body: available
// range: 0x108018-0x1080c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0c43bca84f729ca0a9c9b8c991b353737efb8992e11ef6541dc4cdde2443b824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108018(uint *param_1,undefined4 *param_2,undefined8 param_3)

{
  uint uVar1;
  
  uVar1 = *param_1;
  switch(*param_2) {
  case 0:
    uVar1 = (uVar1 & 0xff) << 8 ^
            *(uint *)(AudioFLAC_crc16_table +
                     (ulong)((uint)((ulong)param_3 >> 0x18) & 0xff ^ uVar1 >> 8) * 4);
    break;
  default:
    goto switchD_0010803c_caseD_1;
  case 8:
    break;
  case 0x10:
    goto LAB_00108074;
  case 0x18:
    goto LAB_0010808c;
  }
  uVar1 = (uVar1 & 0xff) << 8 ^
          *(uint *)(AudioFLAC_crc16_table +
                   (ulong)((uint)((ulong)param_3 >> 0x10) & 0xff ^ uVar1 >> 8) * 4);
LAB_00108074:
  uVar1 = (uVar1 & 0xff) << 8 ^
          *(uint *)(AudioFLAC_crc16_table +
                   (ulong)((uint)((ulong)param_3 >> 8) & 0xff ^ uVar1 >> 8) * 4);
LAB_0010808c:
  *param_1 = *(uint *)(AudioFLAC_crc16_table + (ulong)((uint)param_3 & 0xff ^ uVar1 >> 8) * 4) ^
             (uVar1 & 0xff) << 8;
switchD_0010803c_caseD_1:
  *param_2 = 0;
  return;
}

