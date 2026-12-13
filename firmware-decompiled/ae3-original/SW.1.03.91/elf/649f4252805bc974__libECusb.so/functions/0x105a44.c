// 功能：功能未能确认；可见对 usbi_log、libusb_has_capability 的调用。
// rea decompile_all
// name: FUN_00105a44
// address: 0x105a44
// body: available
// range: 0x105a44-0x105a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00105a44(long param_1,undefined8 *param_2)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  ulong *__ptr;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puStack_8;
  
  puStack_8 = malloc(0x50);
  if (puStack_8 != (ulong *)0x0) {
    *puStack_8 = 0;
    puStack_8[1] = 8;
  }
  if (param_1 == 0) {
    param_1 = usbi_default_context;
  }
  usbi_log(0,4,"libusb_get_device_list","");
  if (puStack_8 == (ulong *)0x0) {
    return 0xfffffffffffffff5;
  }
  iVar1 = libusb_has_capability(1);
  if (iVar1 == 0) {
    iVar1 = (*(code *)0x0)(param_1,&puStack_8);
    uVar8 = (ulong)iVar1;
LAB_00105ad0:
    uVar5 = *puStack_8;
    __ptr = puStack_8;
    uVar7 = uVar5;
    if ((int)uVar8 < 0) goto LAB_00105adc;
  }
  else {
    linux_netlink_hotplug_poll();
    __mutex = (pthread_mutex_t *)(param_1 + 0x20);
    pthread_mutex_lock(__mutex);
    lVar4 = *(long *)(param_1 + 0x18);
    if (param_1 + 0x10 != lVar4) {
      do {
        puStack_8 = (ulong *)discovered_devs_append(puStack_8,lVar4 + -0x58);
        if (puStack_8 == (ulong *)0x0) {
          uVar8 = 0xfffffffffffffff5;
          goto LAB_00105bfc;
        }
        lVar4 = *(long *)(lVar4 + 8);
      } while (param_1 + 0x10 != lVar4);
      uVar8 = 0;
LAB_00105bfc:
      pthread_mutex_unlock(__mutex);
      goto LAB_00105ad0;
    }
    pthread_mutex_unlock(__mutex);
    uVar5 = *puStack_8;
  }
  __ptr = puStack_8;
  pvVar2 = calloc(uVar5 + 1,8);
  uVar7 = uVar5;
  if (pvVar2 == (void *)0x0) {
    uVar8 = 0xfffffffffffffff5;
  }
  else {
    *(undefined8 *)((long)pvVar2 + uVar5 * 8) = 0;
    if (0 < (long)uVar5) {
      uVar8 = 0;
      do {
        uVar3 = libusb_ref_device(__ptr[uVar8 + 2]);
        *(undefined8 *)((long)pvVar2 + uVar8 * 8) = uVar3;
        uVar8 = uVar8 + 1;
        __ptr = puStack_8;
      } while (uVar5 != uVar8);
      uVar7 = *puStack_8;
    }
    *param_2 = pvVar2;
    uVar8 = uVar5;
  }
LAB_00105adc:
  if (uVar7 != 0) {
    uVar5 = 0;
    puVar6 = __ptr + 2;
    do {
      uVar5 = uVar5 + 1;
      libusb_unref_device(*puVar6);
      puVar6 = puVar6 + 1;
    } while (uVar5 < *__ptr);
  }
  free(__ptr);
  return uVar8;
}

