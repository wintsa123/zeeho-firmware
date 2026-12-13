// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_0011ac70
// address: 0x11ac70
// body: available
// range: 0x11ac70-0x11addb inclusive
// range: 0x11ade0-0x11aeab inclusive
// range: 0x11aeb0-0x11afdb inclusive
// range: 0x11afe0-0x11aff3 inclusive
// range: 0x11aff8-0x11b00b inclusive
// range: 0x11b010-0x11b023 inclusive
// range: 0x11b028-0x11b0b3 inclusive
// range: 0x11b0b8-0x11b27b inclusive
// range: 0x11b280-0x11b313 inclusive
// range: 0x11b318-0x11b50b inclusive
// range: 0x11b510-0x11b6d3 inclusive
// range: 0x11b6d8-0x11b883 inclusive
// range: 0x11b888-0x11b9db inclusive
// range: 0x11b9e0-0x11c0cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0011bc44) */
/* WARNING: Type propagation algorithm not settling */

long FUN_0011ac70(long param_1,uint param_2,uint *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong *puVar3;
  uint uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong uVar14;
  int *piVar15;
  undefined8 uVar16;
  long *plVar17;
  long *plVar18;
  uint *puVar19;
  ulong uVar20;
  size_t sVar21;
  long lVar22;
  undefined8 *puVar23;
  long lVar24;
  long *plVar25;
  long lVar26;
  undefined4 *puVar27;
  undefined1 auVar28 [16];
  undefined1 uStack0000000000000000;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  undefined1 local_38 [8];
  ulong local_30 [6];
  
  _mcount();
  plVar25 = *(long **)(param_1 + 200);
  lVar26 = *(long *)(param_1 + 0x20);
  if ((*(uint *)(param_1 + 0x44) >> 1 & 1) == 0) {
    return -1;
  }
  lVar1 = plVar25[2] + 0xf8;
  lVar12 = plVar25[2] + 0x98;
  mutex_lock(lVar1);
  if (param_2 == 0x4004550d) {
    if (DAT_001288a0 != '\0') {
      _dev_info(lVar12,"%s: REAPURBNDELAY32\n","usbdev_do_ioctl");
    }
    lVar12 = FUN_00116820(plVar25);
    if (lVar12 == 0) {
LAB_0011ae8c:
      if ((plVar25 != (long *)*plVar25) && (lVar24 = -0xb, *(int *)(plVar25[2] + 0x18) != 0))
      goto LAB_0011ae4c;
LAB_0011ae48:
      lVar24 = -0x13;
      goto LAB_0011ae4c;
    }
LAB_0011ad70:
    if (DAT_001288a0 != '\0') {
      _dev_info(plVar25[2] + 0x98,"reap %pK\n",*(undefined8 *)(lVar12 + 0x38));
    }
    iVar10 = FUN_00118010(lVar12,param_3);
    lVar24 = (long)iVar10;
    FUN_00117250(lVar12);
  }
  else if (param_2 < 0x4004550e) {
    if (param_2 == 0x4004550c) {
      if (DAT_001288a0 != '\0') {
        _dev_info(lVar12,"%s: REAPURB32\n","usbdev_do_ioctl");
      }
      lVar12 = FUN_001178d8(plVar25);
      if (lVar12 != 0) goto LAB_0011ad70;
LAB_0011ae3c:
      puVar3 = (ulong *)sp_el0;
      if ((*puVar3 & 1) != 0) {
        lVar24 = -4;
        goto LAB_0011ae4c;
      }
      goto LAB_0011ae48;
    }
LAB_0011ade0:
    if ((plVar25 == (long *)*plVar25) || (puVar13 = (undefined4 *)plVar25[2], puVar13[6] == 0)) {
      mutex_unlock(lVar1);
      return -0x13;
    }
    if (param_2 == 0x80085504) {
      if (DAT_001288a0 != '\0') {
        _dev_info(lVar12,"%s: SETINTERFACE\n","usbdev_do_ioctl");
      }
      lVar12 = sp_el0;
      bVar9 = (uint *)0xfffffffffffffff7 < param_3;
      puVar19 = param_3 + 2;
      uVar2 = 0;
      if (!bVar9 || puVar19 == (uint *)0x0) {
        uVar2 = *(ulong *)(lVar12 + 8);
      }
      if (bVar9) {
        puVar19 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar19,~uVar2) || CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9)) &&
          puVar19 != (uint *)(uVar2 + !bVar9)) {
        puVar23 = (undefined8 *)local_38;
        sVar21 = 8;
      }
      else {
        sVar21 = __arch_copy_from_user(local_38,param_3,8);
        if (sVar21 == 0) {
          iVar10 = FUN_001183a8(plVar25,(ulong)local_38 & 0xffffffff);
          if (iVar10 != 0) goto LAB_0011afc0;
          FUN_00116f90(plVar25,(ulong)local_38 & 0xffffffff);
          iVar10 = usb_set_interface(plVar25[2],(ulong)local_38 & 0xffffffff,local_38._4_4_);
          lVar24 = (long)iVar10;
          goto LAB_0011ada8;
        }
        puVar23 = (undefined8 *)((long)local_30 - sVar21);
      }
LAB_0011afb4:
      iVar10 = -0xe;
      memset(puVar23,0,sVar21);
LAB_0011afc0:
      lVar24 = (long)iVar10;
    }
    else if (param_2 < 0x80085505) {
      if (param_2 == 0x80045505) {
        if (DAT_001288a0 != '\0') {
          _dev_info(lVar12,"%s: SETCONFIGURATION\n","usbdev_do_ioctl");
        }
        lVar12 = sp_el0;
        bVar9 = (uint *)0xfffffffffffffffb < param_3;
        puVar19 = param_3 + 1;
        uVar2 = 0;
        if (!bVar9 || puVar19 == (uint *)0x0) {
          uVar2 = *(ulong *)(lVar12 + 8);
        }
        if (bVar9) {
          puVar19 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar19,~uVar2) || CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9)) &&
            puVar19 != (uint *)(uVar2 + !bVar9)) goto LAB_0011b274;
        if (((ulong)param_3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_3 = (uint *)0x0;
        }
        lVar12 = plVar25[2];
        lVar24 = *(long *)(lVar12 + 0x370);
        if (lVar24 != 0) {
          if (*(byte *)(lVar24 + 4) != 0) {
            lVar22 = *(long *)(lVar24 + 0x98);
            puVar23 = *(undefined8 **)(lVar22 + 0xc0);
            if (puVar23 == (undefined8 *)0x0) {
              plVar25 = (long *)(lVar24 + 0xa0);
              do {
                if ((long *)(lVar24 + ((ulong)(*(byte *)(lVar24 + 4) - 1) + 0x14) * 8) == plVar25)
                goto LAB_0011b9f4;
                lVar22 = *plVar25;
                puVar23 = *(undefined8 **)(lVar22 + 0xc0);
                plVar25 = plVar25 + 1;
              } while (puVar23 == (undefined8 *)0x0);
            }
            lVar24 = -0x10;
            lVar26 = sp_el0;
            dev_warn(lVar12 + 0x98,
                     "usbfs: interface %d claimed by %s while \'%s\' sets config #%d\n",
                     *(undefined1 *)(*(long *)(lVar22 + 8) + 2),*puVar23,lVar26 + 0x5c8);
            goto LAB_0011ae4c;
          }
LAB_0011b9f4:
          if (*param_3 == (uint)*(byte *)(lVar24 + 5)) {
            iVar10 = usb_reset_configuration();
            lVar24 = (long)iVar10;
            goto LAB_0011ada8;
          }
        }
        iVar10 = usb_set_configuration(lVar12,*param_3);
        lVar24 = (long)iVar10;
      }
      else {
        if (0x80045505 < param_2) {
          if (param_2 == 0x80045515) {
            if (DAT_001288a0 != '\0') {
              _dev_info(lVar12,"%s: CLEAR_HALT\n","usbdev_do_ioctl");
            }
            lVar12 = sp_el0;
            bVar9 = (uint *)0xfffffffffffffffb < param_3;
            puVar19 = param_3 + 1;
            uVar2 = 0;
            if (!bVar9 || puVar19 == (uint *)0x0) {
              uVar2 = *(ulong *)(lVar12 + 8);
            }
            if (bVar9) {
              puVar19 = (uint *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar19,~uVar2) && !CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9) ||
                puVar19 == (uint *)(uVar2 + !bVar9)) {
              if (((ulong)param_3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                param_3 = (uint *)0x0;
              }
              uVar11 = *param_3;
              iVar10 = FUN_00118a18(plVar25[2] + 0x370,uVar11);
              if (-1 < iVar10) {
                iVar10 = FUN_001183a8(plVar25,iVar10);
                if (iVar10 == 0) {
                  FUN_00116e68(plVar25[2],uVar11,"CLEAR_HALT");
                  piVar15 = (int *)plVar25[2];
                  if ((uVar11 >> 7 & 1) == 0) {
                    uVar11 = *piVar15 << 8 | 0xc0000000U | (uVar11 & 0x7f) << 0xf;
                  }
                  else {
                    uVar11 = *piVar15 << 8 | 0xc0000080U | (uVar11 & 0x7f) << 0xf;
                  }
                  iVar10 = usb_clear_halt(piVar15,uVar11);
                }
                goto joined_r0x0011bacc;
              }
LAB_0011bc48:
              lVar24 = (long)iVar10;
              goto LAB_0011ae4c;
            }
          }
          else if (param_2 < 0x80045516) {
            if (param_2 == 0x8004550f) {
              if (DAT_001288a0 != '\0') {
                _dev_info(lVar12,"%s: CLAIMINTERFACE\n","usbdev_do_ioctl");
              }
              lVar12 = sp_el0;
              bVar9 = (uint *)0xfffffffffffffffb < param_3;
              puVar19 = param_3 + 1;
              uVar2 = 0;
              if (!bVar9 || puVar19 == (uint *)0x0) {
                uVar2 = *(ulong *)(lVar12 + 8);
              }
              if (bVar9) {
                puVar19 = (uint *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar19,~uVar2) && !CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9) ||
                  puVar19 == (uint *)(uVar2 + !bVar9)) {
                if (((ulong)param_3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                  param_3 = (uint *)0x0;
                }
                iVar10 = FUN_001182e0(plVar25,*param_3);
                lVar24 = (long)iVar10;
                goto LAB_0011ada8;
              }
            }
            else {
              if (param_2 != 0x80045510) goto LAB_0011af18;
              if (DAT_001288a0 != '\0') {
                _dev_info(lVar12,"%s: RELEASEINTERFACE\n","usbdev_do_ioctl");
              }
              lVar12 = sp_el0;
              bVar9 = (uint *)0xfffffffffffffffb < param_3;
              puVar19 = param_3 + 1;
              uVar2 = 0;
              if (!bVar9 || puVar19 == (uint *)0x0) {
                uVar2 = *(ulong *)(lVar12 + 8);
              }
              if (bVar9) {
                puVar19 = (uint *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar19,~uVar2) && !CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9) ||
                  puVar19 == (uint *)(uVar2 + !bVar9)) {
                if (((ulong)param_3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                  param_3 = (uint *)0x0;
                }
                uVar11 = *param_3;
                iVar10 = FUN_001170d8(plVar25,uVar11);
                if (iVar10 < 0) goto LAB_0011bc48;
                lVar24 = 0;
                FUN_00116f90(plVar25,uVar11);
                goto LAB_0011b1d4;
              }
            }
          }
          else if (param_2 == 0x80045519) {
            if (DAT_001288a0 != '\0') {
              _dev_info(lVar12,"%s: RELEASE_PORT\n","usbdev_do_ioctl");
            }
            lVar12 = sp_el0;
            bVar9 = (uint *)0xfffffffffffffffb < param_3;
            puVar19 = param_3 + 1;
            uVar2 = 0;
            if (!bVar9 || puVar19 == (uint *)0x0) {
              uVar2 = *(ulong *)(lVar12 + 8);
            }
            if (bVar9) {
              puVar19 = (uint *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar19,~uVar2) && !CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9) ||
                puVar19 == (uint *)(uVar2 + !bVar9)) {
              if (((ulong)param_3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                param_3 = (uint *)0x0;
              }
              iVar10 = usb_hub_release_port(plVar25[2],*param_3,plVar25);
              lVar24 = (long)iVar10;
              goto LAB_0011ada8;
            }
          }
          else if (param_2 == 0x8004551a) {
            lVar12 = sp_el0;
            uVar11 = 0x77;
            if ((*(byte *)(*(long *)(puVar13 + 0x10) + 0x1b) & 4) != 0) {
              uVar11 = 0x75;
            }
            uVar4 = uVar11 | 8;
            if (*(int *)(*(long *)(puVar13 + 0x10) + 0x1c) == 0) {
              uVar4 = uVar11;
            }
            bVar9 = (uint *)0xfffffffffffffffb < param_3;
            puVar19 = param_3 + 1;
            uVar2 = 0;
            if (!bVar9 || puVar19 == (uint *)0x0) {
              uVar2 = *(ulong *)(lVar12 + 8);
            }
            if (bVar9) {
              puVar19 = (uint *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar19,~uVar2) && !CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9) ||
                puVar19 == (uint *)(uVar2 + !bVar9)) {
              if (((ulong)param_3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                param_3 = (uint *)0x0;
              }
              *param_3 = uVar4;
LAB_0011b1d0:
              lVar24 = 0;
              goto LAB_0011b1d4;
            }
          }
          else {
            if (param_2 != 0x80045518) goto LAB_0011af18;
            if (DAT_001288a0 != '\0') {
              _dev_info(lVar12,"%s: CLAIM_PORT\n","usbdev_do_ioctl");
            }
            lVar12 = sp_el0;
            bVar9 = (uint *)0xfffffffffffffffb < param_3;
            puVar19 = param_3 + 1;
            uVar2 = 0;
            if (!bVar9 || puVar19 == (uint *)0x0) {
              uVar2 = *(ulong *)(lVar12 + 8);
            }
            if (bVar9) {
              puVar19 = (uint *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar19,~uVar2) && !CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9) ||
                puVar19 == (uint *)(uVar2 + !bVar9)) {
              if (((ulong)param_3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                param_3 = (uint *)0x0;
              }
              uVar11 = *param_3;
              iVar10 = usb_hub_claim_port(plVar25[2],uVar11,plVar25);
              if (iVar10 != 0) goto LAB_0011afc0;
              if (DAT_001288a0 != '\0') {
                lVar24 = 0;
                _dev_info(plVar25[2] + 0x98,"port %d claimed by process %d: %s\n",uVar11,
                          *(undefined4 *)(lVar12 + 0x408),lVar12 + 0x5c8);
                goto LAB_0011b1d4;
              }
              goto LAB_0011b1d0;
            }
          }
LAB_0011b274:
          lVar24 = -0xe;
LAB_0011ae4c:
          mutex_unlock(lVar1);
          return lVar24;
        }
        if (param_2 == 0x4004551e) {
          lVar12 = sp_el0;
          bVar9 = (uint *)0xfffffffffffffffb < param_3;
          puVar19 = param_3 + 1;
          uVar2 = 0;
          if (!bVar9 || puVar19 == (uint *)0x0) {
            uVar2 = *(ulong *)(lVar12 + 8);
          }
          if (bVar9) {
            puVar19 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar19,~uVar2) || CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9)) &&
              puVar19 != (uint *)(uVar2 + !bVar9)) {
            puVar23 = (undefined8 *)local_38;
            sVar21 = 4;
          }
          else {
            sVar21 = __arch_copy_from_user(local_38,param_3,4);
            if (sVar21 == 0) {
              lVar24 = 0;
              iVar10 = 0;
              *(undefined1 *)(plVar25 + 0x14) = 1;
              plVar25[0x15] = plVar25[0x15] & (ulong)local_38 & 0xffffffff;
              goto LAB_0011ada8;
            }
            puVar23 = (undefined8 *)((long)local_38 + (4 - sVar21));
          }
          lVar24 = -0xe;
          iVar10 = -0xe;
          memset(puVar23,0,sVar21);
        }
        else if (param_2 < 0x4004551f) {
          if (param_2 == 0x550b) {
            if (DAT_001288a0 != '\0') {
              _dev_info(lVar12,"%s: DISCARDURB %pK\n","usbdev_do_ioctl",param_3);
            }
            plVar18 = plVar25 + 4;
            uVar16 = _raw_spin_lock_irqsave(plVar18);
            plVar25 = plVar25 + 5;
            plVar17 = (long *)*plVar25;
            if (plVar17 != plVar25) {
              puVar19 = (uint *)plVar17[7];
              while (param_3 != puVar19) {
                plVar17 = (long *)*plVar17;
                if (plVar17 == plVar25) goto LAB_0011b940;
                puVar19 = (uint *)plVar17[7];
              }
              lVar12 = *plVar17;
              plVar25 = (long *)plVar17[1];
              *(long **)(lVar12 + 8) = plVar25;
              *plVar25 = lVar12;
              *plVar17 = (long)plVar17;
              plVar17[1] = (long)plVar17;
              if (plVar17 != (long *)0x0) {
                lVar12 = plVar17[8];
                lVar24 = 0;
                usb_get_urb(lVar12);
                _raw_spin_unlock_irqrestore(plVar18,uVar16);
                usb_kill_urb(lVar12);
                usb_free_urb(lVar12);
                goto LAB_0011b1d4;
              }
            }
LAB_0011b940:
            lVar24 = -0x16;
            _raw_spin_unlock_irqrestore(plVar18,uVar16);
            goto LAB_0011ae4c;
          }
          if (param_2 != 0x5514) goto LAB_0011af18;
          if (DAT_001288a0 != '\0') {
            _dev_info(lVar12,"%s: RESET\n","usbdev_do_ioctl");
            puVar13 = (undefined4 *)plVar25[2];
          }
          lVar12 = *(long *)(puVar13 + 0xdc);
          if (((lVar12 != 0 & *(byte *)(plVar25 + 0x14)) != 0) && (*(byte *)(lVar12 + 4) != 0)) {
            plVar18 = (long *)(lVar12 + 0x98);
            do {
              lVar24 = *plVar18;
              plVar18 = plVar18 + 1;
              puVar23 = *(undefined8 **)(lVar24 + 0xc0);
              bVar8 = *(byte *)(*(long *)(lVar24 + 8) + 2);
              if ((puVar23 != (undefined8 *)0x0) &&
                 (((ulong)plVar25[(ulong)(bVar8 >> 6) + 0x12] >> ((ulong)bVar8 & 0x3f) & 1) == 0)) {
                lVar24 = -0xd;
                lVar26 = sp_el0;
                dev_warn(puVar13 + 0x26,
                         "usbfs: interface %d claimed by %s while \'%s\' resets device\n",
                         (ulong)bVar8,*puVar23,lVar26 + 0x5c8);
                goto LAB_0011ae4c;
              }
            } while ((long *)(lVar12 + ((ulong)(*(byte *)(lVar12 + 4) - 1) + 0x14) * 8) != plVar18);
          }
          iVar10 = usb_reset_device();
          lVar24 = (long)iVar10;
        }
        else if (param_2 == 0x41045508) {
          if (DAT_001288a0 != '\0') {
            _dev_info(lVar12,"%s: GETDRIVER\n","usbdev_do_ioctl");
          }
          iVar10 = FUN_0011ab90(plVar25 + 2,param_3);
          lVar24 = (long)iVar10;
        }
        else {
          if (param_2 == 0x80045503) {
            if (DAT_001288a0 != '\0') {
              _dev_info(lVar12,"%s: RESETEP\n","usbdev_do_ioctl");
            }
            lVar12 = sp_el0;
            bVar9 = (uint *)0xfffffffffffffffb < param_3;
            puVar19 = param_3 + 1;
            uVar2 = 0;
            if (!bVar9 || puVar19 == (uint *)0x0) {
              uVar2 = *(ulong *)(lVar12 + 8);
            }
            if (bVar9) {
              puVar19 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar19,~uVar2) || CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9)) &&
                puVar19 != (uint *)(uVar2 + !bVar9)) goto LAB_0011b274;
            if (((ulong)param_3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
              param_3 = (uint *)0x0;
            }
            uVar11 = *param_3;
            iVar10 = FUN_00118a18(plVar25[2] + 0x370,uVar11);
            if (iVar10 < 0) goto LAB_0011bc48;
            iVar10 = FUN_001183a8(plVar25,iVar10);
            if (iVar10 != 0) goto joined_r0x0011bacc;
            lVar24 = 0;
            FUN_00116e68(plVar25[2],uVar11,"RESETEP");
            usb_reset_endpoint(plVar25[2],uVar11);
            goto LAB_0011b4fc;
          }
          if (param_2 != 0x40085511) goto LAB_0011af18;
          if (DAT_001288a0 != '\0') {
            _dev_info(lVar12,"%s: CONNECTINFO\n","usbdev_do_ioctl");
            puVar13 = (undefined4 *)plVar25[2];
          }
          lVar12 = sp_el0;
          local_38[4] = puVar13[7] == 1;
          local_38._0_4_ = *puVar13;
          local_38._5_3_ = 0;
          bVar9 = (uint *)0xfffffffffffffff7 < param_3;
          puVar19 = param_3 + 2;
          uVar2 = 0;
          if (!bVar9 || puVar19 == (uint *)0x0) {
            uVar2 = *(ulong *)(lVar12 + 8);
          }
          if (bVar9) {
            puVar19 = (uint *)0xffffffffffffffff;
          }
          if (((CARRY8((ulong)puVar19,~uVar2) || CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9)) &&
               puVar19 != (uint *)(uVar2 + !bVar9)) ||
             (lVar12 = __arch_copy_to_user(param_3,local_38,8), lVar12 != 0)) goto LAB_0011b148;
          lVar24 = 0;
          iVar10 = 0;
        }
      }
    }
    else if (param_2 == 0x8108551b) {
      iVar10 = FUN_001188f0(plVar25,param_3);
      lVar24 = (long)iVar10;
    }
    else {
      if (0x8108551b < param_2) {
        if (param_2 == 0xc0105502) {
          if (DAT_001288a0 != '\0') {
            _dev_info(lVar12,"%s: BULK32\n","usbdev_do_ioctl");
          }
          iVar10 = FUN_001198b0(plVar25,param_3);
        }
        else {
          if (param_2 < 0xc0105503) {
            if (param_2 == 0xc00c5512) {
              if (DAT_001288a0 != '\0') {
                _dev_info(lVar12,"%s: IOCTL32\n","usbdev_do_ioctl");
              }
              lVar12 = sp_el0;
              uVar14 = *(ulong *)(lVar12 + 8);
              puVar27 = (undefined4 *)((ulong)param_3 & 0xffffffff);
              bVar9 = (undefined4 *)0xfffffffffffffff3 < puVar27;
              puVar13 = puVar27 + 3;
              uVar2 = 0;
              if (!bVar9 || puVar13 == (undefined4 *)0x0) {
                uVar2 = uVar14;
              }
              if (bVar9) {
                puVar13 = (undefined4 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar13,~uVar2) && !CARRY8((long)puVar13 + ~uVar2,(ulong)bVar9) ||
                  puVar13 == (undefined4 *)(uVar2 + !bVar9)) {
                bVar9 = (undefined4 *)0xfffffffffffffffb < puVar27;
                puVar13 = puVar27 + 1;
                uVar2 = 0;
                if (!bVar9 || puVar13 == (undefined4 *)0x0) {
                  uVar2 = uVar14;
                }
                if (bVar9) {
                  puVar13 = (undefined4 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar13,~uVar2) && !CARRY8((long)puVar13 + ~uVar2,(ulong)bVar9)
                    || puVar13 == (undefined4 *)(uVar2 + !bVar9)) {
                  puVar13 = puVar27;
                  if (((ulong)puVar27 & (uVar14 ^ 0xffffffffffffffff)) != 0) {
                    puVar13 = (undefined4 *)0x0;
                  }
                  local_38._0_4_ = *puVar13;
                  puVar6 = puVar27 + 1;
                  bVar9 = (undefined4 *)0xfffffffffffffffb < puVar6;
                  puVar7 = puVar27 + 2;
                  uVar2 = 0;
                  if (!bVar9 || puVar7 == (undefined4 *)0x0) {
                    uVar2 = *(ulong *)(lVar12 + 8);
                  }
                  if (bVar9) {
                    puVar7 = (undefined4 *)0xffffffffffffffff;
                  }
                  if (!CARRY8((ulong)puVar7,~uVar2) && !CARRY8((long)puVar7 + ~uVar2,(ulong)bVar9)
                      || puVar7 == (undefined4 *)(uVar2 + !bVar9)) {
                    if (((ulong)puVar6 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                      puVar6 = (undefined4 *)0x0;
                    }
                    local_38._4_4_ = *puVar6;
                    puVar19 = puVar27 + 2;
                    bVar9 = (uint *)0xfffffffffffffffb < puVar19;
                    puVar27 = puVar27 + 3;
                    uVar2 = 0;
                    if (!bVar9 || puVar27 == (undefined4 *)0x0) {
                      uVar2 = *(ulong *)(lVar12 + 8);
                    }
                    if (bVar9) {
                      puVar27 = (undefined4 *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)puVar27,~uVar2) &&
                        !CARRY8((long)puVar27 + ~uVar2,(ulong)bVar9) ||
                        puVar27 == (undefined4 *)(uVar2 + !bVar9)) {
                      if (((ulong)puVar19 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar19 = (uint *)0x0;
                      }
                      local_30[0] = (ulong)*puVar19;
                      iVar10 = FUN_00118690(plVar25,local_38);
                      lVar24 = (long)iVar10;
                      goto LAB_0011ada8;
                    }
                  }
                }
              }
LAB_0011b148:
              lVar24 = -0xe;
              iVar10 = -0xe;
              goto LAB_0011ada8;
            }
            if (param_2 == 0xc0105500) {
              if (DAT_001288a0 != '\0') {
                _dev_info(lVar12,"%s: CONTROL32\n","usbdev_do_ioctl");
              }
              lVar12 = sp_el0;
              uVar14 = compat_alloc_user_space(0x18);
              uVar20 = *(ulong *)(lVar12 + 8);
              bVar9 = (uint *)0xfffffffffffffff3 < param_3;
              puVar19 = param_3 + 3;
              uVar2 = 0;
              if (!bVar9 || puVar19 == (uint *)0x0) {
                uVar2 = uVar20;
              }
              if (bVar9) {
                puVar19 = (uint *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar19,~uVar2) && !CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9) ||
                  puVar19 == (uint *)(uVar2 + !bVar9)) {
                bVar9 = 0xfffffffffffffff3 < uVar14;
                uVar2 = uVar14 + 0xc;
                uVar5 = 0;
                if (!bVar9 || uVar2 == 0) {
                  uVar5 = uVar20;
                }
                if (bVar9) {
                  uVar2 = 0xffffffffffffffff;
                }
                if (!CARRY8(uVar2,~uVar5) && !CARRY8(uVar2 + ~uVar5,(ulong)bVar9) ||
                    uVar2 == uVar5 + !bVar9) {
                  uVar2 = uVar14;
                  if ((uVar14 & (uVar20 ^ 0xffffffffffffffff)) != 0) {
                    uVar2 = 0;
                  }
                  puVar19 = param_3;
                  if (((ulong)param_3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                    puVar19 = (uint *)0x0;
                  }
                  lVar24 = __arch_copy_in_user(uVar2,puVar19,0xc);
                  if (lVar24 == 0) {
                    puVar19 = param_3 + 3;
                    bVar9 = (uint *)0xfffffffffffffffb < puVar19;
                    param_3 = param_3 + 4;
                    uVar2 = 0;
                    if (!bVar9 || param_3 == (uint *)0x0) {
                      uVar2 = *(ulong *)(lVar12 + 8);
                    }
                    if (bVar9) {
                      param_3 = (uint *)0xffffffffffffffff;
                    }
                    if (!CARRY8((ulong)param_3,~uVar2) &&
                        !CARRY8((long)param_3 + ~uVar2,(ulong)bVar9) ||
                        param_3 == (uint *)(uVar2 + !bVar9)) {
                      if (((ulong)puVar19 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                        puVar19 = (uint *)0x0;
                      }
                      puVar3 = (ulong *)(uVar14 + 0x10);
                      bVar9 = (ulong *)0xfffffffffffffff7 < puVar3;
                      uVar2 = uVar14 + 0x18;
                      uVar20 = 0;
                      if (!bVar9 || uVar2 == 0) {
                        uVar20 = *(ulong *)(lVar12 + 8);
                      }
                      if (bVar9) {
                        uVar2 = 0xffffffffffffffff;
                      }
                      if (!CARRY8(uVar2,~uVar20) && !CARRY8(uVar2 + ~uVar20,(ulong)bVar9) ||
                          uVar2 == uVar20 + !bVar9) {
                        if (((ulong)puVar3 & (*(ulong *)(lVar12 + 8) ^ 0xffffffffffffffff)) != 0) {
                          puVar3 = (ulong *)0x0;
                        }
                        *puVar3 = (ulong)*puVar19;
                        iVar10 = FUN_001190a8(plVar25,uVar14);
                        goto joined_r0x0011bacc;
                      }
                    }
                  }
                }
              }
              goto LAB_0011b274;
            }
LAB_0011af18:
            lVar24 = -0x19;
            goto LAB_0011ae4c;
          }
          if (param_2 == 0xc0185500) {
            if (DAT_001288a0 != '\0') {
              _dev_info(lVar12,"%s: CONTROL\n","usbdev_do_ioctl");
            }
            iVar10 = FUN_001190a8(plVar25,param_3);
          }
          else {
            if (param_2 != 0xc0185502) {
              if (param_2 == 0xc0105512) {
                if (DAT_001288a0 != '\0') {
                  _dev_info(lVar12,"%s: IOCTL\n","usbdev_do_ioctl");
                }
                lVar12 = sp_el0;
                bVar9 = (uint *)0xffffffffffffffef < param_3;
                puVar19 = param_3 + 4;
                uVar2 = 0;
                if (!bVar9 || puVar19 == (uint *)0x0) {
                  uVar2 = *(ulong *)(lVar12 + 8);
                }
                if (bVar9) {
                  puVar19 = (uint *)0xffffffffffffffff;
                }
                if ((CARRY8((ulong)puVar19,~uVar2) || CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9))
                    && puVar19 != (uint *)(uVar2 + !bVar9)) {
                  puVar23 = (undefined8 *)local_38;
                  sVar21 = 0x10;
                }
                else {
                  sVar21 = __arch_copy_from_user(local_38,param_3,0x10);
                  if (sVar21 == 0) {
                    iVar10 = FUN_00118690(plVar25,local_38);
                    lVar24 = (long)iVar10;
                    goto LAB_0011ada8;
                  }
                  puVar23 = (undefined8 *)((long)local_30 + (8 - sVar21));
                }
                goto LAB_0011afb4;
              }
              goto LAB_0011af18;
            }
            if (DAT_001288a0 != '\0') {
              _dev_info(lVar12,"%s: BULK\n","usbdev_do_ioctl");
            }
            iVar10 = FUN_001194d0(plVar25,param_3);
          }
        }
joined_r0x0011bacc:
        lVar24 = (long)iVar10;
        if (iVar10 < 0) goto LAB_0011ae4c;
LAB_0011b4fc:
        auVar28 = current_time(lVar26);
        *(undefined1 (*) [16])(lVar26 + 0x60) = auVar28;
LAB_0011b1d4:
        mutex_unlock(lVar1);
        goto LAB_0011adb4;
      }
      if (param_2 == 0x8008551d) {
        iVar10 = FUN_00118c78(plVar25,param_3,0,&local_44,&local_40,local_38);
        if (iVar10 != 0) goto LAB_0011afc0;
        FUN_00116f90(plVar25,*(undefined1 *)(*(long *)local_38 + 2));
        iVar10 = usb_free_streams(local_38,local_40,local_44,0x24000c0);
        lVar24 = (long)iVar10;
        kfree(local_40);
      }
      else {
        if (0x8008551d < param_2) {
          if (param_2 != 0x802c550a) {
            if (param_2 != 0x8038550a) {
              if (param_2 == 0x8010550e) {
                if (DAT_001288a0 != '\0') {
                  _dev_info(lVar12,"%s: DISCSIGNAL\n","usbdev_do_ioctl");
                }
                lVar12 = sp_el0;
                bVar9 = (uint *)0xffffffffffffffef < param_3;
                puVar19 = param_3 + 4;
                uVar2 = 0;
                if (!bVar9 || puVar19 == (uint *)0x0) {
                  uVar2 = *(ulong *)(lVar12 + 8);
                }
                if (bVar9) {
                  puVar19 = (uint *)0xffffffffffffffff;
                }
                if ((CARRY8((ulong)puVar19,~uVar2) || CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9))
                    && puVar19 != (uint *)(uVar2 + !bVar9)) {
                  puVar23 = (undefined8 *)local_38;
                  sVar21 = 0x10;
                }
                else {
                  sVar21 = __arch_copy_from_user(local_38,param_3,0x10);
                  if (sVar21 == 0) {
                    lVar24 = 0;
                    iVar10 = 0;
                    *(undefined4 *)(plVar25 + 0xe) = local_38._0_4_;
                    plVar25[0x11] = local_30[0];
                    goto LAB_0011ada8;
                  }
                  puVar23 = (undefined8 *)((long)local_30 + (8 - sVar21));
                }
                goto LAB_0011b0a0;
              }
              goto LAB_0011af18;
            }
            if (DAT_001288a0 != '\0') {
              _dev_info(lVar12,"%s: SUBMITURB\n","usbdev_do_ioctl");
            }
            lVar12 = sp_el0;
            bVar9 = (uint *)0xffffffffffffffc7 < param_3;
            puVar19 = param_3 + 0xe;
            uVar2 = 0;
            if (!bVar9 || puVar19 == (uint *)0x0) {
              uVar2 = *(ulong *)(lVar12 + 8);
            }
            if (bVar9) {
              puVar19 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar19,~uVar2) || CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9)) &&
                puVar19 != (uint *)(uVar2 + !bVar9)) {
              puVar23 = (undefined8 *)local_38;
              sVar21 = 0x38;
            }
            else {
              sVar21 = __arch_copy_from_user(local_38,param_3,0x38);
              if (sVar21 == 0) {
                iVar10 = FUN_00119e28(plVar25,local_38,param_3 + 0xe,param_3);
                goto joined_r0x0011bacc;
              }
              puVar23 = (undefined8 *)(&uStack0000000000000000 + -sVar21);
            }
            lVar24 = -0xe;
            memset(puVar23,0,sVar21);
            goto LAB_0011ae4c;
          }
          if (DAT_001288a0 != '\0') {
            _dev_info(lVar12,"%s: SUBMITURB32\n","usbdev_do_ioctl");
          }
          iVar10 = FUN_00116928(local_38,param_3);
          if (iVar10 != 0) goto LAB_0011b274;
          iVar10 = FUN_00119e28(plVar25,local_38,param_3 + 0xb,param_3);
          goto joined_r0x0011bacc;
        }
        if (param_2 == 0x8008550e) {
          if (DAT_001288a0 != '\0') {
            _dev_info(lVar12,"%s: DISCSIGNAL32\n","usbdev_do_ioctl");
          }
          lVar12 = sp_el0;
          bVar9 = (uint *)0xfffffffffffffff7 < param_3;
          puVar19 = param_3 + 2;
          uVar2 = 0;
          if (!bVar9 || puVar19 == (uint *)0x0) {
            uVar2 = *(ulong *)(lVar12 + 8);
          }
          if (bVar9) {
            puVar19 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar19,~uVar2) || CARRY8((long)puVar19 + ~uVar2,(ulong)bVar9)) &&
              puVar19 != (uint *)(uVar2 + !bVar9)) {
            puVar23 = (undefined8 *)local_38;
            sVar21 = 8;
          }
          else {
            sVar21 = __arch_copy_from_user(local_38,param_3,8);
            if (sVar21 == 0) {
              lVar24 = 0;
              iVar10 = 0;
              *(undefined4 *)(plVar25 + 0xe) = local_38._0_4_;
              plVar25[0x11] = (ulong)local_38 >> 0x20;
              goto LAB_0011ada8;
            }
            puVar23 = (undefined8 *)((long)local_30 - sVar21);
          }
LAB_0011b0a0:
          lVar24 = -0xe;
          iVar10 = -0xe;
          memset(puVar23,0,sVar21);
        }
        else {
          if (param_2 != 0x8008551c) goto LAB_0011af18;
          iVar10 = FUN_00118c78(plVar25,param_3,&local_48,&local_44,&local_40,local_38);
          if (iVar10 != 0) goto LAB_0011afc0;
          FUN_00116f90(plVar25,*(undefined1 *)(*(long *)local_38 + 2));
          iVar10 = usb_alloc_streams(local_38,local_40,local_44,local_48,0x24000c0);
          lVar24 = (long)iVar10;
          kfree(local_40);
        }
      }
    }
  }
  else {
    if (param_2 == 0x4008550c) {
      if (DAT_001288a0 != '\0') {
        _dev_info(lVar12,"%s: REAPURB\n","usbdev_do_ioctl");
      }
      lVar12 = FUN_001178d8(plVar25);
      if (lVar12 == 0) goto LAB_0011ae3c;
    }
    else {
      if (param_2 != 0x4008550d) goto LAB_0011ade0;
      if (DAT_001288a0 != '\0') {
        _dev_info(lVar12,"%s: REAPURBNDELAY\n","usbdev_do_ioctl");
      }
      lVar12 = FUN_00116820(plVar25);
      if (lVar12 == 0) goto LAB_0011ae8c;
    }
    if (DAT_001288a0 != '\0') {
      _dev_info(plVar25[2] + 0x98,"reap %pK\n",*(undefined8 *)(lVar12 + 0x38));
    }
    iVar10 = FUN_00117d40(lVar12,param_3);
    lVar24 = (long)iVar10;
    FUN_00117250(lVar12);
  }
LAB_0011ada8:
  mutex_unlock(lVar1);
  if (iVar10 < 0) {
    return lVar24;
  }
LAB_0011adb4:
  auVar28 = current_time(lVar26);
  *(undefined1 (*) [16])(lVar26 + 0x50) = auVar28;
  return lVar24;
}

