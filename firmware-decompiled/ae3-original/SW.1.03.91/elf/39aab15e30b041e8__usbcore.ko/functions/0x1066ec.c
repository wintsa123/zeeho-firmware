// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_001066ec
// address: 0x1066ec
// body: available
// range: 0x1066ec-0x106ebb inclusive
// range: 0x106ec0-0x106edb inclusive
// range: 0x106ee0-0x106f8b inclusive
// range: 0x106f90-0x10700b inclusive
// range: 0x107010-0x10706b inclusive
// range: 0x107070-0x107093 inclusive
// range: 0x107098-0x1070b3 inclusive
// range: 0x1070b8-0x1070cb inclusive
// range: 0x1070d0-0x1071ab inclusive
// range: 0x1071b0-0x1071f3 inclusive
// range: 0x1071f8-0x1072a3 inclusive
// range: 0x1072a8-0x107647 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001066ec(long param_1)

{
  int *piVar1;
  bool bVar2;
  ushort uVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  uint *puVar14;
  byte bVar15;
  int iVar16;
  long lVar17;
  code *pcVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  long *plVar24;
  uint uVar25;
  long lVar26;
  long *plVar27;
  long lVar28;
  long *local_68;
  uint local_40;
  undefined1 *local_28;
  ushort local_8;
  ushort local_6;
  ushort local_4;
  ushort local_2;
  
  lVar28 = param_1 + -0x1d8;
  _mcount();
  lVar9 = *(long *)(param_1 + -0x1d8);
  lVar23 = *(long *)(param_1 + -0x1d0);
  lVar10 = lVar9 + -0x30;
  mutex_lock();
  if ((*(byte *)(param_1 + -0xe0) >> 2 & 1) != 0) goto LAB_001069b0;
  if (*(int *)(lVar23 + 0x18) == 0) {
    *(undefined4 *)(param_1 + -0x180) = 0xffffffed;
    FUN_00105370(lVar28,0);
    goto LAB_001069b0;
  }
  iVar6 = usb_autopm_get_interface(lVar10);
  if (iVar6 != 0) goto LAB_001069b0;
  if ((*(byte *)(param_1 + -0xe0) >> 1 & 1) == 0) {
    if (*(int *)(param_1 + -0x180) != 0) {
      iVar6 = usb_reset_device(lVar23);
      if (iVar6 != 0) goto LAB_001069a8;
      *(undefined4 *)(param_1 + -0x180) = 0;
      *(undefined4 *)(param_1 + -0x17c) = 0;
    }
    iVar6 = *(int *)(lVar23 + 0x4b8);
    if (0 < iVar6) {
      uVar25 = 1;
      local_28 = (undefined1 *)(param_1 + -0xdf);
      do {
        uVar22 = uVar25 + 0x3f;
        if (-1 < (int)uVar25) {
          uVar22 = uVar25;
        }
        uVar8 = uVar25 & 0x3f;
        lVar12 = param_1 + -0x170;
        lVar13 = (long)(int)uVar25 * 8 + -8;
        lVar19 = (long)((int)uVar22 >> 6);
        lVar11 = *(long *)(*(long *)(param_1 + 0x20) + lVar13);
        if ((((*(ulong *)(param_1 + -0x178 + lVar19 * 8) >> uVar8 & 1) != 0) ||
            ((*(ulong *)(lVar12 + lVar19 * 8) >> uVar8 & 1) != 0)) ||
           ((*(ulong *)(param_1 + -0x160 + lVar19 * 8) >> uVar8 & 1) != 0)) {
          piVar1 = (int *)(lVar11 + 0x178);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar4 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar2) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          pm_runtime_barrier(lVar11 + 8);
          mutex_lock(lVar11 + 0x2d8);
          uVar21 = *(ulong *)(lVar12 + lVar19 * 8);
          lVar26 = *(long *)(param_1 + -0x1d0);
          plVar24 = *(long **)(*(long *)(param_1 + 0x20) + lVar13);
          lVar17 = *plVar24;
          clear_bit(uVar25,param_1 + -0x178);
          clear_bit(uVar25,param_1 + -0x160);
          iVar6 = FUN_00101b88(lVar28,uVar25,0,&local_8,&local_6,0);
          if (-1 < iVar6) {
            if ((local_6 & 1) == 0) {
              local_40 = (uint)(uVar21 >> uVar8) & 1;
            }
            else {
              usb_clear_port_feature(lVar26,uVar25,0x10);
              local_40 = 1;
            }
            plVar27 = plVar24 + 1;
            if (((local_6 >> 1 & 1) != 0) &&
               (usb_clear_port_feature(lVar26,uVar25,0x11), (local_8 & 2) == 0 && local_40 == 0)) {
              if (lVar17 == 0) {
                local_40 = 0;
              }
              else {
                dev_err(plVar27,"disabled by hub (EMI?), re-enabling...\n");
                local_40 = 1;
              }
            }
            if ((local_6 >> 3 & 1) != 0) {
              local_4 = 0;
              usb_clear_port_feature(lVar26,uVar25,0x13);
              msleep(100);
              FUN_001045d8(lVar28,1);
              FUN_00101b88(lVar28,uVar25,0,&local_4,&local_2,0);
              if ((local_4 >> 3 & 1) != 0) {
                dev_err(plVar27,"over-current condition\n");
              }
            }
            if ((local_6 >> 4 & 1) != 0) {
              usb_clear_port_feature(lVar26,uVar25,0x14);
            }
            if (((local_6 >> 5 & 1) != 0) && (*(char *)(lVar26 + 0x34e) == '\x03')) {
              usb_clear_port_feature(lVar26,uVar25,0x1d);
            }
            if ((local_6 >> 6 & 1) != 0) {
              usb_clear_port_feature(lVar26,uVar25,0x19);
            }
            if ((local_6 >> 7 & 1) != 0) {
              dev_warn(plVar27,"config error\n");
              usb_clear_port_feature(lVar26,uVar25,0x1a);
            }
            if (((int)plVar24[0x31] == 0) || ((*(byte *)(plVar24 + 0x30) & 7) != 0)) {
              plVar27 = *(long **)(*(long *)(param_1 + 0x20) + (ulong)(uVar25 - 1) * 8);
              lVar26 = *plVar27;
              if (*(char *)(*(long *)(param_1 + -0x1d0) + 0x34e) == '\x03') {
                if (((lVar26 == 0) || (*(int *)(lVar26 + 0x18) != 8)) || ((local_8 & 0x1e0) != 0))
                goto LAB_00106918;
LAB_00107028:
                plVar27 = plVar27 + 0x5b;
                msleep(10);
                mutex_unlock(plVar27);
                iVar6 = usb_remote_wakeup(lVar26);
                mutex_lock(plVar27);
                if (-1 < iVar6) goto LAB_00106918;
                cVar4 = FUN_001020c8(lVar28,uVar25,local_8);
                if (cVar4 != '\0') {
                  local_40 = 1;
                  goto LAB_0010692c;
                }
              }
              else {
                if ((local_6 >> 2 & 1) != 0) {
                  usb_clear_port_feature(*(long *)(param_1 + -0x1d0),uVar25,0x12);
                  if (lVar26 != 0) goto LAB_00107028;
                  FUN_00102d20(lVar28,uVar25,1);
                }
LAB_00106918:
                cVar4 = FUN_001020c8(lVar28,uVar25,local_8);
                if (cVar4 != '\0') {
LAB_0010692c:
                  if (((lVar17 != 0) && ((local_8 & 1) != 0)) && (*(int *)(lVar17 + 0x18) != 0)) {
                    mutex_unlock(plVar24 + 0x5b);
                    mutex_lock(lVar17 + 0xf8);
                    usb_reset_device(lVar17);
                    mutex_unlock(lVar17 + 0xf8);
                    mutex_lock(plVar24 + 0x5b);
                    goto LAB_00106960;
                  }
                  iVar6 = FUN_00102f30(lVar28,uVar25,0,0x32,1);
                  if (iVar6 < 0) {
                    FUN_00102d20(lVar28,uVar25,1);
                  }
                }
                if (local_40 == 0) goto LAB_00106960;
              }
              uVar3 = local_6;
              uVar5 = local_8;
              uVar22 = (uint)local_8;
              local_68 = *(long **)(*(long *)(param_1 + 0x20) + lVar13);
              lVar17 = *local_68;
              if ((*(byte *)(param_1 + -0xe0) >> 5 & 1) != 0) {
                FUN_00101240(*(undefined8 *)(param_1 + -0x1d0),uVar25,0x16);
                *local_28 = 0;
              }
              if ((((ushort)(lVar17 != 0) & uVar5 & 1) == 0) || (*(int *)(lVar17 + 0x18) == 0)) {
LAB_00106bd0:
                clear_bit(uVar25,lVar12);
              }
              else {
                if ((uVar5 >> 1 & 1) != 0) {
                  clear_bit(uVar25,lVar12);
                  goto LAB_00106960;
                }
                if ((*(int *)(lVar17 + 0x18) != 8) || ((*(byte *)(lVar17 + 0x484) >> 1 & 1) == 0))
                goto LAB_00106bd0;
                mutex_unlock();
                iVar6 = usb_remote_wakeup(lVar17);
                mutex_lock(local_68 + 0x5b);
                clear_bit(uVar25,lVar12);
                if (iVar6 == 0) goto LAB_00106960;
              }
              local_68 = local_68 + 0x5b;
              mutex_unlock(local_68);
              lVar17 = *(long *)(param_1 + -0x1d0);
              lVar12 = *(long *)(lVar17 + 0x40);
              plVar24 = *(long **)(*(long *)(param_1 + 0x20) + lVar13);
              if (*plVar24 != 0) {
                lVar13 = *(long *)(lVar12 + 0x110);
                if (((lVar13 != 0) && (*(long *)(lVar17 + 0x38) == 0)) &&
                   (*(code **)(lVar13 + 0xa0) != (code *)0x0)) {
                  (**(code **)(lVar13 + 0xa0))(lVar13,*(undefined4 *)(*plVar24 + 0x1c));
                }
                usb_disconnect(plVar24);
              }
              if ((uVar5 & 1) == 0) {
                clear_bit(uVar25,param_1 + -0x168);
                if ((uVar3 & 3) != 0) goto LAB_001073a4;
                uVar7 = 0xffffffed;
LAB_00107110:
                if ((lVar28 != 0) && ((*(ushort *)(*(long *)(param_1 + -0x140) + 3) & 3) < 2)) {
                  if (*(char *)(*(long *)(param_1 + -0x1d0) + 0x34e) == '\x03') {
                    uVar8 = uVar22 >> 9;
                  }
                  else {
                    uVar8 = uVar22 >> 8;
                  }
                  if (((uVar8 & 1) == 0) && (plVar24[0x57] == 0)) {
                    FUN_00101240(lVar17,uVar25,8);
                  }
                }
                if ((uVar22 >> 1 & 1) != 0) goto LAB_00107150;
              }
              else {
                if ((uVar3 & 1) != 0) {
                  clear_bit(uVar25,param_1 + -0x168);
                }
                uVar7 = 0xffffffed;
                if ((uVar3 & 3) != 0) {
LAB_001073a4:
                  uVar7 = hub_port_debounce(lVar28,uVar25,0);
                  if ((int)uVar7 < 0) {
                    if (((uVar7 != 0xffffffed) && (DAT_00126960 != uVar25)) &&
                       (iVar6 = __printk_ratelimit("hub_port_connect"), iVar6 != 0)) {
                      dev_err(plVar24 + 1,"connect-debounce failed\n");
                    }
                    uVar22 = uVar22 & 0xfffe;
                    DAT_00126960 = uVar25;
                  }
                  else {
                    uVar22 = uVar7 & 0xffff;
                    if ((uVar7 & 1) != 0) goto LAB_00106c48;
                  }
                  goto LAB_00107110;
                }
LAB_00106c48:
                if ((*(ulong *)(param_1 + -0x168 + lVar19 * 8) >> uVar8 & 1) != 0)
                goto LAB_00107110;
                uVar7 = 0;
                uVar22 = 0;
                uVar5 = 100;
                if (*(char *)(*(long *)(param_1 + -0x1d0) + 0x34e) == '\x03') {
                  uVar5 = 0x96;
                }
                do {
                  puVar14 = (uint *)usb_alloc_dev(lVar17,*(undefined8 *)(lVar17 + 0x40),uVar25);
                  if (puVar14 == (uint *)0x0) {
                    dev_err(plVar24 + 1,"couldn\'t allocate usb_device\n");
                    goto LAB_00107150;
                  }
                  usb_set_device_state(puVar14,2);
                  bVar15 = 0;
                  *(short *)(puVar14 + 0x120) = (short)*(undefined4 *)(param_1 + -0xe8);
                  *(char *)((long)puVar14 + 0x483) = *(char *)(lVar17 + 0x483) + '\x01';
                  if (*(long *)(*(long *)(param_1 + -0x1d0) + 0x38) == 0) {
                    bVar15 = *(byte *)(*(long *)(*(long *)(param_1 + -0x1d0) + 0x40) + 0x128) >> 5 &
                             1;
                  }
                  *(byte *)(puVar14 + 0x121) =
                       (byte)puVar14[0x121] & 0xc0 | (byte)puVar14[0x121] & 0x1f | bVar15 << 5;
                  if (*(char *)(*(long *)(param_1 + -0x1d0) + 0x34e) == '\x03') {
                    puVar14[7] = 5;
                  }
                  else {
                    puVar14[7] = 0;
                  }
                  lVar19 = *(long *)(puVar14 + 0x10);
                  mutex_lock(lVar19 + 0x28);
                  lVar13 = lVar19 + 0x50;
                  if (((byte)puVar14[0x121] >> 5 & 1) == 0) {
                    uVar8 = find_next_zero_bit(lVar13,0x80,(long)*(int *)(lVar19 + 0x20));
                    if (0x7f < (int)uVar8) {
                      uVar8 = find_next_zero_bit(lVar13,0x80,1);
                    }
                    iVar6 = 1;
                    if ((int)uVar8 < 0x7f) {
                      iVar6 = uVar8 + 1;
                    }
                    *(int *)(lVar19 + 0x20) = iVar6;
                  }
                  else {
                    uVar8 = *(byte *)((long)puVar14 + 0x482) + 1;
                    if ((*(ulong *)(lVar13 + (ulong)(uVar8 >> 6) * 8) >> ((ulong)uVar8 & 0x3f) & 1)
                        != 0) {
                    /* WARNING: Does not return */
                      pcVar18 = (code *)SoftwareBreakpoint(0x800,0x107540);
                      (*pcVar18)();
                    }
                  }
                  if ((int)uVar8 < 0x80) {
                    set_bit(uVar8,lVar13);
                    *puVar14 = uVar8;
                  }
                  mutex_unlock(lVar19 + 0x28);
                  if ((int)*puVar14 < 1) {
                    bVar2 = true;
                    uVar7 = 0xffffff95;
                  }
                  else {
                    mutex_lock(plVar24 + 0x5b);
                    uVar7 = FUN_001033b8(lVar28,puVar14,uVar25,uVar22);
                    mutex_unlock(plVar24 + 0x5b);
                    if ((int)uVar7 < 0) {
                      bVar2 = uVar7 == 0xffffff95 || uVar7 == 0xfffffdf4;
                    }
                    else {
                      if ((puVar14[0x12f] >> 6 & 1) != 0) {
                        msleep(2000);
                      }
                      if (((char)puVar14[0xd3] == '\t') && ((ushort)puVar14[0x120] <= uVar5)) {
                        uVar7 = usb_get_status(puVar14,0,0,&local_2);
                        if (uVar7 == 0) {
                          if ((local_2 & 1) != 0) goto LAB_00106d94;
                          uVar7 = 0xffffff95;
                          dev_err(puVar14 + 0x26,"can\'t connect bus-powered hub to this port\n");
                          if ((*(byte *)(param_1 + -0xe0) >> 5 & 1) != 0) {
                            *local_28 = 4;
                            queue_delayed_work_on(4,_system_power_efficient_wq,param_1 + -0xc0,0);
                          }
                        }
LAB_00107464:
                        bVar2 = uVar7 == 0xffffff95 || uVar7 == 0xfffffdf4;
                      }
                      else {
LAB_00106d94:
                        if ((((0x1ff < *(ushort *)((long)puVar14 + 0x34a)) && (puVar14[7] == 2)) &&
                            (DAT_0012802c != 0)) &&
                           (((puVar14[0x12f] >> 8 & 1) == 0 &&
                            (lVar13 = kmem_cache_alloc_trace(___unregister_chrdev,0x24000c0,10),
                            lVar13 != 0)))) {
                          iVar6 = usb_get_descriptor(puVar14,6,0,lVar13,10);
                          if ((iVar6 == 10) &&
                             (_dev_info(puVar14 + 0x26,
                                        "not running at top speed; connect to a high speed hub\n"),
                             (*(byte *)(param_1 + -0xe0) >> 5 & 1) != 0)) {
                            *local_28 = 2;
                            queue_delayed_work_on(4,_system_power_efficient_wq,param_1 + -0xc0,0);
                          }
                          kfree(lVar13);
                        }
                        mutex_lock(&usb_port_peer_mutex);
                        _raw_spin_lock_irq(&DAT_00128018);
                        if (*(int *)(lVar17 + 0x18) != 0) {
                          *plVar24 = (long)puVar14;
                          _raw_spin_unlock_irq(&DAT_00128018);
                          mutex_unlock(&usb_port_peer_mutex);
                          uVar7 = usb_new_device(puVar14);
                          if (uVar7 != 0) {
                            mutex_lock(&usb_port_peer_mutex);
                            _raw_spin_lock_irq(&DAT_00128018);
                            *plVar24 = 0;
                            _raw_spin_unlock_irq(&DAT_00128018);
                            mutex_unlock(&usb_port_peer_mutex);
                            goto LAB_00107464;
                          }
                          lVar13 = *(long *)(lVar12 + 0x110);
                          if (((lVar13 != 0) && (*(long *)(lVar17 + 0x38) == 0)) &&
                             (*(code **)(lVar13 + 0x98) != (code *)0x0)) {
                            (**(code **)(lVar13 + 0x98))(lVar13,puVar14[7]);
                          }
                          if ((*(byte *)(param_1 + -0xe0) & 1) != 0) {
                            lVar13 = *(long *)(param_1 + -0x1d0);
                            iVar6 = *(int *)(lVar13 + 0x4b8);
                            iVar20 = (uint)*(ushort *)(lVar13 + 0x480) -
                                     (uint)*(byte *)(*(long *)(param_1 + -0x140) + 6);
                            if (0 < iVar6) {
                              uVar22 = 1;
                              do {
                                plVar24 = *(long **)(*(long *)(param_1 + 0x20) +
                                                    (long)(int)uVar22 * 8 + -8);
                                lVar12 = *plVar24;
                                if (lVar12 != 0) {
                                  uVar8 = 100;
                                  if (*(char *)(lVar12 + 0x34e) == '\x03') {
                                    uVar8 = 0x96;
                                  }
                                  if (*(long *)(lVar12 + 0x370) == 0) {
                                    if ((*(byte *)(*(long *)(lVar12 + 0x40) + 0x1a) == uVar22) &&
                                       (*(long *)(lVar13 + 0x38) == 0)) {
                                      uVar8 = 8;
                                    }
                                  }
                                  else {
                                    iVar16 = 2;
                                    if (4 < *(uint *)(lVar12 + 0x1c)) {
                                      iVar16 = 8;
                                    }
                                    uVar8 = (uint)*(byte *)(*(long *)(lVar12 + 0x370) + 8) * iVar16;
                                  }
                                  if (*(uint *)(param_1 + -0xe8) < uVar8) {
                                    dev_warn(plVar24 + 1,"%dmA is over %umA budget!\n",uVar8);
                                    iVar6 = *(int *)(lVar13 + 0x4b8);
                                  }
                                  iVar20 = iVar20 - uVar8;
                                }
                                uVar22 = uVar22 + 1;
                              } while ((int)uVar22 <= iVar6);
                            }
                            if (iVar20 < 0) {
                              dev_warn(*(undefined8 *)(param_1 + -0x1d8),"%dmA over power budget!\n"
                                       ,-iVar20);
                            }
                          }
                          goto LAB_00106e9c;
                        }
                        uVar7 = 0xffffff95;
                        bVar2 = true;
                        _raw_spin_unlock_irq(&DAT_00128018);
                        mutex_unlock(&usb_port_peer_mutex);
                      }
                      FUN_00102d20(lVar28,uVar25,1);
                    }
                  }
                  usb_ep0_reinit(puVar14);
                  if (0 < (int)*puVar14) {
                    clear_bit(*puVar14,*(long *)(puVar14 + 0x10) + 0x50);
                    *puVar14 = 0xffffffff;
                  }
                  pcVar18 = *(code **)(*(long *)(*(long *)(puVar14 + 0x10) + 0x108) + 0xd8);
                  if ((pcVar18 != (code *)0x0) && (*(long *)(puVar14 + 0xe) != 0)) {
                    (*pcVar18)(*(long *)(puVar14 + 0x10),puVar14);
                  }
                  usb_put_dev(puVar14);
                  if (bVar2) break;
                  uVar8 = (uint)DAT_00126934;
                  if (uVar8 == uVar22) {
                    _dev_info(plVar24 + 1,"attempt power cycle\n");
                    usb_hub_set_port_power(lVar17,lVar28,uVar25,0);
                    uVar8 = (uint)*(byte *)(*(long *)(param_1 + -0x140) + 5) << 1;
                    if (uVar8 < 100) {
                      uVar8 = 100;
                    }
                    msleep(uVar8 << 1);
                    usb_hub_set_port_power(lVar17,lVar28,uVar25,1);
                    uVar8 = (uint)*(byte *)(*(long *)(param_1 + -0x140) + 5) << 1;
                    if (uVar8 < 100) {
                      uVar8 = 100;
                    }
                    msleep(uVar8);
                    uVar8 = (uint)DAT_00126934;
                  }
                  uVar22 = uVar22 + 1;
                } while ((int)uVar22 < (int)((uVar8 + 1) * 2));
                if ((((*(long *)(*(long *)(param_1 + -0x1d0) + 0x38) != 0) ||
                     (pcVar18 = *(code **)(*(long *)(lVar12 + 0x108) + 0xc0), pcVar18 == (code *)0x0
                     )) || (iVar6 = (*pcVar18)(lVar12,uVar25), iVar6 == 0)) &&
                   (uVar7 != 0xffffff95 && uVar7 != 0xffffffed)) {
                  dev_err(plVar24 + 1,"unable to enumerate USB device\n");
                }
LAB_00107150:
                FUN_00102d20(lVar28,uVar25,1);
                pcVar18 = *(code **)(*(long *)(lVar12 + 0x108) + 0xb8);
                if (((pcVar18 != (code *)0x0) &&
                    (*(long *)(*(long *)(param_1 + -0x1d0) + 0x38) == 0)) &&
                   (uVar7 != 0xffffff95 && uVar7 != 0xffffffed)) {
                  (*pcVar18)(lVar12,uVar25);
                }
              }
LAB_00106e9c:
              mutex_lock(local_68);
            }
          }
LAB_00106960:
          mutex_unlock(lVar11 + 0x2d8);
          __pm_runtime_idle(lVar11 + 8,4);
          iVar6 = *(int *)(lVar23 + 0x4b8);
        }
        uVar25 = uVar25 + 1;
        local_28 = local_28 + 1;
      } while ((int)uVar25 <= iVar6);
    }
    iVar6 = test_and_clear_bit(0,param_1 + -0x178);
    if (iVar6 != 0) {
      iVar6 = FUN_00101d30(lVar28,&local_8,&local_6);
      if (iVar6 < 0) {
        dev_err(lVar9,"get_hub_status failed\n");
      }
      else {
        uVar25 = (uint)local_6;
        if ((local_6 & 1) != 0) {
          FUN_001012b0(lVar23,0);
          if ((local_8 & 1) == 0) {
            uVar25 = (uint)local_6;
            *(byte *)(param_1 + -0xe0) = *(byte *)(param_1 + -0xe0) & 0xfe;
          }
          else {
            uVar25 = (uint)local_6;
            *(byte *)(param_1 + -0xe0) = *(byte *)(param_1 + -0xe0) | 1;
          }
        }
        if ((uVar25 >> 1 & 1) != 0) {
          local_4 = 0;
          FUN_001012b0(lVar23,1);
          msleep(500);
          FUN_001045d8(lVar28,1);
          FUN_00101d30(lVar28,&local_4,&local_2);
          if ((local_4 >> 1 & 1) != 0) {
            dev_err(lVar9,"over-current condition\n");
          }
        }
      }
    }
  }
LAB_001069a8:
  usb_autopm_put_interface_no_suspend(lVar10);
LAB_001069b0:
  mutex_unlock(lVar23 + 0xf8);
  usb_autopm_put_interface(lVar10);
  piVar1 = (int *)(param_1 + -0x1c8);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar6 = *piVar1;
    cVar4 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar2) {
      *piVar1 = iVar6 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar6 + -1 == 0) {
    FUN_00101318();
  }
  return;
}

