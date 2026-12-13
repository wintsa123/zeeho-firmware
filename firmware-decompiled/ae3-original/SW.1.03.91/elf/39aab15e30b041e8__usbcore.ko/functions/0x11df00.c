// 功能：功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
// rea decompile_all
// name: usb_hub_create_port_device
// address: 0x11df00
// body: available
// range: 0x11df00-0x11e113 inclusive
// range: 0x11e118-0x11e13b inclusive
// range: 0x11e140-0x11e1cb inclusive
// range: 0x11e1d0-0x11e1e3 inclusive
// range: 0x11e1e8-0x11e227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_hub_create_port_device(undefined8 *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  _mcount();
  lVar10 = param_1[1];
  lVar5 = kmem_cache_alloc_trace(_DAT_00129668,0x24080c0,0x308);
  if (lVar5 == 0) {
    return -0xc;
  }
  lVar6 = kmem_cache_alloc_trace(___unregister_chrdev,0x24080c0,0x38);
  *(long *)(lVar5 + 0x2c8) = lVar6;
  if (lVar6 == 0) {
    kfree(lVar5);
    return -0xc;
  }
  lVar6 = (long)param_2 * 8 + -8;
  *(long *)(param_1[0x3f] + lVar6) = lVar5;
  *(char *)(lVar5 + 0x300) = (char)param_2;
  set_bit(param_2,param_1 + 0x10);
  *(undefined8 *)(lVar5 + 8) = *param_1;
  if (*(char *)(lVar10 + 0x34e) == '\x03') {
    *(byte *)(lVar5 + 0x301) = *(byte *)(lVar5 + 0x301) | 6;
    *(undefined ***)(lVar5 + 0x290) = &PTR_DAT_00127b10;
  }
  else {
    *(undefined ***)(lVar5 + 0x290) = &PTR_DAT_00127b28;
  }
  lVar10 = param_1[1];
  *(undefined ***)(lVar5 + 0x60) = &usb_port_device_type;
  *(undefined ***)(lVar5 + 0x98) = &PTR_DAT_00127b68;
  if (*(char *)(lVar10 + 0x34e) == '\x03') {
    *(byte *)(lVar5 + 0x301) = *(byte *)(lVar5 + 0x301) | 1;
    lVar9 = *(long *)(lVar10 + 0xe8);
  }
  else {
    lVar9 = *(long *)(lVar10 + 0xe8);
  }
  if (lVar9 == 0) {
    lVar9 = *(long *)(lVar10 + 0xa8);
  }
  lVar10 = lVar5 + 8;
  dev_set_name(lVar10,"%s-port%d",lVar9,param_2);
  __mutex_init(lVar5 + 0x2d8,"&port_dev->status_lock",0x128918);
  iVar4 = device_register(lVar10);
  if (iVar4 != 0) {
    put_device(lVar10);
    return iVar4;
  }
  iVar4 = dev_pm_qos_add_request(lVar10,*(undefined8 *)(lVar5 + 0x2c8),3,1);
  if (iVar4 < 0) {
    device_unregister(lVar10);
    return iVar4;
  }
  lVar9 = *(long *)(param_1[0x3f] + lVar6);
  if (*(int *)(lVar9 + 0x2d4) == 0) {
    lVar11 = param_1[1];
    if (*(long *)(lVar11 + 0x38) == 0) {
      lVar11 = *(long *)(*(long *)(lVar11 + 0x40) + 0x1f0);
      if (lVar11 == 0) goto LAB_0011e0a4;
      lVar11 = *(long *)(lVar11 + 0x60);
    }
    else {
      lVar7 = usb_hub_to_struct_hub();
      if (((lVar7 == 0) ||
          (lVar11 = *(long *)(*(long *)(lVar7 + 0x1f8) + (ulong)*(byte *)(lVar11 + 0x482) * 8 + -8),
          lVar11 == 0)) || (plVar8 = *(long **)(lVar11 + 0x2c0), plVar8 == (long *)0x0))
      goto LAB_0011e0a4;
      lVar11 = *plVar8;
    }
    lVar7 = usb_hub_to_struct_hub(lVar11);
    if (((lVar7 != 0) && (param_2 <= *(int *)(lVar11 + 0x4b8))) &&
       ((lVar6 = *(long *)(*(long *)(lVar7 + 0x1f8) + lVar6), lVar6 != 0 &&
        ((*(int *)(lVar6 + 0x2d4) == 0 && (iVar4 = FUN_0011dc78(lVar9), iVar4 != 0)))))) {
      FUN_0011ddd0();
    }
  }
  else {
    usb_for_each_dev(lVar9,FUN_0011de30);
  }
LAB_0011e0a4:
  __pm_runtime_set_status(lVar10,0);
  piVar1 = (int *)(lVar5 + 0x178);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  pm_runtime_enable(lVar10);
  if ((*(byte *)(lVar5 + 0xb4) >> 2 & 1) == 0) {
    *(byte *)(lVar5 + 0xb4) = *(byte *)(lVar5 + 0xb4) | 2;
  }
  if ((param_1 != (undefined8 *)0x0) && ((*(ushort *)(param_1[0x13] + 3) & 3) < 2)) {
    iVar4 = dev_pm_qos_expose_flags(lVar10,1);
    if (iVar4 < 0) {
      dev_warn(lVar10,"failed to expose pm_qos_no_poweroff\n");
    }
    else {
      iVar4 = dev_pm_qos_remove_request(*(undefined8 *)(lVar5 + 0x2c8));
      if (-1 < iVar4) {
        kfree(*(undefined8 *)(lVar5 + 0x2c8));
        *(undefined8 *)(lVar5 + 0x2c8) = 0;
        return 0;
      }
    }
  }
  return 0;
}

