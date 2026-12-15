// 功能：功能未能确认；可见使用内存屏障、同步指令流的操作。
// rea decompile_all
// name: __kernel_clock_gettime
// address: 0x1003a0
// body: available
// range: 0x1003a0-0x1003b7 inclusive
// range: 0x1003c0-0x1003db inclusive
// range: 0x1003e0-0x100453 inclusive
// range: 0x100460-0x100503 inclusive
// range: 0x100510-0x1005a3 inclusive
// range: 0x1005b0-0x1005db inclusive
// range: 0x1005e0-0x10064b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c3e97b99fd055145955f46730089030bdfb08886b301dd9464c5888fe67f8097
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong __kernel_clock_gettime(ulong param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  lVar2 = _DAT_000ff030;
  switch(param_1 & 0xffffffff) {
  case 0:
    do {
    } while ((_DAT_000ff048 & 1) != 0);
    DataMemoryBarrier(2,1);
    if (_DAT_000ff060 == 0) {
      uVar4 = (ulong)_DAT_000ff050;
      DataMemoryBarrier(2,1);
      uVar6 = 1000000000L << (uVar4 & 0x3f);
      InstructionSynchronizationBarrier();
      lVar2 = cntvct_el0;
      uVar3 = (lVar2 - _DAT_000ff000 & 0xffffffffffffffU) * (ulong)_DAT_000ff04c + _DAT_000ff020;
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar3 / uVar6;
      }
      *param_2 = _DAT_000ff018 + uVar1;
      param_2[1] = uVar3 - uVar1 * uVar6 >> (uVar4 & 0x3f);
      return 0;
    }
    break;
  case 1:
    do {
    } while ((_DAT_000ff048 & 1) != 0);
    DataMemoryBarrier(2,1);
    if (_DAT_000ff060 == 0) {
      uVar4 = (ulong)_DAT_000ff050;
      DataMemoryBarrier(2,1);
      uVar6 = 1000000000L << (uVar4 & 0x3f);
      InstructionSynchronizationBarrier();
      lVar2 = cntvct_el0;
      uVar3 = (lVar2 - _DAT_000ff000 & 0xffffffffffffffU) * (ulong)_DAT_000ff04c + _DAT_000ff020;
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar3 / uVar6;
      }
      lVar2 = _DAT_000ff018 + uVar1 + _DAT_000ff038;
      uVar3 = (uVar3 - uVar1 * uVar6) + (_DAT_000ff040 << (uVar4 & 0x3f));
      if ((long)uVar6 <= (long)uVar3) {
        uVar3 = uVar3 - uVar6;
        lVar2 = lVar2 + 1;
      }
      if ((long)uVar3 < 0) {
        uVar3 = uVar3 + uVar6;
        lVar2 = lVar2 + -1;
      }
      *param_2 = lVar2;
      param_2[1] = uVar3 >> (uVar4 & 0x3f);
      return 0;
    }
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    do {
    } while ((_DAT_000ff048 & 1) != 0);
    DataMemoryBarrier(2,1);
    if (_DAT_000ff060 == 0) {
      uVar3 = (ulong)_DAT_000ff050;
      DataMemoryBarrier(2,1);
      uVar1 = 1000000000L << (uVar3 & 0x3f);
      InstructionSynchronizationBarrier();
      lVar2 = cntvct_el0;
      uVar6 = (lVar2 - _DAT_000ff000 & 0xffffffffffffffU) * (ulong)_DAT_000ff054;
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar4 = uVar6 / uVar1;
      }
      lVar2 = uVar4 + _DAT_000ff008;
      uVar4 = (uVar6 - uVar4 * uVar1) + _DAT_000ff010;
      if ((long)uVar1 <= (long)uVar4) {
        uVar4 = uVar4 - uVar1;
        lVar2 = lVar2 + 1;
      }
      if ((long)uVar4 < 0) {
        uVar4 = uVar4 + uVar1;
        lVar2 = lVar2 + -1;
      }
      *param_2 = lVar2;
      param_2[1] = uVar4 >> (uVar3 & 0x3f);
      return 0;
    }
    break;
  case 5:
    do {
    } while ((_DAT_000ff048 & 1) != 0);
    DataMemoryBarrier(2,1);
    DataMemoryBarrier(2,1);
    *param_2 = _DAT_000ff028;
    param_2[1] = lVar2;
    return 0;
  case 6:
    do {
    } while ((_DAT_000ff048 & 1) != 0);
    DataMemoryBarrier(2,1);
    DataMemoryBarrier(2,1);
    lVar2 = _DAT_000ff028 + _DAT_000ff038;
    lVar5 = _DAT_000ff030 + _DAT_000ff040;
    if (999999999 < lVar5) {
      lVar5 = lVar5 + -1000000000;
      lVar2 = lVar2 + 1;
    }
    if (lVar5 < 0) {
      lVar5 = lVar5 + 1000000000;
      lVar2 = lVar2 + -1;
    }
    *param_2 = lVar2;
    param_2[1] = lVar5;
    return 0;
  }
  CallSupervisor(0);
  return param_1;
}

