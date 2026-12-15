// 功能：功能未能确认；可见对 std::__cxx11::string::empty 的调用。
// rea decompile_all
// name: FUN_00409e08
// address: 0x409e08
// body: available
// range: 0x409e08-0x409fef inclusive
// range: 0x40a004-0x40a00f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35a6ba3902a8da508f06d7c8862ac3d0759d5a2c92d7b3604cad4df32a370aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409e08(long param_1,long param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  string asStack_30 [47];
  char local_1;
  
  local_1 = *(int *)(param_1 + 0x168) == 1;
  if (*(int *)(param_2 + 0x20) == 1) {
    if (param_3 == '\0') {
      lVar3 = FUN_0040a968(param_1 + 0xf8);
      if ((lVar3 == 0) || (lVar3 = FUN_0040ad88(param_1 + 0xf8), *(int *)(lVar3 + 0x20) != 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_0040adbc(param_1 + 0xf8);
      }
      *(char *)(param_1 + 0xba) = local_1;
    }
    else {
      FUN_0040ac14(param_1 + 0xf8);
      *(undefined1 *)(param_1 + 0xba) = 1;
    }
    FUN_0040ae24(param_1 + 0xf8,param_2);
  }
  else {
    FUN_0040a488(asStack_30);
                    /* try { // try from 00409eec to 00409fe3 has its CatchHandler @ 00409ff0 */
    std::__cxx11::string::operator=(asStack_30,"");
    lVar3 = FUN_0040a968(param_1 + 0xf8);
    if ((lVar3 == 0) || (lVar3 = FUN_0040ad88(param_1 + 0xf8), *(int *)(lVar3 + 0x20) != 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar4 = FUN_0040ad88(param_1 + 0xf8);
      FUN_0040a4e8(asStack_30,uVar4);
      FUN_0040adbc(param_1 + 0xf8);
    }
    else if (local_1 != '\0') {
      FUN_0040a4e8(asStack_30,param_1 + 0x148);
    }
    if (param_3 == '\0') {
      *(char *)(param_1 + 0xba) = local_1;
    }
    else {
      FUN_0040ac14(param_1 + 0xf8);
      *(undefined1 *)(param_1 + 0xba) = 1;
    }
    FUN_0040ae24(param_1 + 0xf8,param_2);
    cVar2 = std::__cxx11::string::empty(asStack_30);
    if (cVar2 != '\x01') {
      FUN_0040ae24(param_1 + 0xf8,asStack_30);
    }
    FUN_0040a4a8(asStack_30);
  }
  return;
}

