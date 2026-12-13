// 功能：功能未能确认；可见使用内存屏障、发起系统调用或异常请求的操作。
// rea decompile_all
// name: __kernel_gettimeofday
// address: 0x100300
// body: available
// range: 0x100300-0x10039b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c3e97b99fd055145955f46730089030bdfb08886b301dd9464c5888fe67f8097
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * __kernel_gettimeofday(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_1 != (long *)0x0) {
    do {
    } while ((_DAT_000ff048 & 1) != 0);
    DataMemoryBarrier(2,1);
    if (_DAT_000ff060 != 0) {
      CallSupervisor(0);
      return param_1;
    }
    DataMemoryBarrier(2,1);
    uVar6 = 1000000000L << ((ulong)_DAT_000ff050 & 0x3f);
    InstructionSynchronizationBarrier();
    lVar4 = cntvct_el0;
    uVar1 = (lVar4 - _DAT_000ff000 & 0xffffffffffffffU) * (ulong)_DAT_000ff04c + _DAT_000ff020;
    uVar2 = 0;
    if (uVar6 != 0) {
      uVar2 = uVar1 / uVar6;
    }
    uVar7 = 1000L << ((ulong)_DAT_000ff050 & 0x3f);
    uVar3 = 0;
    if (uVar7 != 0) {
      uVar3 = (uVar1 - uVar2 * uVar6) / uVar7;
    }
    *param_1 = _DAT_000ff018 + uVar2;
    param_1[1] = uVar3;
  }
  uVar5 = _DAT_000ff05c;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _DAT_000ff058;
    param_2[1] = uVar5;
  }
  return (long *)0x0;
}

