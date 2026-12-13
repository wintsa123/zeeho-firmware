// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_001046b0
// address: 0x1046b0
// body: available
// range: 0x1046b0-0x104943 inclusive
// range: 0x104948-0x104983 inclusive
// range: 0x104988-0x1049bb inclusive
// range: 0x1049c0-0x1049fb inclusive
// range: 0x104a00-0x104a1b inclusive
// range: 0x104a20-0x104a43 inclusive
// range: 0x104a48-0x104a5b inclusive
// range: 0x104a60-0x104a93 inclusive
// range: 0x104a98-0x104aab inclusive
// range: 0x104ab0-0x104bcb inclusive
// range: 0x104bd0-0x104c07 inclusive
// range: 0x104c0c-0x104c97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001046b0(long *param_1,int param_2)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  ushort local_4;
  ushort local_2;
  
  _mcount();
  piVar12 = (int *)param_1[1];
  if (param_2 - 1U < 2) {
    mutex_lock(piVar12 + 0x3e);
    if ((*(byte *)(param_1 + 0x1f) >> 2 & 1) == 0) {
      if (param_2 == 1) goto LAB_0010476c;
      goto LAB_001048a8;
    }
  }
  else {
    plVar1 = param_1 + 2;
    Hint_Prefetch(plVar1,2,0,1);
    do {
      iVar5 = (int)*plVar1 + 1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(int *)plVar1 = iVar5;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if ((iVar5 < 2) && (DAT_00127c90 == '\0')) {
      DAT_00127c90 = 1;
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0x104c08);
      (*pcVar8)();
    }
    if (param_2 != 4) {
      if (((*(long *)(piVar12 + 0xe) != 0) && (*(char *)((long)piVar12 + 0x34e) == '\x03')) &&
         (iVar5 = usb_control_msg(piVar12,*piVar12 << 8 | 0x80000000,0xc,0x20,
                                  *(byte *)((long)piVar12 + 0x483) - 1,0,0,0,5000), iVar5 < 0)) {
        dev_err(*param_1,"set hub depth failed\n");
      }
      if (param_2 == 0) {
        uVar7 = (uint)*(byte *)(param_1[0x13] + 5) << 1;
        if (uVar7 < 100) {
          uVar7 = 100;
        }
        FUN_001045d8(param_1,0);
        param_1[0x2f] = 0xfffffffe0;
        param_1[0x30] = (long)(param_1 + 0x30);
        param_1[0x31] = (long)(param_1 + 0x30);
        param_1[0x32] = (long)FUN_00104d98;
        init_timer_key(param_1 + 0x33,0x200000,0,0);
        param_1[0x36] = (long)&delayed_work_timer_fn;
        param_1[0x37] = (long)(param_1 + 0x2f);
        uVar4 = _system_power_efficient_wq;
        uVar6 = __msecs_to_jiffies(uVar7);
        queue_delayed_work_on(4,uVar4,param_1 + 0x2f,uVar6);
        usb_autopm_get_interface_no_resume(*param_1 + -0x30);
        return;
      }
      if (param_2 == 5) {
        pcVar8 = *(code **)(*(long *)(*(long *)(piVar12 + 0x10) + 0x108) + 0x120);
        if ((pcVar8 != (code *)0x0) &&
           (iVar5 = (*pcVar8)(*(long *)(piVar12 + 0x10),piVar12,param_1 + 0x14,0x2400000), iVar5 < 0
           )) {
          dev_err(*param_1,"Host not accepting hub info update.\n");
          dev_err(*param_1,"LS/FS devices and hubs may not work under this hub\n.");
        }
      }
      FUN_001045d8(param_1,1);
    }
LAB_0010476c:
    if (0 < piVar12[0x12e]) {
      uVar10 = 1;
      bVar3 = false;
      do {
        iVar9 = (int)uVar10;
        lVar11 = **(long **)(param_1[0x3f] + (long)iVar9 * 8 + -8);
        local_2 = 0;
        local_4 = 0;
        iVar5 = FUN_00101b88(param_1,uVar10,0,&local_4,&local_2,0);
        if (iVar5 != 0) goto LAB_001048fc;
        if (((local_4 >> 1 & 1) == 0) ||
           (((param_2 == 4 && (lVar11 != 0 && (local_4 & 1) == 1)) && (*(int *)(lVar11 + 0x18) != 0)
            ))) {
LAB_001047f8:
          if (*(char *)((long)piVar12 + 0x34e) == '\x03') goto LAB_001049ac;
        }
        else {
          local_4 = local_4 & 0xfffd;
          if (*(char *)((long)piVar12 + 0x34e) != '\x03') {
            usb_clear_port_feature(piVar12,uVar10,1);
            goto LAB_001047f8;
          }
LAB_001049ac:
          if ((local_4 & 0x1e0) == 0xe0) {
            bVar3 = true;
          }
        }
        if ((local_2 & 1) != 0) {
          bVar3 = true;
          usb_clear_port_feature(param_1[1],uVar10,0x10);
        }
        if ((local_2 >> 1 & 1) != 0) {
          bVar3 = true;
          usb_clear_port_feature(param_1[1],uVar10,0x11);
        }
        if ((local_2 >> 4 & 1) != 0) {
          bVar3 = true;
          usb_clear_port_feature(param_1[1],uVar10,0x14);
        }
        if (((local_2 >> 5 & 1) != 0) && (*(char *)(param_1[1] + 0x34e) == '\x03')) {
          bVar3 = true;
          usb_clear_port_feature(param_1[1],uVar10,0x1d);
        }
        if (((local_4 & 1) == 0) || ((local_2 & 1) != 0)) {
          clear_bit(uVar10,param_1 + 0xe);
        }
        if (lVar11 == 0) {
          if (((local_4 & 9) == 0) && ((local_2 >> 3 & 1) == 0)) goto LAB_00104884;
LAB_00104878:
          set_bit(uVar10,param_1 + 0xd);
        }
        else {
          if (*(int *)(lVar11 + 0x18) == 0) goto LAB_00104878;
          if ((local_4 >> 1 & 1) == 0) {
            if ((*(byte *)(lVar11 + 0x484) >> 1 & 1) == 0) {
              usb_set_device_state(lVar11,0);
            }
            else {
              *(byte *)(lVar11 + 0x4d8) = *(byte *)(lVar11 + 0x4d8) | 2;
              iVar5 = iVar9 + 0x3f;
              if (-1 < iVar9) {
                iVar5 = iVar9;
              }
              if (((ulong)param_1[(long)(iVar5 >> 6) + 0x10] >> (uVar10 & 0x3f) & 1) == 0)
              goto LAB_00104884;
            }
            goto LAB_00104878;
          }
          if ((local_2 != 0) || (*(char *)(param_1[1] + 0x34e) == '\x03' && (local_4 & 0x1e0) == 0))
          goto LAB_00104878;
        }
LAB_00104884:
        uVar10 = (ulong)(iVar9 + 1U);
      } while ((int)(iVar9 + 1U) <= piVar12[0x12e]);
      if (bVar3) {
        if (param_2 == 1) {
          param_1[0x30] = (long)(param_1 + 0x30);
          param_1[0x2f] = 0xfffffffe0;
          param_1[0x31] = (long)(param_1 + 0x30);
          param_1[0x32] = (long)FUN_00104d68;
          init_timer_key(param_1 + 0x33,0x200000,0,0);
          param_1[0x36] = (long)&delayed_work_timer_fn;
          param_1[0x37] = (long)(param_1 + 0x2f);
          queue_delayed_work_on(4,_system_power_efficient_wq,param_1 + 0x2f,0x19);
          mutex_unlock(piVar12 + 0x3e);
          return;
        }
        msleep(100);
      }
    }
LAB_001048a8:
    *(byte *)(param_1 + 0x1f) = *(byte *)(param_1 + 0x1f) & 0xfd;
    iVar5 = usb_submit_urb(param_1[3],0x2400000);
    if (iVar5 < 0) {
      dev_err(*param_1,"activate --> %d\n",iVar5);
    }
    uVar7 = (uint)*(byte *)(param_1 + 0x1f);
    if (((*(byte *)(param_1 + 0x1f) >> 5 & 1) != 0) && (DAT_0012801c != '\0')) {
      queue_delayed_work_on(4,_system_power_efficient_wq,param_1 + 0x23,0xa6);
      uVar7 = (uint)*(byte *)(param_1 + 0x1f);
    }
    if (((uVar7 >> 2 & 1) == 0) && ((param_1[0x3b] & 1U) == 0)) {
      FUN_001023a0(param_1);
    }
LAB_001048fc:
    if (1 < param_2 - 1U) goto LAB_00104904;
  }
  usb_autopm_put_interface_async(*param_1 + -0x30);
  mutex_unlock(piVar12 + 0x3e);
LAB_00104904:
  param_1 = param_1 + 2;
  Hint_Prefetch(param_1,2,0,1);
  do {
    iVar5 = (int)*param_1 + -1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar3) {
      *(int *)param_1 = iVar5;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar5 == 0) {
    FUN_00101318();
    return;
  }
  return;
}

