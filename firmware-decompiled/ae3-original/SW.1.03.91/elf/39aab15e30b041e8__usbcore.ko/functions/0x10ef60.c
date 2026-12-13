// 功能：功能未能确认；可见对 _mcount、usb_autoresume_device 的调用。
// rea decompile_all
// name: usb_set_configuration
// address: 0x10ef60
// body: available
// range: 0x10ef60-0x10efeb inclusive
// range: 0x10eff0-0x10f083 inclusive
// range: 0x10f088-0x10f423 inclusive
// range: 0x10f428-0x10f443 inclusive
// range: 0x10f448-0x10f46b inclusive
// range: 0x10f470-0x10f4e3 inclusive
// range: 0x10f4e8-0x10f57b inclusive
// range: 0x10f580-0x10f6db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint usb_set_configuration(int *param_1,uint param_2)

{
  byte *pbVar1;
  undefined **ppuVar2;
  int *piVar3;
  long *plVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  bool bVar8;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined **ppuVar15;
  undefined4 *puVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  uint uVar22;
  long *plVar23;
  long *plVar24;
  long lVar25;
  long *plVar26;
  long *plVar27;
  long lVar28;
  long *local_30;
  uint local_10;
  
  _mcount();
  lVar19 = *(long *)(param_1 + 0x10);
  if (param_2 == 0xffffffff || (((ulong)*(byte *)(param_1 + 0x121) ^ 8) >> 3 & 1) != 0) {
    param_2 = 0;
    local_10 = 0;
LAB_0010f020:
    uVar12 = usb_autoresume_device(param_1);
    if (uVar12 != 0) {
      local_30 = (long *)0x0;
      goto LAB_0010f3f8;
    }
    lVar25 = 0;
    uVar22 = 0;
    uVar14 = 0;
    local_30 = (long *)0x0;
LAB_0010f040:
    if (param_1[6] != 6) {
      usb_disable_device(param_1,1);
    }
    _raw_spin_lock(&DAT_00128080);
    ppuVar15 = (undefined **)(PTR_LOOP_00126b20 + -0x30);
    if ((undefined **)PTR_LOOP_00126b20 != &PTR_LOOP_00126b20) {
      do {
        while (param_1 == (int *)*ppuVar15) {
          *(undefined4 *)(ppuVar15 + 1) = 0xfffffc19;
          ppuVar2 = ppuVar15 + 6;
          ppuVar15 = (undefined **)((long)*ppuVar2 + -0x30);
          if ((undefined **)*ppuVar2 == &PTR_LOOP_00126b20) goto LAB_0010f0c0;
        }
        ppuVar2 = ppuVar15 + 6;
        ppuVar15 = (undefined **)((long)*ppuVar2 + -0x30);
      } while ((undefined **)*ppuVar2 != &PTR_LOOP_00126b20);
    }
LAB_0010f0c0:
    _raw_spin_unlock(&DAT_00128080);
    mutex_lock(*(undefined8 *)(lVar19 + 0x1e8));
    if ((*(long *)(param_1 + 0xdc) == 0) || (iVar13 = usb_disable_lpm(param_1), iVar13 == 0)) {
      uVar12 = usb_hcd_alloc_bandwidth(param_1,lVar25,0,0);
      if (-1 < (int)uVar12) {
        if (uVar22 == 0) {
          kfree(local_30);
          uVar14 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,9,0,param_2,0,0,0,5000);
          if ((local_10 & uVar14 >> 0x1f) == 0) goto LAB_0010f328;
          usb_hcd_alloc_bandwidth(param_1,0,0,0);
        }
        else {
          plVar23 = (long *)(lVar25 + 0x98);
          plVar4 = (long *)(lVar25 + ((ulong)(uVar22 - 1) + 0x14) * 8);
          plVar21 = plVar23;
          plVar24 = local_30;
          do {
            plVar26 = (long *)*plVar24;
            puVar16 = (undefined4 *)plVar21[0x20];
            *plVar21 = (long)plVar26;
            piVar3 = puVar16 + 1;
            *plVar26 = (long)(puVar16 + 2);
            *(undefined4 *)(plVar26 + 2) = *puVar16;
            *(byte *)(plVar26 + 5) =
                 *(byte *)(plVar26 + 5) & 0x7f |
                 (byte)(((uint)(*(ulong *)(lVar19 + 0x120) >> 7) & 1) << 7);
            Hint_Prefetch(piVar3,2,0,1);
            do {
              iVar13 = *piVar3;
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
              if (bVar8) {
                *piVar3 = iVar13 + 1;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
            DataMemoryBarrier(2,3);
            if ((iVar13 + 1 < 2) && (DAT_00127c96 == '\0')) {
              DAT_00127c96 = 1;
                    /* WARNING: Does not return */
              pcVar9 = (code *)SoftwareBreakpoint(0x800,0x10f46c);
              (*pcVar9)();
            }
            lVar17 = usb_altnum_to_altsetting(plVar26,0);
            if (lVar17 == 0) {
              lVar17 = *plVar26;
            }
            bVar5 = *(byte *)(lVar17 + 2);
            lVar28 = 0;
            plVar27 = (long *)(lVar25 + 0x18);
            do {
              lVar20 = *plVar27;
              if (lVar20 == 0) break;
              if (*(byte *)(lVar20 + 3) != 0) {
                bVar6 = *(byte *)(lVar20 + 2);
                bVar8 = (int)(uint)bVar5 <= (int)((*(byte *)(lVar20 + 3) - 1) + (uint)bVar6);
                bVar10 = false;
                bVar11 = false;
                uVar14 = (uint)bVar5;
                if (bVar8) {
                  bVar10 = (int)(bVar6 - uVar14) < 0;
                  bVar11 = bVar6 == uVar14;
                }
                if (bVar11 || bVar10 != (bVar8 && SBORROW4((uint)bVar6,uVar14))) {
                  if (lVar28 == 0) {
                    lVar28 = lVar20;
                  }
                  else {
                    dev_err(param_1 + 0x26,"Interface #%d referenced by multiple IADs\n",uVar14);
                  }
                }
              }
              plVar27 = plVar27 + 1;
            } while (plVar23 != plVar27);
            plVar26[3] = lVar28;
            plVar26[1] = lVar17;
            plVar27 = plVar26 + 6;
            plVar21 = plVar21 + 1;
            plVar24 = plVar24 + 1;
            usb_enable_interface(param_1,plVar26,1);
            plVar26[6] = (long)(param_1 + 0x26);
            plVar26[0x11] = (long)&usb_if_device_type;
            plVar26[0x17] = (long)&usb_bus_type;
            plVar26[0x18] = 0;
            plVar26[0x57] = (long)&usb_interface_groups;
            plVar26[0x41] = *(long *)(param_1 + 0x9c);
            lVar28 = *(long *)(param_1 + 0xa0);
            plVar26[0x5e] = 0xfffffffe0;
            plVar26[0x43] = lVar28;
            plVar26[0x5f] = (long)(plVar26 + 0x5f);
            plVar26[0x60] = (long)(plVar26 + 0x5f);
            *(undefined4 *)(plVar26 + 4) = 0xffffffff;
            plVar26[0x61] = (long)FUN_0010e1c0;
            device_initialize(plVar27);
            pm_runtime_no_callbacks(plVar27);
            dev_set_name(plVar27,"%d-%s:%d.%d",*(undefined4 *)(*(long *)(param_1 + 0x10) + 8),
                         param_1 + 1,param_2,*(undefined1 *)(lVar17 + 2));
            usb_get_dev(param_1);
          } while (plVar21 != plVar4);
          kfree(local_30);
          uVar14 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,9,0,param_2,0,0,0,5000);
          if ((local_10 & uVar14 >> 0x1f) == 0) {
LAB_0010f328:
            *(long *)(param_1 + 0xdc) = lVar25;
            mutex_unlock(*(undefined8 *)(lVar19 + 0x1e8));
            if (lVar25 != 0) {
              usb_set_device_state(param_1,7);
              if ((*(long *)(lVar25 + 0x10) == 0) && (((uint)param_1[0x12f] >> 3 & 1) == 0)) {
                uVar18 = usb_cache_string(param_1,*(undefined1 *)(lVar25 + 6));
                *(undefined8 *)(lVar25 + 0x10) = uVar18;
              }
              usb_unlocked_enable_lpm(param_1);
              usb_enable_ltm(param_1);
              if (uVar22 != 0) {
                plVar23 = (long *)(lVar25 + 0x98);
                do {
                  lVar19 = *plVar23;
                  if ((*(byte *)(lVar19 + 0xdc) >> 2 & 1) == 0) {
                    *(byte *)(lVar19 + 0xdc) = *(byte *)(lVar19 + 0xdc) | 2;
                  }
                  iVar13 = device_add(lVar19 + 0x30);
                  if (iVar13 == 0) {
                    FUN_0010dff0(lVar19,"device_add(%s) --> %d\n",0,0);
                  }
                  else {
                    lVar17 = *(long *)(lVar19 + 0x80);
                    if (lVar17 == 0) {
                      lVar17 = *(long *)(lVar19 + 0x40);
                    }
                    dev_err(param_1 + 0x26,"device_add(%s) --> %d\n",lVar17);
                  }
                  plVar23 = plVar23 + 1;
                } while ((long *)(lVar25 + ((ulong)(uVar22 - 1) + 0x14) * 8) != plVar23);
              }
              usb_autosuspend_device(param_1);
              return 0;
            }
            goto LAB_0010f638;
          }
          usb_hcd_alloc_bandwidth(param_1,0,0,0);
          do {
            usb_disable_interface(param_1,*plVar23,1);
            put_device(*plVar23 + 0x30);
            plVar21 = plVar23 + 1;
            *plVar23 = 0;
            plVar23 = plVar21;
          } while (plVar4 != plVar21);
        }
        param_1[0xdc] = 0;
        param_1[0xdd] = 0;
        mutex_unlock(*(undefined8 *)(lVar19 + 0x1e8));
LAB_0010f638:
        usb_set_device_state(param_1,6);
        usb_autosuspend_device(param_1);
        return uVar14;
      }
      if (*(long *)(param_1 + 0xdc) != 0) {
        usb_enable_lpm(param_1);
      }
      mutex_unlock(*(undefined8 *)(lVar19 + 0x1e8));
      usb_autosuspend_device(param_1);
    }
    else {
      uVar12 = 0xfffffff4;
      dev_err(param_1 + 0x26,"%s Failed to disable LPM\n.","usb_set_configuration");
      mutex_unlock(*(undefined8 *)(lVar19 + 0x1e8));
    }
  }
  else {
    if (*(byte *)((long)param_1 + 0x359) == 0) {
LAB_0010f00c:
      local_10 = 0;
      if (param_2 != 0) {
        return 0xffffffea;
      }
      goto LAB_0010f020;
    }
    lVar25 = *(long *)(param_1 + 0xda);
    if (param_2 != *(byte *)(lVar25 + 5)) {
      lVar17 = lVar25 + ((ulong)(*(byte *)((long)param_1 + 0x359) - 1) + 1) * 0x2a8;
      lVar28 = lVar25;
      do {
        lVar25 = lVar28 + 0x2a8;
        if (lVar25 == lVar17) goto LAB_0010f00c;
        pbVar1 = (byte *)(lVar28 + 0x2ad);
        lVar28 = lVar25;
      } while (param_2 != *pbVar1);
    }
    if (lVar25 == 0 && param_2 != 0) {
      return 0xffffffea;
    }
    local_10 = (uint)(lVar25 != 0);
    uVar22 = (uint)(lVar25 != 0 && param_2 == 0);
    if (uVar22 == 0) {
      if (lVar25 == 0) goto LAB_0010f020;
    }
    else {
      param_2 = 0;
      dev_warn(param_1 + 0x26,"config 0 descriptor??\n");
      local_10 = uVar22;
    }
    bVar5 = *(byte *)(lVar25 + 4);
    uVar22 = (uint)bVar5;
    local_30 = (long *)__kmalloc((ulong)bVar5 << 3,0x2400000);
    if (local_30 == (long *)0x0) {
      return 0xfffffff4;
    }
    if (bVar5 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0;
      plVar23 = local_30;
      do {
        lVar17 = kmem_cache_alloc_trace(_DAT_00129668,0x2408000,0x310);
        *plVar23 = lVar17;
        if (lVar17 == 0) {
          uVar12 = 0xfffffff4;
          goto LAB_0010f514;
        }
        uVar14 = uVar14 + 1;
        plVar23 = plVar23 + 1;
      } while (bVar5 != uVar14);
    }
    iVar13 = 2;
    if (4 < (uint)param_1[7]) {
      iVar13 = 8;
    }
    iVar13 = (uint)*(ushort *)(param_1 + 0x120) - (uint)*(byte *)(lVar25 + 8) * iVar13;
    if (iVar13 < 0) {
      dev_warn(param_1 + 0x26,"new config #%d exceeds power limit by %dmA\n",param_2,-iVar13);
    }
    uVar12 = usb_autoresume_device(param_1);
    if (uVar12 == 0) goto LAB_0010f040;
  }
LAB_0010f514:
  iVar13 = uVar14 - 1;
  if (uVar14 != 0) {
    do {
      lVar19 = (long)iVar13;
      iVar13 = iVar13 + -1;
      kfree(local_30[lVar19]);
    } while (iVar13 != -1);
  }
LAB_0010f3f8:
  kfree(local_30);
  return uVar12;
}

