// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: AudioATRCff_set_cmp
// address: 0x113008
// body: available
// range: 0x113008-0x11304b inclusive
// range: 0x113050-0x11306b inclusive
// range: 0x113070-0x11308b inclusive
// range: 0x113090-0x1130ab inclusive
// range: 0x1130b0-0x1130cb inclusive
// range: 0x1130d0-0x1130eb inclusive
// range: 0x1130f0-0x113123 inclusive
// range: 0x113128-0x113143 inclusive
// range: 0x113148-0x113163 inclusive
// range: 0x113168-0x113183 inclusive
// range: 0x113188-0x1131a3 inclusive
// range: 0x1131a8-0x1131c3 inclusive
// range: 0x1131c8-0x1131e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c785e3e802c7ab5fb548d159a5e72b23776d4ff0af4527183cc2319272509680
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void AudioATRCff_set_cmp(long param_1,undefined8 *param_2,undefined1 param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x68);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  do {
    switch(param_3) {
    case 0:
      *param_2 = *puVar1;
      break;
    case 1:
      *param_2 = puVar1[5];
      break;
    case 2:
      *param_2 = puVar1[10];
      break;
    case 3:
      *param_2 = puVar1[0xf];
      break;
    case 4:
      *param_2 = puVar1[0x14];
      break;
    case 5:
      *param_2 = puVar1[0x19];
      break;
    case 6:
      *param_2 = puVar1[0x1e];
      break;
    case 7:
      *param_2 = &LAB_0010e890;
      break;
    case 8:
      *param_2 = puVar1[0x23];
      break;
    case 9:
      *param_2 = puVar1[0x28];
    default:
      break;
    case 10:
      *param_2 = puVar1[0x2d];
      break;
    case 0xd:
      *param_2 = puVar1[0x3c];
      break;
    case 0xe:
      *param_2 = puVar1[0x41];
    }
    param_2 = param_2 + 1;
    puVar1 = puVar1 + 1;
  } while (puVar1 != (undefined8 *)(param_1 + 0x90));
  return;
}

