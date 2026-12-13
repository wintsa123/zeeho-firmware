// 功能：功能未能确认；可见对 libusb_has_capability、calloc 的调用。
// rea decompile_all
// name: libusb_get_device_list
// address: 0x104cac
// body: available
// range: 0x104cac-0x104e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong libusb_get_device_list(long param_1,undefined8 *param_2)

{
  ulong *__ptr;
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong *local_8;
  
  local_8 = malloc(0x50);
  if (local_8 != (ulong *)0x0) {
    *local_8 = 0;
    local_8[1] = 8;
  }
  if (param_1 == 0) {
    param_1 = DAT_00123370;
  }
  FUN_0010480c(0,4,"libusb_get_device_list","");
  if (local_8 == (ulong *)0x0) {
    uVar5 = 0xfffffffffffffff5;
  }
  else {
    iVar1 = libusb_has_capability(1);
    if (iVar1 == 0) {
      iVar1 = (*(code *)0x0)(param_1,&local_8);
      uVar5 = (ulong)iVar1;
    }
    else {
      thunk_FUN_0010ed34();
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x20));
      for (lVar6 = *(long *)(param_1 + 0x18); lVar6 != param_1 + 0x10; lVar6 = *(long *)(lVar6 + 8))
      {
        local_8 = (ulong *)FUN_00104bb8(local_8,lVar6 + -0x58);
        if (local_8 == (ulong *)0x0) {
          uVar5 = 0xfffffffffffffff5;
          goto LAB_00104d58;
        }
      }
      uVar5 = 0;
LAB_00104d58:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x20));
    }
    if (-1 < (int)uVar5) {
      uVar5 = *local_8;
      pvVar2 = calloc(uVar5 + 1,8);
      if (pvVar2 == (void *)0x0) {
        uVar5 = 0xfffffffffffffff5;
      }
      else {
        *(undefined8 *)((long)pvVar2 + uVar5 * 8) = 0;
        for (lVar6 = 0; lVar6 < (long)uVar5; lVar6 = lVar6 + 1) {
          uVar3 = libusb_ref_device(local_8[lVar6 + 2]);
          *(undefined8 *)((long)pvVar2 + lVar6 * 8) = uVar3;
        }
        *param_2 = pvVar2;
      }
    }
    __ptr = local_8;
    if (local_8 != (ulong *)0x0) {
      lVar6 = 1;
      while (uVar4 = lVar6 - 1, lVar6 = lVar6 + 1, uVar4 < *__ptr) {
        libusb_unref_device(__ptr[lVar6]);
      }
      free(__ptr);
    }
  }
  return uVar5;
}

