// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: usb_port_suspend
// address: 0x105d68
// body: available
// range: 0x105d68-0x105ef3 inclusive
// range: 0x105ef8-0x10600b inclusive
// range: 0x106010-0x10604b inclusive
// range: 0x106050-0x10606b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_port_suspend(int *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0xe);
  if ((lVar3 == 0) || (*(long *)(lVar3 + 0x370) == 0)) {
    lVar7 = 0;
  }
  else {
    lVar7 = 0;
    if (*(int *)(lVar3 + 0x4b8) != 0) {
      lVar7 = *(long *)(*(long *)(*(long *)(lVar3 + 0x370) + 0x98) + 0xd0);
    }
  }
  bVar1 = *(byte *)((long)param_1 + 0x482);
  uVar8 = (ulong)bVar1;
  lVar9 = *(long *)(*(long *)(lVar7 + 0x1f8) + uVar8 * 8 + -8);
  lVar3 = lVar9 + 0x2d8;
  mutex_lock(lVar3);
  if ((*(byte *)(param_1 + 0x136) & 1) != 0) {
    uVar5 = *param_1 << 8 | 0x80000000;
    if ((uint)param_1[7] < 5) {
      iVar2 = usb_control_msg(param_1,uVar5,3,0,1,0,0,0,5000);
    }
    else {
      iVar2 = usb_control_msg(param_1,uVar5,3,1,0,0x300,0,0,5000);
    }
    if ((iVar2 != 0) && ((param_2 >> 10 & 1) != 0)) goto LAB_00105e28;
  }
  if ((*(byte *)((long)param_1 + 0x485) >> 1 & 1) != 0) {
    usb_set_usb2_hardware_lpm(param_1,0);
  }
  iVar2 = usb_disable_ltm(param_1);
  if (iVar2 == 0) {
    iVar2 = usb_unlocked_disable_lpm(param_1);
    if (iVar2 == 0) {
LAB_00105e6c:
      lVar4 = *(long *)(lVar7 + 8);
      if (*(char *)(lVar4 + 0x34e) == '\x03') {
LAB_00105fe0:
        iVar2 = FUN_00101240(lVar4,bVar1 | 0x300,5);
      }
      else {
        if ((param_2 >> 10 & 1) == 0) goto LAB_00105e80;
LAB_00105ef8:
        iVar2 = FUN_00101240(lVar4,uVar8,2);
      }
      if (iVar2 == 0) {
        *(byte *)(param_1 + 0x136) = *(byte *)(param_1 + 0x136) | 4;
        msleep(10);
        goto LAB_00105ea8;
      }
      usb_unlocked_enable_lpm(param_1);
    }
    else {
      iVar2 = -0xc;
      dev_err(param_1 + 0x26,"Failed to disable LPM before suspend\n.");
      if ((param_2 >> 10 & 1) == 0) goto LAB_00105fd0;
    }
    usb_enable_ltm(param_1);
    if (-1 < (char)param_1[0x121]) {
LAB_00105e10:
      if ((*(byte *)(param_1 + 0x136) & 1) == 0) goto LAB_00105e18;
LAB_00105f3c:
      FUN_00102160(param_1);
      if ((param_2 & 0x400) == 0) goto LAB_00105eb4;
LAB_00105f48:
      if (iVar2 != 0) goto LAB_00105e28;
      goto LAB_00105eb4;
    }
LAB_00105f28:
    usb_set_usb2_hardware_lpm(param_1,1);
    if ((*(byte *)(param_1 + 0x136) & 1) != 0) goto LAB_00105f3c;
LAB_00105e18:
    if ((param_2 & 0x400) != 0) goto LAB_00105f48;
    bVar1 = *(byte *)(param_1 + 0x121);
joined_r0x00105ec0:
    if (((bVar1 >> 1 & 1) != 0) && (iVar2 = test_and_clear_bit(uVar8,lVar7 + 0x88), iVar2 != 0)) {
      iVar2 = 0;
      __pm_runtime_idle(lVar9 + 8,4);
      goto LAB_00105e28;
    }
  }
  else {
    dev_err(param_1 + 0x26,"Failed to disable LTM before suspend\n.");
    if ((param_2 >> 10 & 1) != 0) {
      iVar2 = -0xc;
      if ((char)param_1[0x121] < '\0') goto LAB_00105f28;
      goto LAB_00105e10;
    }
    iVar2 = usb_unlocked_disable_lpm(param_1);
    if (iVar2 == 0) goto LAB_00105e6c;
    dev_err(param_1 + 0x26,"Failed to disable LPM before suspend\n.");
LAB_00105fd0:
    lVar4 = *(long *)(lVar7 + 8);
    if (*(char *)(lVar4 + 0x34e) == '\x03') goto LAB_00105fe0;
LAB_00105e80:
    if (((param_1 == (int *)0x0) || (*(long *)(param_1 + 0xdc) == 0)) || (param_1[0x12e] == 0)) {
      iVar2 = 0;
      uVar5 = *(byte *)(param_1 + 0x136) & 1;
    }
    else {
      iVar2 = 0;
      uVar5 = *(byte *)(param_1 + 0x136) & 1;
      lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0xdc) + 0x98) + 0xd0);
      if (lVar6 != 0) {
        iVar2 = *(int *)(lVar6 + 0xf4);
      }
    }
    if (iVar2 + uVar5 != 0) goto LAB_00105ef8;
LAB_00105ea8:
    usb_set_device_state(param_1,8);
LAB_00105eb4:
    if ((*(byte *)(param_1 + 0x136) & 1) == 0) {
      bVar1 = *(byte *)(param_1 + 0x121);
      goto joined_r0x00105ec0;
    }
  }
  iVar2 = 0;
LAB_00105e28:
  *(undefined8 *)(*(long *)(lVar7 + 8) + 0x228) = _jiffies;
  mutex_unlock(lVar3);
  return iVar2;
}

