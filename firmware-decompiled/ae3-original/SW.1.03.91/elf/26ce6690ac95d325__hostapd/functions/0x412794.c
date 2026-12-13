// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00412794
// address: 0x412794
// body: available
// range: 0x412794-0x412933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00412794(long param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5)

{
  long lVar1;
  char *pcVar2;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar3;
  
  uVar3 = (undefined4)((ulong)in_stack_ffffffffffffffb8 >> 0x20);
  lVar1 = FUN_00418690();
  if (lVar1 == 0) {
    return;
  }
  switch(param_3) {
  case 0:
    pcVar2 = "automatic";
    break;
  case 1:
    pcVar2 = "off";
    break;
  case 2:
    pcVar2 = "dynamic";
    break;
  case 3:
    pcVar2 = "static";
    break;
  default:
    goto switchD_004127e4_default;
  }
  FUN_00428244(*(undefined8 *)(param_1 + 0x948),3,
               "STA-OPMODE-SMPS-MODE-CHANGED %02x:%02x:%02x:%02x:%02x:%02x %s",*param_2,param_2[1],
               param_2[2],param_2[3],param_2[4],param_2[5],pcVar2);
  uVar3 = (undefined4)((ulong)pcVar2 >> 0x20);
switchD_004127e4_default:
  switch(param_4) {
  case 0:
    pcVar2 = "20(no-HT)";
    break;
  case 1:
    pcVar2 = "20";
    break;
  case 2:
    pcVar2 = "40";
    break;
  case 3:
    pcVar2 = "80";
    break;
  case 4:
    pcVar2 = "80+80";
    break;
  case 5:
    pcVar2 = "160";
    break;
  default:
    goto switchD_00412840_default;
  }
  FUN_00428244(*(undefined8 *)(param_1 + 0x948),3,
               "STA-OPMODE-MAX-BW-CHANGED %02x:%02x:%02x:%02x:%02x:%02x %s",*param_2,param_2[1],
               param_2[2],param_2[3],param_2[4],param_2[5],pcVar2);
  uVar3 = (undefined4)((ulong)pcVar2 >> 0x20);
switchD_00412840_default:
  if ((param_5 & 0xff) != 0xff) {
    FUN_00428244(*(undefined8 *)(param_1 + 0x948),3,
                 "STA-OPMODE-N_SS-CHANGED %02x:%02x:%02x:%02x:%02x:%02x %d",*param_2,param_2[1],
                 param_2[2],param_2[3],param_2[4],param_2[5],
                 CONCAT44(uVar3,param_5) & 0xffffffff000000ff);
  }
  return;
}

