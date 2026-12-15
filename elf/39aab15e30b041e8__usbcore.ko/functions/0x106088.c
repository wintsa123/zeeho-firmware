// 功能：功能未能确认；可见对 _mcount、test_and_set_bit 的调用。
// rea decompile_all
// name: usb_port_resume
// address: 0x106088
// body: available
// range: 0x106088-0x1061cb inclusive
// range: 0x1061d0-0x10622b inclusive
// range: 0x106230-0x106433 inclusive
// range: 0x106438-0x106577 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong usb_port_resume(long param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  ushort local_a;
  ushort local_8;
  ushort local_6;
  ushort local_4;
  ushort local_2;
  
  _mcount();
  lVar5 = *(long *)(param_1 + 0x38);
  if ((lVar5 == 0) || (*(long *)(lVar5 + 0x370) == 0)) {
    lVar9 = 0;
  }
  else {
    lVar9 = 0;
    if (*(int *)(lVar5 + 0x4b8) != 0) {
      lVar9 = *(long *)(*(long *)(*(long *)(lVar5 + 0x370) + 0x98) + 0xd0);
    }
  }
  uVar10 = (ulong)*(byte *)(param_1 + 0x482);
  lVar5 = *(long *)(*(long *)(lVar9 + 0x1f8) + uVar10 * 8 + -8);
  iVar3 = test_and_set_bit(uVar10,lVar9 + 0x88);
  if ((iVar3 == 0) && (uVar6 = __pm_runtime_resume(lVar5 + 8,4), (int)uVar6 < 0)) {
    return uVar6;
  }
  lVar5 = lVar5 + 0x2d8;
  mutex_lock(lVar5);
  iVar3 = FUN_00101b88(lVar9,uVar10,0,&local_8,&local_a,0);
  if (iVar3 == 0) {
    lVar7 = *(long *)(lVar9 + 8);
    if (*(char *)(lVar7 + 0x34e) == '\x03') {
      if ((local_8 & 0x1e0) == 0x60) goto LAB_001064fc;
    }
    else if ((local_8 >> 2 & 1) != 0) goto LAB_001061e0;
    if ((local_a >> 2 & 1) != 0) {
      pm_wakeup_event(param_1 + 0x98,0);
    }
    *(byte *)(param_1 + 0x4d8) = *(byte *)(param_1 + 0x4d8) & 0xfb;
    lVar7 = *(long *)(lVar9 + 8);
    cVar2 = *(char *)(lVar7 + 0x34e);
joined_r0x001064d8:
    if (cVar2 == '\x03') {
      if ((local_a >> 6 & 1) != 0) {
        usb_clear_port_feature(lVar7,uVar10,0x19);
      }
    }
    else if ((local_a >> 2 & 1) != 0) {
      usb_clear_port_feature(lVar7,uVar10,0x12);
    }
    if (((*(byte *)(param_1 + 0x484) >> 1 & 1) == 0) || (g_sunxi_usb_super_standby != 0)) {
      uVar8 = (uint)local_8;
      local_4 = local_8;
      local_6 = local_a;
    }
    else {
LAB_00106394:
      uVar8 = (uint)local_8;
      if ((local_8 & 1) == 0) {
        iVar3 = 100;
        do {
          local_4 = (ushort)uVar8;
          if (*(char *)(*(long *)(lVar9 + 8) + 0x34e) == '\x03') {
            uVar8 = uVar8 >> 9;
          }
          else {
            uVar8 = uVar8 >> 8;
          }
          if ((uVar8 & 1) == 0) {
            uVar6 = 0xffffffed;
            goto LAB_0010620c;
          }
          msleep(0x14);
          uVar4 = FUN_00101b88(lVar9,uVar10,0,&local_8,&local_a,0);
          uVar6 = (ulong)uVar4;
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            uVar8 = (uint)local_8;
            local_4 = local_8;
            local_6 = local_a;
            if (uVar4 != 0) goto LAB_00106218;
            goto LAB_0010617c;
          }
          uVar8 = (uint)local_8;
          local_4 = local_8;
          if (uVar4 != 0) goto LAB_0010620c;
        } while ((local_8 & 1) == 0);
      }
      local_6 = local_a;
      local_4 = local_8;
    }
LAB_0010617c:
    iVar3 = 4;
    if ((*(byte *)(param_1 + 0x4d8) >> 1 & 1) != 0) goto LAB_0010627c;
LAB_00106188:
    if (*(char *)(*(long *)(lVar9 + 8) + 0x34e) == '\x03') goto LAB_001062a4;
LAB_00106198:
    if (((uVar8 >> 2 & 1) == 0) && ((uVar8 >> 8 & 1) != 0)) {
      do {
        if ((uVar8 & 1) != 0) {
          if ((uVar8 >> 1 & 1) == 0) {
            if ((*(byte *)(param_1 + 0x4d8) >> 1 & 1) == 0) {
              if ((*(byte *)(param_1 + 0x484) >> 1 & 1) != 0) {
                *(byte *)(param_1 + 0x4d8) = *(byte *)(param_1 + 0x4d8) | 2;
                goto LAB_001062d4;
              }
              break;
            }
LAB_001062dc:
            if ((local_6 & 1) != 0) {
              usb_clear_port_feature(*(undefined8 *)(lVar9 + 8),uVar10,0x10);
            }
            if ((local_6 >> 1 & 1) != 0) {
              usb_clear_port_feature(*(undefined8 *)(lVar9 + 8),uVar10,0x11);
            }
          }
          else {
LAB_001062d4:
            if ((*(byte *)(param_1 + 0x4d8) >> 1 & 1) != 0) goto LAB_001062dc;
          }
          local_2 = 0;
          usb_set_device_state(param_1,(*(long *)(param_1 + 0x370) != 0) + '\x06');
          if ((*(byte *)(param_1 + 0x4d8) >> 1 & 1) != 0) goto LAB_00106450;
          goto LAB_0010631c;
        }
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) break;
        usleep_range(200,300);
        uVar8 = FUN_00101b88(lVar9,uVar10,0,&local_4,&local_6,0);
        uVar6 = (ulong)uVar8;
        if (uVar8 != 0) goto LAB_00106218;
        uVar8 = (uint)local_4;
        if ((*(byte *)(param_1 + 0x4d8) >> 1 & 1) == 0) goto LAB_00106188;
LAB_0010627c:
        cVar2 = FUN_001020c8(lVar9,uVar10);
        if (cVar2 != '\0') goto LAB_001062d4;
        uVar8 = (uint)local_4;
        if (*(char *)(*(long *)(lVar9 + 8) + 0x34e) != '\x03') goto LAB_00106198;
LAB_001062a4:
        if (((uVar8 & 0x1e0) == 0x60) || ((uVar8 >> 9 & 1) == 0)) break;
      } while( true );
    }
  }
  else {
    lVar7 = *(long *)(lVar9 + 8);
    if (*(char *)(lVar7 + 0x34e) == '\x03') {
LAB_001064fc:
      uVar8 = FUN_00101240(lVar7,uVar10,5);
    }
    else {
LAB_001061e0:
      uVar8 = usb_clear_port_feature(lVar7,uVar10,2);
    }
    if (uVar8 == 0) {
      msleep(0x28);
      uVar8 = FUN_00101b88(lVar9,uVar10,0,&local_8,&local_a,0);
      msleep(10);
      if (uVar8 == 0) {
        *(byte *)(param_1 + 0x4d8) = *(byte *)(param_1 + 0x4d8) & 0xfb;
        lVar7 = *(long *)(lVar9 + 8);
        cVar2 = *(char *)(lVar7 + 0x34e);
        goto joined_r0x001064d8;
      }
    }
    uVar6 = (ulong)uVar8;
    if (((*(byte *)(param_1 + 0x484) >> 1 & 1) != 0) && (g_sunxi_usb_super_standby == 0))
    goto LAB_00106394;
    local_4 = local_8;
LAB_0010620c:
    local_6 = local_a;
LAB_00106218:
    if ((int)uVar6 < 0) goto LAB_001061a0;
  }
  uVar6 = 0xffffffed;
  goto LAB_001061a0;
  while( true ) {
    *(byte *)(param_1 + 0x4d8) = *(byte *)(param_1 + 0x4d8) | 2;
LAB_00106450:
    uVar6 = 0xffffffed;
    if ((*(uint *)(param_1 + 0x4bc) >> 4 & 1) != 0) goto LAB_001061a0;
    uVar8 = FUN_00103e70(param_1);
    uVar6 = (ulong)uVar8;
    if (uVar8 != 0) break;
LAB_0010631c:
    local_2 = 0;
    uVar8 = usb_get_status(param_1,0,0,&local_2);
    uVar6 = (ulong)uVar8;
    if (uVar8 == 0) {
      if ((*(long *)(param_1 + 0x370) != 0) && ((*(byte *)(param_1 + 0x4d8) >> 1 & 1) == 0)) {
        if (*(uint *)(param_1 + 0x1c) < 5) {
          uVar1 = local_2 >> 1 & 1;
        }
        else {
          iVar3 = usb_get_status(param_1,1,0,&local_2);
          if (iVar3 != 0) goto LAB_00106364;
          uVar1 = local_2 & 3;
        }
        if (uVar1 != 0) {
          FUN_00102160(param_1);
        }
      }
LAB_00106364:
      cVar2 = *(char *)(param_1 + 0x484);
      goto joined_r0x00106368;
    }
    if (((*(byte *)(param_1 + 0x4d8) >> 1 & 1) != 0) || ((*(byte *)(param_1 + 0x484) >> 1 & 1) == 0)
       ) break;
  }
  if (-1 < (int)uVar6) {
    cVar2 = *(char *)(param_1 + 0x484);
joined_r0x00106368:
    if (cVar2 < '\0') {
      usb_set_usb2_hardware_lpm(param_1,1);
    }
    usb_enable_ltm(param_1);
    usb_unlocked_enable_lpm(param_1);
    goto LAB_001061ac;
  }
LAB_001061a0:
  FUN_00102ec0(lVar9,uVar10);
LAB_001061ac:
  mutex_unlock(lVar5);
  return uVar6;
}

