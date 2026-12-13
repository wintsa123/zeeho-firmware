// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: FUN_00102f2c
// address: 0x102f2c
// body: available
// range: 0x102f2c-0x102f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102f2c(undefined8 *param_1,int param_2,undefined4 *param_3,int param_4,char param_5)

{
  long lVar1;
  char *pcVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  code *pcVar12;
  uint *puVar13;
  int iVar14;
  undefined1 auStack_c [2];
  undefined2 uStack_a;
  ushort uStack_8;
  ushort uStack_6;
  uint uStack_4;
  
  _mcount();
  lVar8 = *(long *)(param_1[0x3f] + (long)param_2 * 8 + -8);
  if (*(char *)(param_1[1] + 0x34e) == '\x03') {
    if ((param_5 == '\0') &&
       (iVar7 = FUN_00101b88(param_1,param_2,0,&uStack_a,auStack_c,0), iVar7 == 0)) {
      param_5 = FUN_001020c8(param_1,param_2,uStack_a);
    }
  }
  else {
    if (param_5 != '\0') {
      dev_err(*param_1,"only USB3 hub support warm reset\n");
      return -0x16;
    }
    down_read(&ehci_cf_port_reset_rwsem);
  }
  iVar7 = 5;
  clear_bit(param_2,param_1 + 0x12);
  do {
    uVar10 = 4;
    if (param_5 != '\0') {
      uVar10 = 0x1c;
    }
    iVar5 = FUN_00101240(param_1[1],param_2,uVar10);
    iVar6 = iVar5;
    if (iVar5 == -0x13) {
LAB_0010307c:
      lVar9 = param_1[1];
      iVar5 = iVar6;
LAB_00103080:
      usb_clear_port_feature(lVar9,param_2,0x14);
      if (*(char *)(param_1[1] + 0x34e) != '\x03') goto LAB_0010301c;
      usb_clear_port_feature(param_1[1],param_2,0x1d);
      usb_clear_port_feature(param_1[1],param_2,0x19);
      if (param_3 != (undefined4 *)0x0) {
        usb_clear_port_feature(param_1[1],param_2,0x10);
      }
      iVar6 = FUN_00101b88(param_1,param_2,0,&uStack_a,auStack_c,0);
      if ((iVar6 < 0) || (cVar4 = FUN_001020c8(param_1,param_2,uStack_a), cVar4 == '\0'))
      goto LAB_0010301c;
      param_5 = '\x01';
      iVar6 = iVar5;
    }
    else if (iVar5 == 0) {
      iVar14 = 0;
      uStack_4 = 0;
      do {
        msleep(param_4);
        lVar9 = param_1[1];
        if (*(char *)(lVar9 + 0x34e) == '\x03') {
          puVar13 = &uStack_4;
          uVar11 = 2;
          if ((*(ushort *)(lVar9 + 0x34a) < 0x310) ||
             (*(long *)(*(long *)(lVar9 + 0x360) + 0x18) == 0)) goto LAB_00103128;
        }
        else {
LAB_00103128:
          puVar13 = (uint *)0x0;
          uVar11 = 0;
        }
        iVar6 = FUN_00101b88(param_1,param_2,uVar11,&uStack_8,&uStack_6,puVar13);
        if (iVar6 < 0) {
          if ((iVar6 == -0x6b) || (iVar6 == -0x13)) goto LAB_0010307c;
          goto LAB_00103000;
        }
        if ((uStack_8 & 0x11) == 1) break;
        if (0x13 < iVar14) {
          param_4 = 200;
        }
        iVar14 = iVar14 + param_4;
      } while (iVar14 < 800);
      if ((uStack_8 >> 4 & 1) == 0) {
        cVar4 = FUN_001020c8(param_1,param_2);
        lVar9 = param_1[1];
        if ((cVar4 == '\0') && ((uStack_8 & 1) != 0)) {
          if ((*(char *)(lVar9 + 0x34e) != '\x03') && ((uStack_6 & 1) != 0)) {
            iVar6 = -0xb;
            usb_clear_port_feature(lVar9,param_2,0x10);
            goto LAB_00103000;
          }
          if ((uStack_8 >> 1 & 1) == 0) goto LAB_001032f8;
          if (param_3 != (undefined4 *)0x0) {
            if ((*(long *)(lVar9 + 0x38) == 0) &&
               ((*(byte *)(*(long *)(lVar9 + 0x40) + 0x128) >> 5 & 1) != 0)) {
              param_3[7] = 4;
              lVar9 = param_1[1];
            }
            else if (*(char *)(lVar9 + 0x34e) == '\x03') {
              if ((0x30f < *(ushort *)(lVar9 + 0x34a)) &&
                 (lVar9 = *(long *)(*(long *)(lVar9 + 0x360) + 0x18), lVar9 != 0)) {
                iVar6 = 0;
                do {
                  lVar1 = (long)iVar6;
                  iVar6 = iVar6 + 1;
                  uVar3 = *(uint *)(lVar9 + lVar1 * 4 + 0xc);
                  if ((uVar3 & 0xf) == (uStack_4 & 0xf)) {
                    if ((uVar3 & 0xc000) != 0) {
                      param_3[7] = 6;
                      lVar9 = param_1[1];
                      goto LAB_00103080;
                    }
                    break;
                  }
                } while (iVar6 <= (int)(*(uint *)(lVar9 + 4) & 0x1f));
              }
              param_3[7] = 5;
              lVar9 = param_1[1];
            }
            else if ((uStack_8 >> 10 & 1) == 0) {
              if ((uStack_8 >> 9 & 1) == 0) {
                param_3[7] = 2;
                lVar9 = param_1[1];
              }
              else {
                param_3[7] = 1;
                lVar9 = param_1[1];
              }
            }
            else {
              param_3[7] = 3;
              lVar9 = param_1[1];
            }
          }
        }
        else {
          iVar5 = -0x6b;
        }
        goto LAB_00103080;
      }
LAB_001032f8:
      iVar6 = -0x10;
    }
    else {
      pcVar2 = "";
      if (param_5 != '\0') {
        pcVar2 = "warm ";
      }
      dev_err(lVar8 + 8,"cannot %sreset (err = %d)\n",pcVar2,iVar5);
      if (iVar5 == -0x6b) goto LAB_0010307c;
    }
LAB_00103000:
    iVar7 = iVar7 + -1;
    param_4 = 200;
  } while (iVar7 != 0);
  dev_err(lVar8 + 8,"Cannot enable. Maybe the USB cable is bad?\n");
  iVar5 = iVar6;
LAB_0010301c:
  if (iVar5 == 0) {
    msleep(0x32);
    if (param_3 != (undefined4 *)0x0) {
      if ((*(byte *)(param_3 + 0x121) >> 5 & 1) == 0) {
        *param_3 = 0;
      }
      pcVar12 = *(code **)(*(long *)(*(long *)(param_3 + 0x10) + 0x108) + 0x128);
      if (pcVar12 != (code *)0x0) {
        (*pcVar12)(*(long *)(param_3 + 0x10),param_3);
      }
      usb_set_device_state(param_3,5);
    }
  }
  else if (param_3 != (undefined4 *)0x0) {
    usb_set_device_state(param_3,0);
  }
  if (*(char *)(param_1[1] + 0x34e) != '\x03') {
    up_read(&ehci_cf_port_reset_rwsem);
  }
  return iVar5;
}

