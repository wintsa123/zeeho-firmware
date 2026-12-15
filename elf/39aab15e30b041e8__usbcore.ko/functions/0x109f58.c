// 功能：功能未能确认；可见对 _mcount、_dev_info 的调用。
// rea decompile_all
// name: usb_add_hcd
// address: 0x109f58
// body: available
// range: 0x109f58-0x10a2c3 inclusive
// range: 0x10a2c8-0x10a393 inclusive
// range: 0x10a398-0x10a3f3 inclusive
// range: 0x10a3f8-0x10a423 inclusive
// range: 0x10a428-0x10a43b inclusive
// range: 0x10a440-0x10a45b inclusive
// range: 0x10a460-0x10a5e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int usb_add_hcd(long *param_1,int param_2,undefined8 param_3)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  undefined8 *puVar4;
  long lVar5;
  char *pcVar6;
  long *plVar7;
  undefined4 *puVar8;
  long lVar9;
  long local_8;
  
  _mcount();
  _dev_info(*param_1,&DAT_00121970,param_1[0x11]);
  if (DAT_00126a98 < 2) {
    if (DAT_00126a98 == 0) goto LAB_0010a02c;
LAB_00109fb0:
    set_bit(8,param_1 + 0x24);
  }
  else {
    if ((*(byte *)(param_1 + 0x25) >> 5 & 1) == 0) goto LAB_00109fb0;
LAB_0010a02c:
    clear_bit(8,param_1 + 0x24);
  }
  plVar7 = param_1 + 0x24;
  set_bit(0,plVar7);
  set_bit(7,plVar7);
  iVar2 = hcd_buffer_create(param_1);
  if (iVar2 != 0) goto LAB_00109fe8;
  mutex_lock(&usb_bus_idr_lock);
  iVar2 = idr_alloc(usb_bus_idr,param_1,1,0x40,0x24000c0);
  if (iVar2 < 0) {
    iVar2 = -7;
    printk(&DAT_00121978,usbcore_name);
    mutex_unlock(&usb_bus_idr_lock);
  }
  else {
    *(int *)(param_1 + 1) = iVar2;
    mutex_unlock(&usb_bus_idr_lock);
    usb_notify_add_bus(param_1);
    _dev_info(*param_1,"new USB bus registered, assigned bus number %d\n",(int)param_1[1]);
    local_8 = usb_alloc_dev(0,param_1,0);
    if (local_8 == 0) {
      iVar2 = -0xc;
      dev_err(*param_1,"unable to allocate root hub\n");
    }
    else {
      mutex_lock(&usb_port_peer_mutex);
      param_1[0xc] = local_8;
      mutex_unlock(&usb_port_peer_mutex);
      iVar2 = (int)param_1[0x12];
      if (iVar2 == 0x30) {
        *(undefined4 *)(local_8 + 0x1c) = 4;
LAB_0010a0f8:
        device_set_wakeup_capable(local_8 + 0x98,1);
        set_bit(5,plVar7);
        if ((*(code **)(param_1[0x21] + 0x28) == (code *)0x0) ||
           (iVar2 = (**(code **)(param_1[0x21] + 0x28))(param_1), -1 < iVar2)) {
          *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) | 2;
          *(undefined2 *)((long)param_1 + 0x154) = 0;
          *(undefined2 *)((long)param_1 + 0x156) = 0;
          param_1[0x2b] = (long)(param_1 + 0x2b);
          param_1[0x2c] = (long)(param_1 + 0x2b);
          tasklet_init(param_1 + 0x2d,FUN_00108e10);
          *(undefined2 *)((long)param_1 + 0x19c) = 0;
          *(undefined2 *)((long)param_1 + 0x19e) = 0;
          param_1[0x34] = (long)(param_1 + 0x34);
          param_1[0x35] = (long)(param_1 + 0x34);
          tasklet_init(param_1 + 0x36,FUN_00108e10);
          if ((((long *)param_1[0x3f] == (long *)0x0) || (param_1 == (long *)param_1[0x3f])) &&
             (param_2 != 0)) {
            puVar4 = (undefined8 *)param_1[0x21];
            if (puVar4[3] == 0) {
              *(undefined4 *)((long)param_1 + 300) = 0;
              if (param_1[0x27] != 0) {
                if ((*(uint *)(puVar4 + 4) & 1) == 0) {
                  pcVar6 = "io base";
                }
                else {
                  pcVar6 = "io mem";
                }
                _dev_info(*param_1,"%s 0x%08llx\n",pcVar6);
                puVar4 = (undefined8 *)param_1[0x21];
              }
            }
            else {
              snprintf((char *)((long)param_1 + 0x94),0x18,"%s:usb%d",(char *)*puVar4,
                       (int)param_1[1]);
              iVar2 = request_threaded_irq
                                (param_2,usb_hcd_irq,0,param_3,(char *)((long)param_1 + 0x94),
                                 param_1);
              if (iVar2 != 0) {
                dev_err(*param_1,"request interrupt %d failed\n",param_2);
                goto LAB_0010a290;
              }
              *(int *)((long)param_1 + 300) = param_2;
              if ((*(uint *)(param_1[0x21] + 0x20) & 1) == 0) {
                pcVar6 = "io base";
              }
              else {
                pcVar6 = "io mem";
              }
              _dev_info(*param_1,"irq %d, %s 0x%08llx\n",param_2,pcVar6,param_1[0x27]);
              puVar4 = (undefined8 *)param_1[0x21];
            }
          }
          else {
            puVar4 = (undefined8 *)param_1[0x21];
          }
          *(undefined4 *)(param_1 + 0x44) = 1;
          iVar2 = (*(code *)puVar4[6])(param_1);
          if (iVar2 < 0) {
            dev_err(*param_1,"startup error %d\n",iVar2);
          }
          else {
            puVar8 = (undefined4 *)param_1[0xc];
            lVar9 = *param_1;
            *puVar8 = 1;
            *(undefined4 *)(*(long *)(puVar8 + 0x10) + 0x20) = 2;
            lVar5 = *(long *)(puVar8 + 0x10);
            *(undefined8 *)(lVar5 + 0x50) = 0;
            *(undefined8 *)(lVar5 + 0x58) = 0;
            set_bit(1,*(long *)(puVar8 + 0x10) + 0x50);
            usb_set_device_state(puVar8,6);
            mutex_lock(&usb_bus_idr_lock);
            *(undefined2 *)(puVar8 + 0x13) = 0x40;
            iVar2 = usb_get_device_descriptor(puVar8,0x12);
            if (iVar2 == 0x12) {
              if (0x200 < *(ushort *)((long)puVar8 + 0x34a)) {
                iVar2 = usb_get_bos_descriptor(puVar8);
                if (iVar2 == 0) {
                  bVar1 = usb_device_supports_lpm(puVar8);
                  *(byte *)(puVar8 + 0x121) =
                       *(byte *)(puVar8 + 0x121) & 0x80 |
                       *(byte *)(puVar8 + 0x121) & 0x3f | (bVar1 & 1) << 6;
                }
                else if (4 < (uint)puVar8[7]) {
                  mutex_unlock(&usb_bus_idr_lock);
                  goto LAB_0010a234;
                }
              }
              iVar2 = usb_new_device(puVar8);
              if (iVar2 == 0) {
                _raw_spin_lock_irq(&DAT_00128040);
                *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) | 1;
                _raw_spin_unlock_irq(&DAT_00128040);
                if (((uint)param_1[0x24] >> 6 & 1) != 0) {
                  usb_hc_died(param_1);
                }
                *(undefined8 *)(puVar8 + 0xb2) = *(undefined8 *)(lVar9 + 0x230);
                mutex_unlock(&usb_bus_idr_lock);
                iVar2 = sysfs_create_group(local_8 + 0xa8,&DAT_00126aa0);
                if (-1 < iVar2) {
                  if ((*(byte *)(param_1 + 0x25) >> 4 & 1) == 0) {
                    return iVar2;
                  }
                  if (((uint)param_1[0x24] >> 2 & 1) == 0) {
                    return iVar2;
                  }
                  usb_hcd_poll_rh_status(param_1);
                  return iVar2;
                }
                printk(&DAT_00121a98,iVar2);
                clear_bit(5,plVar7);
                if ((*(uint *)(param_1 + 0x44) & 1) != 0) {
                  *(undefined4 *)(param_1 + 0x44) = 0x85;
                }
                _raw_spin_lock_irq(&DAT_00128040);
                *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfe;
                _raw_spin_unlock_irq(&DAT_00128040);
                cancel_work_sync(param_1 + 0x1d);
                mutex_lock(&usb_bus_idr_lock);
                usb_disconnect(&local_8);
                mutex_unlock(&usb_bus_idr_lock);
              }
              else {
                lVar5 = *(long *)(puVar8 + 0x3a);
                if (lVar5 == 0) {
                  lVar5 = *(long *)(puVar8 + 0x2a);
                }
                dev_err(lVar9,"can\'t register root hub for %s, %d\n",lVar5,iVar2);
                mutex_unlock(&usb_bus_idr_lock);
              }
            }
            else {
              mutex_unlock(&usb_bus_idr_lock);
              if (-1 < iVar2) {
                iVar2 = -0x5a;
              }
            }
LAB_0010a234:
            *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfd;
            clear_bit(2,plVar7);
            del_timer_sync(param_1 + 0x16);
            (**(code **)(param_1[0x21] + 0x48))(param_1);
            *(undefined4 *)(param_1 + 0x44) = 0;
            clear_bit(2,plVar7);
            del_timer_sync(param_1 + 0x16);
          }
          if ((((long *)param_1[0x3f] == (long *)0x0) || (param_1 == (long *)param_1[0x3f])) &&
             (*(int *)((long)param_1 + 300) != 0)) {
            free_irq(param_2,param_1);
          }
        }
        else {
          dev_err(*param_1,"can\'t setup: %d\n",iVar2);
        }
      }
      else {
        if (0x30 < iVar2) {
          if (iVar2 == 0x40) {
            *(undefined4 *)(local_8 + 0x1c) = 5;
          }
          else {
            if (iVar2 != 0x50) goto LAB_0010a440;
            *(undefined4 *)(local_8 + 0x1c) = 6;
          }
          goto LAB_0010a0f8;
        }
        if (iVar2 == 0x10) {
          *(undefined4 *)(local_8 + 0x1c) = 2;
          goto LAB_0010a0f8;
        }
        if (iVar2 == 0x20) {
          *(undefined4 *)(local_8 + 0x1c) = 3;
          goto LAB_0010a0f8;
        }
LAB_0010a440:
        iVar2 = -0x16;
      }
LAB_0010a290:
      mutex_lock(&usb_port_peer_mutex);
      lVar5 = param_1[0xc];
      param_1[0xc] = 0;
      mutex_unlock(&usb_port_peer_mutex);
      usb_put_dev(lVar5);
    }
    FUN_00109918(param_1);
  }
  hcd_buffer_destroy(param_1);
LAB_00109fe8:
  if (((*(byte *)(param_1 + 0x25) >> 3 & 1) != 0) && (param_1[0x22] != 0)) {
    pcVar3 = *(code **)(param_1[0x22] + 0x70);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
    }
    param_1[0x22] = 0;
  }
  return iVar2;
}

