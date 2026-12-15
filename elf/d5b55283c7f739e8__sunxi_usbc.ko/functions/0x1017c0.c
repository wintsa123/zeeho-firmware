// 功能：功能未能确认；可见对 _mcount、power_supply_get_by_name 的调用。
// rea decompile_all
// name: FUN_001017c0
// address: 0x1017c0
// body: available
// range: 0x1017c0-0x101893 inclusive
// range: 0x101898-0x1018b3 inclusive
// range: 0x1018b8-0x1018f3 inclusive
// range: 0x1018f8-0x10191b inclusive
// range: 0x101920-0x10199b inclusive
// range: 0x1019a0-0x1019db inclusive
// range: 0x1019e0-0x101a5b inclusive
// range: 0x101a60-0x101a7b inclusive
// range: 0x101a80-0x101aa3 inclusive
// range: 0x101aa8-0x101b23 inclusive
// range: 0x101b28-0x101b33 inclusive
// range: 0x101b38-0x101b9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f71f3212dcd025a4601fefe0d15dfade58de26717b77bce5d73ff9a617235a8c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001017c0(long *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  int local_c;
  int local_8 [2];
  
  _mcount();
  local_8[0] = 0;
  lVar7 = *param_1;
  if (*(int *)(lVar7 + 0x20) == 1) {
    if (*(int *)(lVar7 + 0x38) == 0) goto LAB_001018c0;
    iVar2 = FUN_00101738(lVar7 + 0x38,local_8);
    if (iVar2 == 0) {
      lVar7 = *param_1;
      uVar3 = (uint)(local_8[0] != 0);
      *(uint *)(param_1 + 1) = uVar3;
    }
    else {
      uVar3 = *(uint *)(param_1 + 1);
      lVar7 = *param_1;
    }
LAB_001017fc:
    bVar1 = uVar3 == 1;
  }
  else {
    if (*(int *)(lVar7 + 0x20) != 2) {
      uVar3 = *(uint *)(param_1 + 1);
      goto LAB_001017fc;
    }
LAB_001018c0:
    bVar1 = true;
  }
  local_c = 0;
  if (*(int *)(lVar7 + 0x18) == 0) {
    if (*(int *)(lVar7 + 0x1c) == 1) {
      if (*(int *)(lVar7 + 0x50) != 0) {
        iVar2 = FUN_00101738(lVar7 + 0x50,&local_c);
        if (iVar2 != 0) goto LAB_00101824;
        uVar3 = (uint)(local_c != 0);
        *(uint *)((long)param_1 + 0xc) = uVar3;
        goto LAB_00101828;
      }
    }
    else if (*(int *)(lVar7 + 0x1c) == 2) {
      lVar7 = power_supply_get_by_name("axp803-usb");
      if (lVar7 != 0) {
        power_supply_get_property(lVar7,4,local_8);
        power_supply_put(lVar7);
        if (local_8[0] != 0) goto LAB_00101830;
      }
    }
    else {
LAB_00101824:
      uVar3 = *(uint *)((long)param_1 + 0xc);
LAB_00101828:
      if (uVar3 == 1) goto LAB_00101830;
    }
  }
  else {
    if (*(int *)(lVar7 + 0x18) != 1) {
      printk("ERR: get_detect_vbus_state, ");
      printk("usb det mode isn\'t supported\n");
      goto LAB_00101834;
    }
LAB_00101830:
    bVar1 = bVar1 | 2;
  }
LAB_00101834:
  if (usb_hw_scan_debug != 0) {
    uVar6 = get_usb_role();
    printk("Id=%d,role=%d\n",bVar1,uVar6);
  }
  if (bVar1 == 2) {
    iVar2 = get_usb_role();
    device_insmod_delay = 0;
    if (iVar2 == 1) {
      device_insmod_delay = 0;
      return;
    }
    if (iVar2 == 0) {
      if (*(int *)(*param_1 + 0x18) != 0) {
        if (*(int *)(*param_1 + 0x18) == 1) {
          hw_insmod_usb_host();
          return;
        }
        printk("ERR: do_vbus1_id0, ");
        printk("usb det mode isn\'t supported, role=%d\n",0);
        return;
      }
LAB_00101a3c:
      device_insmod_delay = 0;
      if (thread_suspend_flag != 0) {
        device_insmod_delay = 0;
        return;
      }
      if (*(int *)((long)param_1 + 0x14) == 0) {
        *(undefined4 *)((long)param_1 + 0x14) = 1;
        return;
      }
      *(undefined4 *)((long)param_1 + 0x14) = 0;
      hw_insmod_usb_host();
      return;
    }
    if (iVar2 != 2) goto LAB_0010187c;
    if (*(int *)(*param_1 + 0x18) == 0) goto LAB_001019c8;
    if (*(int *)(*param_1 + 0x18) != 1) {
      printk("ERR: do_vbus1_id0, ");
      printk("usb det mode isn\'t supported, role=%d\n",2);
      return;
    }
LAB_001019d4:
    device_insmod_delay = 0;
    hw_rmmod_usb_device();
  }
  else {
    if (bVar1 == 3) {
      iVar2 = get_usb_role();
      *(undefined4 *)((long)param_1 + 0x14) = 0;
      if (iVar2 == 1) {
        if (*(int *)(*param_1 + 0x18) != 0) {
          if (*(int *)(*param_1 + 0x18) != 1) {
            printk("ERR: do_vbus1_id1, ");
            printk("usb det mode isn\'t supported, role=%d\n",1);
            return;
          }
          goto LAB_00101a28;
        }
LAB_00101a1c:
        if (thread_suspend_flag != 0) {
          return;
        }
LAB_00101a28:
        hw_rmmod_usb_host();
        return;
      }
      if (iVar2 == 0) {
        if (*(int *)(*param_1 + 0x18) != 0) {
          if (*(int *)(*param_1 + 0x18) == 1) {
            hw_insmod_usb_device();
            return;
          }
          printk("ERR: do_vbus1_id1, ");
          printk("usb det mode isn\'t supported, role=%d\n",0);
          return;
        }
        iVar2 = get_dp_dm_status_normal();
        iVar4 = get_dp_dm_status_normal();
        iVar5 = get_dp_dm_status_normal();
        if ((iVar4 == iVar2 && iVar2 == iVar5) || (iVar2 = iVar5, iVar5 != 0x11)) {
          if (iVar2 != 0) {
            return;
          }
        }
        else {
          iVar2 = get_usb_role();
          if (iVar2 == 2) {
            printk("ERR: dp/dm status is continuous(0x11)\n");
            return;
          }
        }
        if (thread_suspend_flag != 0) {
          return;
        }
        if (device_insmod_delay < 2) {
          device_insmod_delay = device_insmod_delay + 1;
          return;
        }
        device_insmod_delay = 0;
        hw_insmod_usb_device();
        return;
      }
      if (iVar2 == 2) {
        return;
      }
    }
    else {
      if (bVar1 == 1) {
        iVar2 = get_usb_role();
        *(undefined4 *)((long)param_1 + 0x14) = 0;
        device_insmod_delay = 0;
        if (iVar2 == 1) goto LAB_00101a1c;
        if (iVar2 == 0) {
          device_insmod_delay = 0;
          return;
        }
      }
      else {
        iVar2 = get_usb_role();
        if (iVar2 == 1) {
          device_insmod_delay = 0;
          return;
        }
        if (iVar2 == 0) goto LAB_00101a3c;
      }
      device_insmod_delay = 0;
      if (iVar2 == 2) {
LAB_001019c8:
        if (thread_suspend_flag != 0) {
          device_insmod_delay = 0;
          return;
        }
        goto LAB_001019d4;
      }
    }
LAB_0010187c:
    printk("ERR: unknown usb role(%d)\n");
  }
  return;
}

