// 功能：功能未能确认；检查 local_28 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004546f0
// address: 0x4546f0
// body: available
// range: 0x4546f0-0x4549ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004546f0(ulong param_1,uint param_2,ulong *param_3,uint *param_4,uint *param_5,
                 ulong *param_6,uint *param_7,long *param_8)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint local_2c;
  ulong local_28;
  uint local_4;
  
  if ((int)param_2 < 1) {
    return;
  }
  uVar1 = (uint)param_1 & 7;
  if (DAT_004caf48 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)param_1 & 7;
  }
  if (7 < uVar1) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
                 ,0xef,"%s: Assertion `%s\' failed.",
                 "void aarch64_align_watchpoint(CORE_ADDR, int, CORE_ADDR*, int*, int*, CORE_ADDR*, int*, CORE_ADDR*)"
                 ,"offset >= 0 && offset < alignment");
  }
  if (param_1 < param_1 - uVar1) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
                 ,0xf0,"%s: Assertion `%s\' failed.",
                 "void aarch64_align_watchpoint(CORE_ADDR, int, CORE_ADDR*, int*, int*, CORE_ADDR*, int*, CORE_ADDR*)"
                 ,"aligned_addr >= 0 && aligned_addr <= addr");
  }
  if (param_2 + uVar1 == 0) {
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
                 ,0xf1,"%s: Assertion `%s\' failed.",
                 "void aarch64_align_watchpoint(CORE_ADDR, int, CORE_ADDR*, int*, int*, CORE_ADDR*, int*, CORE_ADDR*)"
                 ,"offset + len > 0");
  }
  local_2c = param_2;
  local_28 = param_1;
  if (7 < param_2 + uVar1) {
    if (DAT_004caf48 == '\0') {
      local_4 = 8;
    }
    else {
      local_4 = 8 - uVar1;
    }
    local_2c = (param_2 + uVar1) - 8;
    local_28 = param_1 + (8 - uVar1);
    if ((local_28 & 7) == 0) goto LAB_0045494c;
    FUN_0040d58c("/home/tcwg-buildslave/workspace/tcwg-make-release_1/snapshots/binutils-gdb.git~gdb-8.2-branch/gdb/gdbserver/../nat/aarch64-linux-hw-point.c"
                 ,0xfb,"%s: Assertion `%s\' failed.",
                 "void aarch64_align_watchpoint(CORE_ADDR, int, CORE_ADDR*, int*, int*, CORE_ADDR*, int*, CORE_ADDR*)"
                 ,"(addr & (alignment - 1)) == 0");
  }
  if (DAT_004caf48 == '\0') {
    local_4 = (uint)(byte)(&DAT_0048d3e0)[(local_2c + uVar1) - 1];
  }
  else {
    local_4 = local_2c;
  }
  local_28 = local_28 + (long)(int)local_2c;
  local_2c = 0;
LAB_0045494c:
  if (param_3 != (ulong *)0x0) {
    *param_3 = param_1 - uVar1;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar2;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = local_4;
  }
  if (param_6 != (ulong *)0x0) {
    *param_6 = local_28;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = local_2c;
  }
  if (param_8 != (long *)0x0) {
    lVar3 = FUN_0040cf24(*param_8 + 8,8);
    *param_8 = lVar3;
  }
  return;
}

