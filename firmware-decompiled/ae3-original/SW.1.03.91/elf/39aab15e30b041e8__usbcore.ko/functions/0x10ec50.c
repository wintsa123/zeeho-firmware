// 功能：功能未能确认；可见对 _mcount、usb_disable_endpoint 的调用。
// rea decompile_all
// name: usb_reset_configuration
// address: 0x10ec50
// body: available
// range: 0x10ec50-0x10ed43 inclusive
// range: 0x10ed48-0x10ed53 inclusive
// range: 0x10ed58-0x10ee13 inclusive
// range: 0x10ee18-0x10ef4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usb_reset_configuration(int *param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  
  _mcount();
  lVar8 = *(long *)(param_1 + 0x10);
  if (param_1[6] == 8) {
    iVar1 = -0x71;
  }
  else {
    iVar1 = 1;
    do {
      usb_disable_endpoint(param_1,iVar1,1);
      iVar9 = iVar1 + 0x80;
      iVar1 = iVar1 + 1;
      usb_disable_endpoint(param_1,iVar9,1);
    } while (iVar1 != 0x10);
    lVar7 = *(long *)(param_1 + 0xdc);
    mutex_lock(*(undefined8 *)(lVar8 + 0x1e8));
    iVar1 = usb_disable_lpm(param_1);
    if (iVar1 == 0) {
      puVar6 = (undefined8 *)(lVar7 + 0x98);
      iVar9 = 0;
      if (*(char *)(lVar7 + 4) == '\0') {
        iVar1 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,9,0,*(undefined1 *)(lVar7 + 5),0,
                                0,0,5000);
        if (-1 < iVar1) {
LAB_0010ee54:
          plVar4 = (long *)(lVar7 + 0x98);
          iVar1 = 0;
          mutex_unlock(*(undefined8 *)(lVar8 + 0x1e8));
          if (*(char *)(lVar7 + 4) != '\0') {
            do {
              while( true ) {
                plVar5 = (long *)*plVar4;
                iVar1 = iVar1 + 1;
                plVar4 = plVar4 + 1;
                lVar8 = usb_altnum_to_altsetting(plVar5,0);
                if (lVar8 == 0) {
                  lVar8 = *plVar5;
                }
                if (lVar8 != plVar5[1]) {
                  FUN_0010df80(plVar5);
                  usb_remove_sysfs_intf_files(plVar5);
                }
                plVar5[1] = lVar8;
                usb_enable_interface(param_1,plVar5,1);
                if ((*(byte *)((long)plVar5 + 0x7c) >> 1 & 1) == 0) break;
                usb_create_sysfs_intf_files(plVar5);
                FUN_0010dff0(plVar5);
                if ((int)(uint)*(byte *)(lVar7 + 4) <= iVar1) goto LAB_0010eef0;
              }
            } while (iVar1 < (int)(uint)*(byte *)(lVar7 + 4));
          }
LAB_0010eef0:
          usb_unlocked_enable_lpm(param_1);
          return 0;
        }
      }
      else {
        do {
          plVar4 = (long *)*puVar6;
          puVar6 = puVar6 + 1;
          lVar2 = usb_altnum_to_altsetting(plVar4,0);
          if (lVar2 == 0) {
            lVar2 = *plVar4;
          }
          if ((lVar2 != plVar4[1]) &&
             (iVar1 = usb_hcd_alloc_bandwidth(param_1,0,plVar4[1],lVar2), iVar1 < 0))
          goto LAB_0010ed48;
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)(uint)*(byte *)(lVar7 + 4));
        iVar1 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,9,0,*(undefined1 *)(lVar7 + 5),0,
                                0,0,5000);
        if (-1 < iVar1) goto LAB_0010ee54;
LAB_0010ed48:
        iVar3 = iVar9 + -1;
        if (iVar9 != 0) {
          do {
            lVar2 = (long)iVar3;
            iVar3 = iVar3 + -1;
            plVar4 = *(long **)(lVar7 + lVar2 * 8 + 0x98);
            lVar2 = usb_altnum_to_altsetting(plVar4,0);
            if (lVar2 == 0) {
              lVar2 = *plVar4;
            }
            if (lVar2 != plVar4[1]) {
              usb_hcd_alloc_bandwidth(param_1,0,lVar2);
            }
          } while (iVar3 != -1);
        }
      }
      usb_enable_lpm(param_1);
      mutex_unlock(*(undefined8 *)(lVar8 + 0x1e8));
    }
    else {
      iVar1 = -0xc;
      dev_err(param_1 + 0x26,"%s Failed to disable LPM\n.","usb_reset_configuration");
      mutex_unlock(*(undefined8 *)(lVar8 + 0x1e8));
    }
  }
  return iVar1;
}

