// 功能：功能未能确认；可见对 calloc、libusb_unref_device 的调用。
// rea decompile_all
// name: libusb_init
// address: 0x105b74
// body: available
// range: 0x105b74-0x105e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_init(undefined8 *param_1)

{
  pthread_mutex_t *__mutex;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *__ptr;
  int *piVar5;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00123390);
  if (DAT_00123380 == 0) {
    FUN_0010ca48(1,&DAT_00123380);
  }
  if ((param_1 == (undefined8 *)0x0) && (DAT_00123370 != (int *)0x0)) {
    FUN_0010480c(0,4,"libusb_init","reusing default context");
    DAT_001233c0 = DAT_001233c0 + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00123390);
LAB_00105c10:
    iVar4 = 0;
  }
  else {
    __ptr = calloc(1,600);
    if (__ptr == (int *)0x0) {
      iVar4 = -0xb;
    }
    else {
      iVar4 = FUN_001040d4();
      *__ptr = iVar4;
      if (iVar4 != 0) {
        __ptr[1] = 1;
      }
      if (DAT_00123370 == (int *)0x0) {
        DAT_001233c0 = DAT_001233c0 + 1;
        DAT_00123370 = __ptr;
        FUN_0010480c(0,4,"libusb_init","created default context");
      }
      __mutex = (pthread_mutex_t *)(__ptr + 8);
      FUN_0010480c(0,4,"libusb_init","libusb v%u.%u.%u.%u%s",1,0,0x16,0x2c30,"");
      FUN_001040cc(__mutex);
      FUN_001040cc((pthread_mutex_t *)(__ptr + 0x18));
      FUN_001040cc((pthread_mutex_t *)(__ptr + 0x2a));
      *(int **)(__ptr + 0x14) = __ptr + 0x14;
      *(int **)(__ptr + 0x16) = __ptr + 0x14;
      piVar1 = __ptr + 4;
      *(int **)(__ptr + 4) = piVar1;
      *(int **)(__ptr + 6) = piVar1;
      *(int **)(__ptr + 0x24) = __ptr + 0x24;
      *(int **)(__ptr + 0x26) = __ptr + 0x24;
      __ptr[0x28] = 1;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001233c8);
      if (DAT_00123340 != 0) {
        DAT_00123340 = 0;
        DAT_00123488 = &DAT_00123488;
        DAT_00123490 = (int *)&DAT_00123488;
      }
      piVar3 = __ptr + 0x92;
      *(undefined8 ***)(__ptr + 0x92) = &DAT_00123488;
      *(int **)(__ptr + 0x94) = DAT_00123490;
      *(int **)DAT_00123490 = piVar3;
      DAT_00123490 = piVar3;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001233c8);
      iVar4 = FUN_0010d880(__ptr);
      if (iVar4 == 0) {
        iVar4 = FUN_001099fc(__ptr);
        if (-1 < iVar4) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00123390);
          if (param_1 != (undefined8 *)0x0) {
            *param_1 = __ptr;
          }
          goto LAB_00105c10;
        }
        FUN_0010cf60(__ptr);
      }
      if (DAT_00123370 == __ptr) {
        DAT_00123370 = (int *)0x0;
        DAT_001233c0 = DAT_001233c0 + -1;
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_001233c8);
      FUN_0010402c(piVar3);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001233c8);
      pthread_mutex_lock(__mutex);
      piVar5 = *(int **)(*(int **)(__ptr + 6) + 2);
      piVar3 = *(int **)(__ptr + 6);
      while (piVar2 = piVar5, piVar5 = piVar3 + -0x16, piVar1 != piVar3) {
        FUN_0010402c();
        libusb_unref_device(piVar5);
        piVar5 = *(int **)(piVar2 + 2);
        piVar3 = piVar2;
      }
      pthread_mutex_unlock(__mutex);
      pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 0x18));
      pthread_mutex_destroy(__mutex);
      pthread_mutex_destroy((pthread_mutex_t *)(__ptr + 0x2a));
      free(__ptr);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00123390);
  }
  return iVar4;
}

