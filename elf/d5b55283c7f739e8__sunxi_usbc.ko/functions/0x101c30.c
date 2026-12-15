// 功能：功能未能确认；可见对 _mcount、gpio_request 的调用。
// rea decompile_all
// name: usb_hw_scan_init
// address: 0x101c30
// body: available
// range: 0x101c30-0x101cdb inclusive
// range: 0x101ce0-0x101d33 inclusive
// range: 0x101d38-0x101d8b inclusive
// range: 0x101d90-0x101e8b inclusive
// range: 0x101e90-0x101f43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f71f3212dcd025a4601fefe0d15dfade58de26717b77bce5d73ff9a617235a8c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 usb_hw_scan_init(long param_1)

{
  uint param3;
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  ulong local_10;
  char acStack_8 [8];
  
  _mcount();
  device_insmod_delay = 0;
  DAT_00103d60 = 0;
  _DAT_00103d58 = 1;
  iVar4 = *(int *)(param_1 + 0x10);
  DAT_00103d50 = param_1;
  if ((iVar4 == 1) || (iVar4 == 0)) {
    DAT_00103d68 = FUN_00101720;
    return 0;
  }
  if (iVar4 == 2) {
    if (*(int *)(param_1 + 0x18) != 0) {
      if (*(int *)(param_1 + 0x18) != 1) {
        device_insmod_delay = 0;
        _DAT_00103d58 = 1;
        DAT_00103d60 = 0;
        DAT_00103d68 = FUN_001017c0;
        return 0;
      }
      if (*(int *)(param_1 + 0x38) == 0) {
        device_insmod_delay = 0;
        _DAT_00103d58 = 1;
        DAT_00103d60 = 0;
        DAT_00103d68 = FUN_001017c0;
        return 0;
      }
      iVar4 = gpio_request(*(undefined4 *)(param_1 + 0x3c),"otg_id");
      if (iVar4 == 0) {
        uVar2 = *(uint *)(param_1 + 0x3c);
        if ((int)uVar2 < 0x400) {
          param3 = uVar2 & 0x1f;
          if (-1 < (int)-uVar2) {
            param3 = -(-uVar2 & 0x1f);
          }
          uVar1 = uVar2 + 0x1f;
          if (-1 < (int)uVar2) {
            uVar1 = uVar2;
          }
          sprintf(acStack_8,"P%c%d",(char)((int)uVar1 >> 5) + 'A',param3);
        }
        else {
          sprintf(acStack_8,"GPIO%d",uVar2 - 0x400);
        }
        if (*(uint *)(param_1 + 0x3c) < 0x160) {
          pin_config_set(&DAT_00103448,acStack_8,0x114);
        }
        else {
          pin_config_set("r_pio",acStack_8,0x114);
        }
        local_10 = 0xffff14;
        if (*(uint *)(param_1 + 0x3c) < 0x160) {
          pin_config_get(&DAT_00103448,acStack_8,&local_10);
        }
        else {
          pin_config_get("r_pio",acStack_8,&local_10);
        }
        if ((local_10 >> 8 & 0xffffff) == 1) {
          DAT_00103d68 = FUN_001017c0;
          return 0;
        }
        printk("ERR: id gpio pull up failed\n");
        *(undefined4 *)(param_1 + 0x50) = 0;
        uVar5 = 0;
      }
      else {
        uVar5 = 0xffffffff;
        printk("ERR: id gpio_request failed\n");
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      goto LAB_00101c94;
    }
    if ((*(int *)(param_1 + 0x1c) == 1) && (*(int *)(param_1 + 0x20) == 1)) {
      if ((*(int *)(param_1 + 0x38) == 0) || (*(int *)(param_1 + 0x50) == 0)) {
        printk("ERR: usb detect tpye is vbus/id, but id(%d)/vbus(%d) is invalid\n",
               *(int *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x50));
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        goto LAB_00101f24;
      }
      iVar4 = *(int *)(param_1 + 0x3c);
      bVar3 = *(int *)(param_1 + 0x54) != iVar4;
LAB_00101e5c:
      iVar4 = gpio_request(iVar4,"otg_id");
      if (iVar4 != 0) {
        printk("ERR: id gpio_request failed\n");
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
LAB_00101f24:
        DAT_00103d68 = FUN_00101720;
        return 0xffffffff;
      }
      gpio_to_desc(*(undefined4 *)(param_1 + 0x3c));
      gpiod_direction_input();
      uVar5 = gpio_to_desc(*(undefined4 *)(param_1 + 0x3c));
      gpiod_set_raw_value(uVar5,1);
    }
    else {
      bVar3 = true;
      if (*(int *)(param_1 + 0x38) != 0) {
        bVar3 = true;
        iVar4 = *(int *)(param_1 + 0x3c);
        goto LAB_00101e5c;
      }
    }
    if (!(bool)(bVar3 & *(int *)(param_1 + 0x50) != 0)) {
      DAT_00103d68 = FUN_001017c0;
      return 0;
    }
    iVar4 = gpio_request(*(undefined4 *)(param_1 + 0x54),"otg_det");
    if (iVar4 == 0) {
      gpio_to_desc(*(undefined4 *)(param_1 + 0x54));
      gpiod_direction_input();
      DAT_00103d68 = FUN_001017c0;
      return 0;
    }
    uVar5 = 0xffffffff;
    printk("ERR: det_vbus gpio_request failed\n");
    *(undefined4 *)(param_1 + 0x50) = 0;
    if (*(int *)(param_1 + 0x38) == 0) {
      DAT_00103d68 = FUN_00101720;
      return 0xffffffff;
    }
  }
  else {
    uVar5 = 0xffffffff;
    printk("ERR: unknown port_type(%d)\n");
LAB_00101c94:
    if (*(int *)(param_1 + 0x38) == 0) goto LAB_00101c9c;
  }
  gpio_free(*(undefined4 *)(param_1 + 0x3c));
LAB_00101c9c:
  if (*(int *)(param_1 + 0x50) != 0) {
    gpio_free(*(undefined4 *)(param_1 + 0x54));
  }
  DAT_00103d68 = FUN_00101720;
  return uVar5;
}

