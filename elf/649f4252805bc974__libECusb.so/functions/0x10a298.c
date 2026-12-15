// 功能：功能未能确认；可见对 libusb_has_capability、calloc 的调用。
// rea decompile_all
// name: libusb_hotplug_register_callback
// address: 0x10a298
// body: available
// range: 0x10a298-0x10a49f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af7c7260612bc4a4cb03b93b0f2fc0067abc2283164d0800a355f8871f8b3f9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int libusb_hotplug_register_callback
              (long param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
              long param_7,long param_8,undefined4 *param_9)

{
  undefined8 *puVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long local_8;
  
  iVar2 = libusb_has_capability(1);
  if (iVar2 == 0) {
    iVar2 = -0xc;
  }
  else if ((((param_4 == 0xffffffff) || ((param_4 & 0xffff0000) == 0)) &&
           ((param_5 == 0xffffffff || ((param_5 & 0xffff0000) == 0)))) &&
          (((param_6 == 0xffffffff || ((param_6 & 0xffffff00) == 0)) && (param_7 != 0)))) {
    if (param_1 == 0) {
      param_1 = usbi_default_context;
    }
    plVar3 = calloc(1,0x50);
    if (plVar3 == (long *)0x0) {
      iVar2 = -0xb;
    }
    else {
      *plVar3 = param_1;
      *(uint *)(plVar3 + 1) = param_4;
      *(uint *)((long)plVar3 + 0xc) = param_5;
      *(uint *)(plVar3 + 2) = param_6;
      *(uint *)((long)plVar3 + 0x14) = param_3;
      *(undefined4 *)(plVar3 + 3) = param_2;
      plVar3[4] = param_7;
      plVar3[6] = param_8;
      *(undefined4 *)(plVar3 + 7) = 0;
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xa0));
      lVar4 = *(long *)(param_1 + 0x98);
      plVar3[8] = param_1 + 0x90;
      plVar3[9] = lVar4;
      plVar5 = *(long **)(param_1 + 0x98);
      *(int *)(plVar3 + 5) = DAT_00126444;
      DAT_00126444 = DAT_00126444 + 1;
      *plVar5 = (long)(plVar3 + 8);
      *(long **)(param_1 + 0x98) = plVar3 + 8;
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xa0));
      if ((param_3 & 1) != 0) {
        iVar2 = libusb_get_device_list(param_1,&local_8);
        if (iVar2 < 0) {
          libusb_hotplug_deregister_callback(param_1,(int)plVar3[5]);
          return iVar2;
        }
        if (iVar2 != 0) {
          lVar4 = 0;
          do {
            puVar1 = (undefined8 *)(local_8 + lVar4);
            lVar4 = lVar4 + 8;
            FUN_00109f28(param_1,*puVar1,1,plVar3);
          } while (((ulong)(iVar2 - 1) + 1) * 8 != lVar4);
        }
        libusb_free_device_list(local_8,1);
      }
      if (param_9 == (undefined4 *)0x0) {
        return 0;
      }
      iVar2 = 0;
      *param_9 = (int)plVar3[5];
    }
  }
  else {
    iVar2 = -2;
  }
  return iVar2;
}

