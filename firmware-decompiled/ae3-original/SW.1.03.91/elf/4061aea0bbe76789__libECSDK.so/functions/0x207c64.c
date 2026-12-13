// 功能：功能未能确认；可见对 std::__throw_system_error、ecLog 的调用。
// rea decompile_all
// name: FUN_00207c64
// address: 0x207c64
// body: available
// range: 0x207c64-0x207c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00207c64(long param_1,undefined4 param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined8 uVar2;
  undefined8 uStack_20;
  undefined2 uStack_18;
  undefined2 uStack_10;
  
  __mutex = (pthread_mutex_t *)(param_1 + 0x88);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uStack_20 = 0x120020;
  uStack_18 = 4;
  switch(param_2) {
  case 0:
    uStack_10 = 0x412;
    break;
  case 1:
    uStack_10 = 0x413;
    break;
  case 2:
    uStack_10 = 0x414;
    break;
  case 3:
    uStack_10 = 0x415;
    break;
  case 4:
    uStack_10 = 0x416;
    break;
  case 5:
    uStack_10 = 0x417;
    break;
  case 6:
    uStack_10 = 0x418;
    break;
  case 7:
    uStack_10 = 0x419;
    break;
  case 8:
    uStack_10 = 0x420;
    break;
  case 9:
    uStack_10 = 0x421;
    break;
  case 10:
    uStack_10 = 0x422;
    break;
  case 0xb:
    uStack_10 = 0x423;
    break;
  case 0xc:
    uStack_10 = 0x424;
    break;
  case 0xd:
    uStack_10 = 0x425;
    break;
  case 0xe:
    uStack_10 = 0x426;
    break;
  case 0xf:
    uStack_10 = 0x427;
    break;
  case 0x10:
    uStack_10 = 0x428;
    break;
  case 0x11:
    uStack_10 = 0x429;
    break;
  default:
    ecLog(1,4,"ERROR","[CtrlService]sendSystemKeyEvent: unsupported key=%d",param_2);
    uVar2 = 0xfffffffe;
    goto LAB_00207d7c;
  }
  iVar1 = (**(code **)(**(long **)(param_1 + 0x30) + 0x38))
                    (*(long **)(param_1 + 0x30),&uStack_20,0x1a,1);
  uVar2 = 0;
  if (iVar1 != 0x1a) {
    ecLog(1,4,"ERROR","[CtrlService]sendSystemKeyEvent: failed to send ReqScreenEvent");
    uVar2 = 0xfffffffd;
  }
LAB_00207d7c:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar2;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}

