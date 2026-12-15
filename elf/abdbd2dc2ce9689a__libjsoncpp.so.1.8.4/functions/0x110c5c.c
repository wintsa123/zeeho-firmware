// 功能：功能未能确认；可见对 std::__cxx11::string::resize 的调用。
// rea decompile_all
// name: FUN_00110c5c
// address: 0x110c5c
// body: available
// range: 0x110c5c-0x110d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00110c5c(long *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  undefined1 *puVar3;
  
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = (long)(param_1 + 2);
  param_1[1] = 0;
  if (param_2 < 0x80) {
                    /* try { // try from 00110c8c to 00110d3b has its CatchHandler @ 00110d7c */
    std::__cxx11::string::resize((ulong)param_1);
    puVar3 = (undefined1 *)*param_1;
  }
  else {
    bVar2 = (byte)param_2;
    if (param_2 < 0x800) {
      std::__cxx11::string::resize((ulong)param_1);
      param_2 = param_2 >> 6 | 0xffffffc0;
      *(byte *)(*param_1 + 1) = bVar2 & 0x3f | 0x80;
      puVar3 = (undefined1 *)*param_1;
    }
    else if (param_2 < 0x10000) {
      std::__cxx11::string::resize((ulong)param_1);
      *(byte *)(*param_1 + 2) = bVar2 & 0x3f | 0x80;
      uVar1 = param_2 >> 6;
      param_2 = param_2 >> 0xc | 0xffffffe0;
      *(byte *)(*param_1 + 1) = (byte)uVar1 & 0x3f | 0x80;
      puVar3 = (undefined1 *)*param_1;
    }
    else {
      if (0x10ffff < param_2) {
        return param_1;
      }
      std::__cxx11::string::resize((ulong)param_1);
      *(byte *)(*param_1 + 3) = bVar2 & 0x3f | 0x80;
      *(byte *)(*param_1 + 2) = (byte)(param_2 >> 6) & 0x3f | 0x80;
      uVar1 = param_2 >> 0xc;
      param_2 = param_2 >> 0x12 | 0xfffffff0;
      *(byte *)(*param_1 + 1) = (byte)uVar1 & 0x3f | 0x80;
      puVar3 = (undefined1 *)*param_1;
    }
  }
  *puVar3 = (char)param_2;
  return param_1;
}

