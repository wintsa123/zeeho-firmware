// 功能：功能未能确认；可见对 __errno_location、SBORROW8 的调用。
// rea decompile_all
// name: libusb_get_next_timeout
// address: 0x1093a8
// body: available
// range: 0x1093a8-0x10955f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 libusb_get_next_timeout(long param_1,long *param_2)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  long lVar7;
  long local_10;
  long lStack_8;
  
  if (param_1 == 0) {
    param_1 = DAT_00123370;
  }
  else {
  }
  if (*(int *)(param_1 + 0x240) < 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0xe8);
    pthread_mutex_lock(__mutex);
    lVar4 = *(long *)(param_1 + 0xe0);
    if (lVar4 == param_1 + 0xd8) {
      pthread_mutex_unlock(__mutex);
      pcVar6 = "no URBs, no timeout!";
    }
    else {
      for (; param_1 + 0xd8 != lVar4; lVar4 = *(long *)(lVar4 + 8)) {
        if ((*(byte *)(lVar4 + 0x39) & 3) == 0) {
          lVar7 = *(long *)(lVar4 + 0x20);
          lVar4 = *(long *)(lVar4 + 0x28);
          goto LAB_0010945c;
        }
      }
      lVar4 = 0;
      lVar7 = 0;
LAB_0010945c:
      pthread_mutex_unlock(__mutex);
      if ((lVar7 != 0) || (lVar4 != 0)) {
        iVar3 = FUN_0010ca48(0,&local_10);
        if (iVar3 < 0) {
          piVar5 = __errno_location();
          FUN_0010480c(param_1,1,"libusb_get_next_timeout",
                       "failed to read monotonic clock, errno=%d",*piVar5);
          return 0;
        }
        bVar2 = SBORROW8(local_10,lVar7);
        lVar1 = local_10 - lVar7;
        lStack_8 = lStack_8 / 1000;
        if (local_10 == lVar7) {
          bVar2 = SBORROW8(lStack_8,lVar4);
          lVar1 = lStack_8 - lVar4;
        }
        if (lVar1 < 0 == bVar2) {
          FUN_0010480c(0,4,"libusb_get_next_timeout","first timeout already expired");
          *param_2 = 0;
          param_2[1] = 0;
        }
        else {
          lVar4 = lVar4 - lStack_8;
          *param_2 = lVar7 - local_10;
          param_2[1] = lVar4;
          if (lVar4 < 0) {
            *param_2 = (lVar7 - local_10) + -1;
            param_2[1] = lVar4 + 1000000;
          }
          FUN_0010480c(0,4,"libusb_get_next_timeout","next timeout in %d.%06ds",*param_2,param_2[1])
          ;
        }
        return 1;
      }
      pcVar6 = "no URB with timeout or all handled by OS; no timeout!";
    }
    FUN_0010480c(0,4,"libusb_get_next_timeout",pcVar6);
  }
  return 0;
}

