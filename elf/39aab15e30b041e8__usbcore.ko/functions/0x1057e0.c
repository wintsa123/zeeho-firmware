// 功能：功能未能确认；可见对 _mcount、device_init_wakeup 的调用。
// rea decompile_all
// name: usb_new_device
// address: 0x1057e0
// body: available
// range: 0x1057e0-0x105a23 inclusive
// range: 0x105a28-0x105a6b inclusive
// range: 0x105a70-0x105aab inclusive
// range: 0x105ab0-0x105b0b inclusive
// range: 0x105b10-0x105b8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_new_device(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  size_t sVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  
  piVar1 = param_1 + 0x26;
  _mcount();
  if (*(long *)(param_1 + 0xe) != 0) {
    device_init_wakeup(piVar1,0);
  }
  __pm_runtime_set_status(piVar1,0);
  piVar2 = param_1 + 0x82;
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar6) {
      *piVar2 = *piVar2 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  __pm_runtime_use_autosuspend(piVar1,1);
  pm_runtime_enable(piVar1);
  usb_disable_autosuspend(param_1);
  if ((*(long *)(param_1 + 0xda) == 0) && (iVar7 = usb_get_configuration(param_1), iVar7 < 0)) {
    if (iVar7 != -0x13) {
      dev_err(piVar1,"can\'t read configurations, error %d\n",iVar7);
    }
    goto LAB_001059e0;
  }
  uVar8 = usb_cache_string(param_1,*(undefined1 *)((long)param_1 + 0x357));
  *(undefined8 *)(param_1 + 0x124) = uVar8;
  uVar8 = usb_cache_string(param_1,*(undefined1 *)((long)param_1 + 0x356));
  *(undefined8 *)(param_1 + 0x126) = uVar8;
  uVar8 = usb_cache_string(param_1,(char)param_1[0xd6]);
  *(undefined8 *)(param_1 + 0x128) = uVar8;
  usb_detect_interface_quirks(param_1);
  pcVar11 = *(char **)(param_1 + 0x128);
  param_1[0xb6] = *param_1 + -1 + (*(int *)(*(long *)(param_1 + 0x10) + 8) + -1) * 0x80 | 0xbd00000;
  if (pcVar11 != (char *)0x0) {
    sVar9 = strlen(pcVar11);
    add_device_randomness(pcVar11,sVar9 & 0xffffffff);
  }
  pcVar11 = *(char **)(param_1 + 0x124);
  if (pcVar11 != (char *)0x0) {
    sVar9 = strlen(pcVar11);
    add_device_randomness(pcVar11,sVar9 & 0xffffffff);
  }
  pcVar11 = *(char **)(param_1 + 0x126);
  if (pcVar11 != (char *)0x0) {
    sVar9 = strlen(pcVar11);
    add_device_randomness(pcVar11,sVar9 & 0xffffffff);
  }
  if ((*(byte *)(param_1 + 0x51) >> 2 & 1) == 0) {
    *(byte *)(param_1 + 0x51) = *(byte *)(param_1 + 0x51) | 2;
  }
  lVar10 = *(long *)(param_1 + 0xe);
  if (lVar10 != 0) {
    bVar4 = *(byte *)((long)param_1 + 0x482);
    if ((*(long *)(lVar10 + 0x370) == 0) || (*(int *)(lVar10 + 0x4b8) == 0)) {
      lVar12 = 0;
      uVar3 = *(uint *)(*(long *)(lRam00000000000001f8 + (ulong)bVar4 * 8 + -8) + 0x2d0);
    }
    else {
      lVar12 = *(long *)(*(long *)(*(long *)(lVar10 + 0x370) + 0x98) + 0xd0);
      uVar3 = *(uint *)(*(long *)(*(long *)(lVar12 + 0x1f8) + (ulong)bVar4 * 8 + -8) + 0x2d0);
    }
    if (uVar3 == 1) {
      param_1[0x13b] = 1;
    }
    else if ((uVar3 == 0) || (3 < uVar3)) {
      lVar12 = *(long *)(lVar12 + 0x98);
      if ((*(ushort *)(lVar12 + 3) >> 2 & 1) != 0) {
        if (*(char *)(lVar10 + 0x34e) == '\x03') {
          uVar3 = (int)(uint)*(ushort *)(lVar12 + 10) >> (bVar4 & 0x1f);
        }
        else {
          uVar3 = (int)(uint)*(byte *)(lVar12 + (ulong)(bVar4 >> 3) + 7) >> (bVar4 & 7);
        }
        if ((uVar3 & 1) != 0) goto LAB_00105970;
        param_1[0x13b] = 1;
      }
    }
    else {
LAB_00105970:
      param_1[0x13b] = 2;
    }
  }
  iVar7 = device_add(piVar1);
  if (iVar7 == 0) {
    lVar10 = *(long *)(param_1 + 0xe);
    if (lVar10 == 0) {
LAB_00105b2c:
      usb_create_ep_devs(piVar1,param_1 + 0x12,param_1);
      *(undefined8 *)(param_1 + 0x8a) = _jiffies;
      __pm_runtime_suspend(piVar1,0xc);
      return 0;
    }
    if (*(long *)(lVar10 + 0x370) == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = 0;
      if (*(int *)(lVar10 + 0x4b8) != 0) {
        lVar12 = *(long *)(*(long *)(*(long *)(lVar10 + 0x370) + 0x98) + 0xd0);
      }
    }
    bVar4 = *(byte *)((long)param_1 + 0x482);
    piVar2 = param_1 + 0x2a;
    lVar13 = *(long *)(*(long *)(lVar12 + 0x1f8) + (ulong)bVar4 * 8 + -8);
    lVar10 = lVar13 + 0x18;
    iVar7 = sysfs_create_link(piVar2,lVar10,&DAT_00121348);
    if (iVar7 == 0) {
      iVar7 = sysfs_create_link(lVar10,piVar2,"device");
      if (iVar7 == 0) {
        iVar7 = test_and_set_bit((ulong)bVar4,lVar12 + 0x88);
        if (iVar7 == 0) {
          __pm_runtime_resume(lVar13 + 8,4);
        }
        goto LAB_00105b2c;
      }
      sysfs_remove_link(piVar2,&DAT_00121348);
    }
  }
  else {
    dev_err(piVar1,"can\'t device_add, error %d\n");
  }
LAB_001059e0:
  usb_set_device_state(param_1,0);
  __pm_runtime_disable(piVar1,1);
  __pm_runtime_set_status(piVar1,2);
  return iVar7;
}

