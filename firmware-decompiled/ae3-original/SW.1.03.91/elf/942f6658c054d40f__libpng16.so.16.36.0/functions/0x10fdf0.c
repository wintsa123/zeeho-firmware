// 功能：功能未能确认；可见将 param_1 写入 lVar4 偏移 0x178 处的操作。
// rea decompile_all
// name: png_image_begin_read_from_memory
// address: 0x10fdf0
// body: available
// range: 0x10fdf0-0x10fea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10fe64 to 0x109bb4 FUN_00109bb4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10fe7c to 0x1092c4 FUN_001092c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 png_image_begin_read_from_memory(long *param_1,long param_2,long param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  
  if (param_1 == (long *)0x0) {
    return 0;
  }
  if ((int)param_1[1] == 1) {
    if (param_2 != 0 && param_3 != 0) {
      iVar1 = FUN_0010f9b4();
      if (iVar1 == 0) {
        return 0;
      }
      plVar2 = (long *)*param_1;
      lVar4 = *plVar2;
      plVar2[3] = param_2;
      plVar2[4] = param_3;
      *(code **)(lVar4 + 0x170) = FUN_0010c184;
      *(long **)(lVar4 + 0x178) = param_1;
      uVar3 = FUN_00109bb4(param_1,FUN_0010dc6c,param_1);
      return uVar3;
    }
    pcVar5 = "png_image_begin_read_from_memory: invalid argument";
  }
  else {
    pcVar5 = "png_image_begin_read_from_memory: incorrect PNG_IMAGE_VERSION";
  }
  uVar3 = FUN_001092c4(param_1,pcVar5);
  return uVar3;
}

