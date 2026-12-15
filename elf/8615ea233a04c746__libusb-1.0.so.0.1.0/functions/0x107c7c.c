// 功能：功能未能确认；可见对 libusb_has_capability、calloc 的调用。
// rea decompile_all
// name: libusb_hotplug_register_callback
// address: 0x107c7c
// body: available
// range: 0x107c7c-0x107eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong libusb_hotplug_register_callback
                (long param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                long param_7,undefined8 param_8,undefined4 *param_9)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  long local_8;
  
  if ((((((param_2 == 0) || ((param_2 & 0xfffffffc) != 0)) ||
        ((param_3 != 0 && ((param_3 & 0xfffffffe) != 0)))) ||
       ((param_4 != 0xffffffff && ((param_4 & 0xffff0000) != 0)))) ||
      ((param_5 != 0xffffffff && ((param_5 & 0xffff0000) != 0)))) ||
     (((param_6 != 0xffffffff && ((param_6 & 0xffffff00) != 0)) || (param_7 == 0)))) {
    return 0xfffffffe;
  }
  iVar2 = libusb_has_capability(1);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  if (param_1 == 0) {
    param_1 = DAT_00123370;
  }
  pbVar3 = calloc(1,0x30);
  if (pbVar3 == (byte *)0x0) {
    return 0xfffffff5;
  }
  if (param_4 == 0xffffffff) {
    *pbVar3 = (byte)param_2;
  }
  else {
    *pbVar3 = (byte)param_2 | 8;
    *(short *)(pbVar3 + 2) = (short)param_4;
  }
  if (param_5 != 0xffffffff) {
    *(short *)(pbVar3 + 4) = (short)param_5;
    *pbVar3 = *pbVar3 | 0x10;
  }
  if (param_6 != 0xffffffff) {
    pbVar3[6] = (byte)param_6;
    *pbVar3 = *pbVar3 | 0x20;
  }
  *(long *)(pbVar3 + 8) = param_7;
  *(undefined8 *)(pbVar3 + 0x18) = param_8;
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xa8));
  iVar1 = *(int *)(param_1 + 0xa0);
  iVar2 = iVar1 + 1;
  *(int *)(param_1 + 0xa0) = iVar2;
  *(int *)(pbVar3 + 0x10) = iVar1;
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0xa0) = 1;
  }
  *(undefined8 *)(pbVar3 + 0x28) = *(undefined8 *)(param_1 + 0x98);
  *(long *)(pbVar3 + 0x20) = param_1 + 0x90;
  **(long **)(param_1 + 0x98) = (long)(pbVar3 + 0x20);
  *(byte **)(param_1 + 0x98) = pbVar3 + 0x20;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xa8));
  FUN_0010480c(0,4,"libusb_hotplug_register_callback","new hotplug cb %p with handle %d",pbVar3,
               *(undefined4 *)(pbVar3 + 0x10));
  if (((param_3 & 1) != 0) && ((param_2 & 1) != 0)) {
    uVar4 = libusb_get_device_list(param_1,&local_8);
    if ((long)uVar4 < 0) {
      libusb_hotplug_deregister_callback(param_1,*(undefined4 *)(pbVar3 + 0x10));
      return uVar4 & 0xffffffff;
    }
    for (uVar5 = 0; uVar5 != uVar4; uVar5 = uVar5 + 1) {
      FUN_00107964(param_1,*(undefined8 *)(local_8 + uVar5 * 8),1,pbVar3);
    }
    libusb_free_device_list(local_8,1);
  }
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = *(undefined4 *)(pbVar3 + 0x10);
  }
  return 0;
}

