// 功能：功能未能确认；检查条件 *param_3 == 2。
// rea decompile_all
// name: FUN_00429da8
// address: 0x429da8
// body: available
// range: 0x429da8-0x429ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00429da8(long param_1,long param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  if (*(uint *)(param_2 + 0x10) < 0xc) {
    (**(code **)(param_1 + 0x98))(param_1,"[|enc]");
  }
  else {
    uVar3 = param_3[2];
    iVar1 = *(int *)(param_2 + 0x14);
    if (uVar3 == 0) {
      pcVar2 = "(unprotected): ";
    }
    else {
      pcVar2 = "(";
    }
    (**(code **)(param_1 + 0x98))(param_1,pcVar2);
    if ((uVar3 >> 0xb & 1) != 0) {
      pcVar2 = ",";
      if (uVar3 == 0x800) {
        pcVar2 = "): ";
      }
      uVar3 = uVar3 & 0xfffff7ff;
      (**(code **)(param_1 + 0x98))(param_1,"%s%s","authentic",pcVar2);
    }
    if ((uVar3 >> 10 & 1) != 0) {
      pcVar2 = ",";
      if (uVar3 == 0x400) {
        pcVar2 = "): ";
      }
      (**(code **)(param_1 + 0x98))(param_1,"%s%s","confidential",pcVar2);
    }
    uVar3 = (param_3[1] & 0xff00ff00U) >> 8 | (param_3[1] & 0xff00ffU) << 8;
    (**(code **)(param_1 + 0x98))(param_1,"SPI 0x%08x: ",uVar3 >> 0x10 | uVar3 << 0x10);
    if (*param_3 == 2) {
      FUN_00434280(param_1,param_3 + 3,iVar1 + -0xc);
    }
    else if (*param_3 == 10) {
      FUN_00435310(param_1);
    }
  }
  return 0xc;
}

