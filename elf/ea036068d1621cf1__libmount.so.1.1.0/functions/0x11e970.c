// 功能：功能未能确认；可见对 __errno_location、vsnprintf 的调用。
// rea decompile_all
// name: FUN_0011e970
// address: 0x11e970
// body: available
// range: 0x11e970-0x11ea63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0011e970(int param_1,char *param_2,size_t param_3,char *param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *local_e0;
  undefined1 *puStack_d8;
  undefined8 *local_d0;
  undefined8 uStack_c8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar3 = 0;
  if (param_1 != 0) {
    local_20 = param_5;
    uStack_18 = param_6;
    local_10 = param_7;
    uStack_8 = param_8;
    piVar2 = __errno_location();
    iVar1 = -param_1;
    if (-1 < param_1) {
      iVar1 = param_1;
    }
    *piVar2 = iVar1;
    if (param_2 != (char *)0x0) {
      uStack_c8 = 0xffffff80ffffffe0;
      local_e0 = (undefined1 *)register0x00000008;
      puStack_d8 = (undefined1 *)register0x00000008;
      local_d0 = &local_20;
      vsnprintf(param_2,param_3,param_4,&local_e0);
    }
    iVar1 = *piVar2;
    if (iVar1 == 0xc) {
      uVar3 = 2;
    }
    else if ((iVar1 == 0x16) || (iVar1 == 1)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0x20;
    }
  }
  return uVar3;
}

