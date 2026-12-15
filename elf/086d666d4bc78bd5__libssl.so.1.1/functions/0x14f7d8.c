// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x5c) 分派处理分支。
// rea decompile_all
// name: FUN_0014f7d8
// address: 0x14f7d8
// body: available
// range: 0x14f7d8-0x14f96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014f7d8(long param_1,undefined8 param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  switch(*(undefined4 *)(param_1 + 0x5c)) {
  case 0x13:
    *param_3 = 0;
    *param_4 = 0;
    return 1;
  default:
    FUN_0014345c(param_1,0x50,0x1af,0xec,"ssl/statem/statem_srvr.c",999);
    return 0;
  case 0x15:
    *param_3 = FUN_0014fa34;
    uVar1 = 3;
    break;
  case 0x16:
    *param_3 = FUN_0014d240;
    uVar1 = 2;
    break;
  case 0x17:
    *param_3 = FUN_0014df48;
    uVar1 = 0xb;
    break;
  case 0x18:
    *param_3 = FUN_0014d5e0;
    uVar1 = 0xc;
    break;
  case 0x19:
    *param_3 = FUN_0014dd24;
    uVar1 = 0xd;
    break;
  case 0x1a:
    *param_3 = &DAT_0014e870;
    uVar1 = 0xe;
    break;
  case 0x21:
    *param_3 = &LAB_0014e01c;
    uVar1 = 4;
    break;
  case 0x22:
    *param_3 = FUN_00151e64;
    uVar1 = 0x16;
    break;
  case 0x23:
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 3 & 1) == 0) {
      pcVar2 = FUN_0014b2b4;
    }
    else {
      pcVar2 = FUN_00149470;
    }
    *param_3 = pcVar2;
    uVar1 = 0x101;
    break;
  case 0x24:
    *param_3 = FUN_0014adf8;
    uVar1 = 0x14;
    break;
  case 0x25:
    *param_3 = FUN_0014d218;
    uVar1 = 8;
    break;
  case 0x28:
    *param_3 = FUN_0014a68c;
    uVar1 = 0xf;
    break;
  case 0x2a:
    *param_3 = FUN_0014afc0;
    uVar1 = 0x18;
    break;
  case 0x2e:
    uVar1 = 0xffffffff;
    *param_3 = 0;
  }
  *param_4 = uVar1;
  return 1;
}

