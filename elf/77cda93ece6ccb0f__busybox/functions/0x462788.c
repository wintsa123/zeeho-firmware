// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_00462788
// address: 0x462788
// body: available
// range: 0x462788-0x4627db inclusive
// range: 0x4627e0-0x46287b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00462788(int param_1,undefined *param_2,long param_3,int param_4)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (DAT_00529f18 == 0) {
    uVar3 = (ulong)param_1;
    CallSupervisor(0);
    if (0xfffffffffffff000 < uVar3) {
      lVar1 = tpidr_el0;
      uVar3 = 0xffffffffffffffff;
      *(int *)((undefined *)0x80 + lVar1) = -param_1;
    }
    return uVar3;
  }
  uVar2 = FUN_00463468();
  uVar3 = (ulong)param_1;
  uVar4 = (ulong)param_4;
  CallSupervisor(0);
  if (0xfffffffffffff000 < uVar3) {
    param_2 = (undefined *)0x80;
    uVar4 = (ulong)(uint)-param_1;
    param_3 = tpidr_el0;
    uVar3 = 0xffffffffffffffff;
    *(int *)((undefined *)0x80 + param_3) = -param_1;
  }
  FUN_00463528(0xce,uVar2,param_2,param_3,uVar4,0,0);
  return uVar3;
}

