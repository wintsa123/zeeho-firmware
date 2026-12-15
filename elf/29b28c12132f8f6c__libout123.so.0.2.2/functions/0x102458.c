// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: out123_param
// address: 0x102458
// body: available
// range: 0x102458-0x102577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
out123_param(undefined8 param_1,undefined4 *param_2,int param_3,undefined8 param_4,char *param_5)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_2 = 0;
  switch(param_3) {
  case 1:
    param_2[0x22] = (int)param_4;
    break;
  case 2:
    *(undefined8 *)(param_2 + 0x2e) = param_1;
    break;
  case 3:
    *(undefined8 *)(param_2 + 0x26) = param_4;
    break;
  case 4:
    param_2[0x30] = (int)param_4;
    break;
  case 5:
    *(undefined8 *)(param_2 + 0x32) = param_1;
    break;
  case 6:
    *param_2 = 0xc;
    goto LAB_001024e8;
  case 7:
    if (*(void **)(param_2 + 0x1a) != (void *)0x0) {
      free(*(void **)(param_2 + 0x1a));
    }
    if (param_5 == (char *)0x0) {
      param_5 = "out123";
    }
    uVar1 = FUN_00106980(param_5);
    *(undefined8 *)(param_2 + 0x1a) = uVar1;
    break;
  case 8:
    if (*(void **)(param_2 + 0x34) != (void *)0x0) {
      free(*(void **)(param_2 + 0x34));
    }
    uVar1 = FUN_00106980(param_5);
    *(undefined8 *)(param_2 + 0x34) = uVar1;
    break;
  default:
    *param_2 = 0xb;
    if (((uint)(param_2[0x2c] | param_2[0x22]) >> 3 & 1) == 0) {
      fprintf(_stderr,"[src/libout123/libout123.c:%i] error: bad parameter code %i\n",0xf5,param_3);
    }
LAB_001024e8:
    uVar1 = 0xffffffff;
    goto LAB_0010249c;
  }
  uVar1 = 0;
LAB_0010249c:
  if (param_2[1] != -1) {
    FUN_00104c30(param_2);
  }
  return uVar1;
}

