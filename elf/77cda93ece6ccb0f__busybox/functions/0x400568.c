// 功能：功能未能确认；可见发起系统调用或异常请求的操作。
// rea decompile_all
// name: FUN_00400568
// address: 0x400568
// body: available
// range: 0x400568-0x40064b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00400568(int param_1,byte param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auStack_600 [8];
  undefined1 auStack_5f8 [504];
  undefined1 auStack_400 [1024];
  
  if ((param_2 & 1 < param_1) == 0) {
    return (ulong)(1 < param_1);
  }
  uVar3 = FUN_00463880(auStack_600,0x40);
  if (2 < (int)uVar3) {
    FUN_00402470(param_3,"======= Backtrace: =========\n",0x1d);
    FUN_004638f8(auStack_5f8,(int)uVar3 + -1,param_3);
    FUN_00402470(param_3,"======= Memory map: ========\n",0x1d);
    iVar1 = FUN_0045ea68("/proc/self/maps",0);
    do {
      iVar2 = FUN_00402410(iVar1,auStack_400,0x400);
      lVar4 = (long)iVar2;
      if (lVar4 < 1) break;
      iVar2 = FUN_00402470(param_3,auStack_400,lVar4);
    } while (lVar4 == iVar2);
    uVar3 = (ulong)iVar1;
    CallSupervisor(0);
  }
  return uVar3;
}

