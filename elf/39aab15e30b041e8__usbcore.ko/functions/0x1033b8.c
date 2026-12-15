// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_001033b8
// address: 0x1033b8
// body: available
// range: 0x1033b8-0x10349b inclusive
// range: 0x1034a0-0x1034b3 inclusive
// range: 0x1034d8-0x103553 inclusive
// range: 0x103558-0x10364b inclusive
// range: 0x103650-0x10379b inclusive
// range: 0x1037a0-0x103983 inclusive
// range: 0x103988-0x1039ab inclusive
// range: 0x1039b0-0x1039eb inclusive
// range: 0x103a08-0x103a2b inclusive
// range: 0x103a30-0x103a6b inclusive
// range: 0x103a70-0x103ceb inclusive
// range: 0x103cf0-0x103cfb inclusive
// range: 0x103d00-0x103d3b inclusive
// range: 0x103d40-0x103d53 inclusive
// range: 0x103d58-0x103dcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001033b8(long param_1,int *param_2,uint param_3,int param_4)

{
  undefined *puVar1;
  long lVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  bool bVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  long lVar17;
  code *pcVar18;
  char *pcVar19;
  uint uVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  undefined4 local_4;
  
  local_4 = 10;
  _mcount();
  lVar23 = *(long *)(param_1 + 8);
  iVar15 = *param_2;
  uVar14 = param_2[7];
  lVar2 = *(long *)(lVar23 + 0x40);
  if ((*(long *)(lVar23 + 0x38) == 0) && (local_4 = 0x32, *(byte *)(lVar2 + 0x1a) == param_3)) {
    *(byte *)(lVar2 + 0x1b) = *(byte *)(lVar2 + 0x1b) & 0xfd;
  }
  if (uVar14 == 1) {
    mutex_lock(*(undefined8 *)(lVar2 + 0x1e0));
    uVar14 = FUN_00102f30(param_1,param_3,param_2,200,0);
    uVar24 = (ulong)uVar14;
    if ((int)uVar14 < 0) goto LAB_00103454;
    if (param_2[7] == 1) {
      *(undefined2 *)(param_2 + 0x13) = 8;
      uVar16 = usb_speed_string(1);
      uVar14 = param_2[7];
      if (uVar14 < 5) {
        if (*(long *)(param_2 + 0xda) == 0) {
          pcVar19 = "new";
        }
        else {
          pcVar19 = "reset";
        }
        _dev_info(param_2 + 0x26,"%s %s USB device number %d using %s\n",pcVar19,uVar16,iVar15,
                  **(undefined8 **)(**(long **)(param_2 + 0x10) + 0x90));
        lVar17 = *(long *)(lVar23 + 0x20);
        uVar14 = param_2[7];
        if (lVar17 != 0) goto LAB_001034e0;
        if (uVar14 == 3) goto LAB_001034ec;
      }
      else {
        lVar17 = *(long *)(lVar23 + 0x20);
        if (lVar17 != 0) {
LAB_001034e0:
          *(long *)(param_2 + 8) = lVar17;
          param_2[10] = *(int *)(lVar23 + 0x28);
          goto LAB_001034ec;
        }
      }
      if (*(int *)(lVar23 + 0x1c) != 3) {
LAB_001034ec:
        uVar12 = 0;
        do {
          if ((4 < uVar14) || (param_4 / 2 != (uint)DAT_00128028)) {
            bVar10 = false;
LAB_0010355c:
            if ((*(byte *)(param_2 + 0x121) >> 5 & 1) == 0) {
              iVar22 = 2;
LAB_00103570:
              pcVar18 = *(code **)(*(long *)(*(long *)(param_2 + 0x10) + 0x108) + 0x110);
              if (iVar15 < 2 && pcVar18 == (code *)0x0) {
LAB_00103a30:
                msleep(200);
                if (iVar22 == 1) {
                  uVar24 = 0xffffffea;
LAB_00103d24:
                  dev_err(param_2 + 0x26,"device not accepting address %d, error %d\n",iVar15,uVar24
                         );
                  goto LAB_00103454;
                }
LAB_00103a40:
                iVar22 = 1;
                goto LAB_00103570;
              }
              if (param_2[6] != 6) {
                if (param_2[6] != 5) goto LAB_00103a30;
                if (pcVar18 == (code *)0x0) {
                  uVar14 = usb_control_msg(param_2,0x80000000,5,0,iVar15,0,0,0,5000);
                }
                else {
                  uVar14 = (*pcVar18)(*(long *)(param_2 + 0x10),param_2);
                }
                uVar24 = (ulong)uVar14;
                if (uVar14 == 0) {
                  if ((*(byte *)(param_2 + 0x121) >> 5 & 1) == 0) {
                    *param_2 = iVar15;
                  }
                  usb_set_device_state(param_2,6);
                  usb_ep0_reinit(param_2);
                  goto LAB_001035d8;
                }
                if (-1 < (int)uVar14) goto LAB_001035dc;
                msleep(200);
                if (iVar22 == 1) {
                  if (uVar14 != 0xffffffed) goto LAB_00103d24;
                  goto LAB_00103454;
                }
                goto LAB_00103a40;
              }
LAB_001035d8:
              uVar24 = 0;
LAB_001035dc:
              if (4 < (uint)param_2[7]) {
                pcVar19 = "new";
                if (*(long *)(param_2 + 0xda) != 0) {
                  pcVar19 = "reset";
                }
                puVar1 = &DAT_00120f18;
                if (param_2[7] == 6) {
                  puVar1 = &DAT_00120fc0;
                }
                iVar15 = *param_2;
                _dev_info(param_2 + 0x26,"%s SuperSpeed%s USB device number %d using %s\n",pcVar19,
                          puVar1,iVar15,**(undefined8 **)(**(long **)(param_2 + 0x10) + 0x90));
              }
              msleep(10);
              if (!bVar10) goto LAB_001035f4;
              if ((int)uVar24 != 0) goto LAB_00103454;
            }
            else {
LAB_001035f4:
              uVar14 = usb_get_device_descriptor(param_2,8);
              if ((int)uVar14 < 8) {
                if ((uVar14 != 0xffffffed) &&
                   (dev_err(param_2 + 0x26,"device descriptor read/8, error %d\n",uVar14),
                   -1 < (int)uVar14)) {
                  uVar14 = 0xffffffa6;
                }
                goto LAB_00103630;
              }
            }
            uVar14 = param_2[7];
            if (uVar14 < 5) {
              uVar12 = (uint)*(byte *)((long)param_2 + 0x34f);
              if (uVar12 == 0xff) {
                uVar12 = 0x200;
              }
            }
            else {
              uVar12 = 0x200;
              if (*(ushort *)((long)param_2 + 0x34a) < 0x300) {
                uVar24 = 0xffffffea;
                dev_err(param_2 + 0x26,"got a wrong device descriptor, warm reset device\n");
                FUN_00102f30(param_1,param_3,param_2,0x32,1);
                goto LAB_00103454;
              }
            }
            if (uVar12 != *(ushort *)(param_2 + 0x13)) {
              if ((uVar14 == 1) ||
                 (((uVar12 - 8 & 0xfffffff7) != 0 && ((uVar12 - 0x20 & 0xffffffdf) != 0)))) {
                uVar24 = 0xffffffa6;
                dev_err(param_2 + 0x26,"Invalid ep0 maxpacket: %d\n",uVar12);
                goto LAB_00103454;
              }
              if (uVar14 != 2) {
                dev_warn(param_2 + 0x26,"Using ep0 maxpacket: %d\n",uVar12);
              }
              *(short *)(param_2 + 0x13) = (short)uVar12;
              usb_ep0_reinit(param_2);
            }
            uVar14 = usb_get_device_descriptor(param_2,0x12);
            uVar24 = (ulong)uVar14;
            if ((int)uVar14 < 0x12) {
              if (uVar14 != 0xffffffed) {
                dev_err(param_2 + 0x26,"device descriptor read/all, error %d\n",uVar14);
                if (-1 < (int)uVar14) {
                  uVar14 = 0xffffffd6;
                }
                uVar24 = (ulong)uVar14;
              }
              goto LAB_00103454;
            }
            usb_detect_quirks(param_2);
            if ((((*(byte *)(param_2 + 0x121) >> 5 & 1) == 0) &&
                (0x200 < *(ushort *)((long)param_2 + 0x34a))) &&
               (iVar15 = usb_get_bos_descriptor(param_2), iVar15 == 0)) {
              bVar11 = usb_device_supports_lpm(param_2);
              *(byte *)(param_2 + 0x121) =
                   *(byte *)(param_2 + 0x121) & 0x80 |
                   *(byte *)(param_2 + 0x121) & 0x3f | (bVar11 & 1) << 6;
              if (((bVar11 & 1) != 0) && (4 < (uint)param_2[7])) {
                lVar23 = *(long *)(param_2 + 0xe);
                if ((lVar23 == 0) || (lVar17 = *(long *)(lVar23 + 0x370), lVar17 == 0)) {
                  pcVar18 = *(code **)(*(long *)(lVar2 + 0x108) + 0x130);
                  if (pcVar18 == (code *)0x0) goto LAB_00103c98;
                  goto LAB_00103c74;
                }
                if ((*(int *)(lVar23 + 0x4b8) == 0) ||
                   (lVar21 = *(long *)(*(long *)(lVar17 + 0x98) + 0xd0), lVar21 == 0)) {
                  pcVar18 = *(code **)(*(long *)(lVar2 + 0x108) + 0x130);
                  if (pcVar18 == (code *)0x0) goto LAB_00103c90;
                  goto LAB_00103c74;
                }
                lVar17 = *(long *)(*(long *)(lVar23 + 0x360) + 0x10);
                bVar11 = *(byte *)(lVar17 + 7);
                uVar4 = *(ushort *)(lVar17 + 8);
                bVar3 = *(byte *)(*(long *)(*(long *)(param_2 + 0xd8) + 0x10) + 7);
                uVar5 = *(ushort *)(*(long *)(*(long *)(param_2 + 0xd8) + 0x10) + 8);
                uVar14 = (uint)bVar11 * 1000;
                uVar12 = (uint)bVar3 * 1000;
                uVar7 = uVar14;
                if (uVar14 < uVar12) {
                  uVar7 = uVar12;
                }
                param_2[0x13e] =
                     *(int *)(lVar23 + 0x4f8) + (uint)*(byte *)(*(long *)(lVar21 + 0x98) + 7) * 100
                     + uVar7;
                uVar6 = (uint)uVar5 * 1000;
                uVar7 = (uint)uVar4 * 1000;
                uVar8 = uVar7;
                if (uVar7 < uVar6) {
                  uVar8 = uVar6;
                }
                uVar20 = (uint)bVar11;
                param_2[0x142] =
                     *(int *)(lVar23 + 0x508) + (uint)*(byte *)(*(long *)(lVar21 + 0x98) + 7) * 100
                     + uVar8;
                if ((uint)bVar11 <= (uint)bVar3 && bVar3 != uVar20) {
                  uVar14 = uVar12;
                }
                iVar15 = uVar20 + 1;
                uVar12 = *(int *)(lVar23 + 0x4fc) + 1000;
                if (uVar12 < uVar14) {
                  uVar12 = uVar14;
                }
                param_2[0x13f] = uVar12;
                uVar14 = (uint)uVar4;
                if (uVar20 < uVar4) {
                  iVar15 = (uVar14 + 1) - uVar20;
                }
                iVar22 = param_2[0x13f];
                uVar12 = *(int *)(lVar23 + 0x50c) + iVar15 * 1000;
                if (uVar14 <= uVar5 && uVar5 != uVar14) {
                  uVar7 = uVar6;
                }
                if (uVar12 < uVar7) {
                  uVar12 = uVar7;
                }
                iVar15 = 0;
                param_2[0x143] = uVar12;
                lVar17 = *(long *)(lVar23 + 0x38);
                if (lVar17 != 0) {
                  do {
                    lVar17 = *(long *)(lVar17 + 0x38);
                    iVar15 = iVar15 + 1;
                  } while (lVar17 != 0);
                  if (iVar15 != 0) {
                    iVar22 = iVar22 + 0x73a + iVar15 * 0xfa;
                  }
                }
                iVar13 = param_2[0x143];
                param_2[0x140] = iVar22 + iVar15 * 0xfa;
                iVar15 = 0;
                lVar17 = *(long *)(lVar23 + 0x38);
                if (lVar17 != 0) {
                  do {
                    lVar17 = *(long *)(lVar17 + 0x38);
                    iVar15 = iVar15 + 1;
                  } while (lVar17 != 0);
                  if (iVar15 != 0) {
                    iVar13 = iVar13 + 0x73a + iVar15 * 0xfa;
                  }
                }
                param_2[0x144] = iVar13 + iVar15 * 0xfa;
                pcVar18 = *(code **)(*(long *)(lVar2 + 0x108) + 0x130);
                if (pcVar18 == (code *)0x0) {
LAB_00103c88:
                  lVar17 = *(long *)(lVar23 + 0x370);
                  if (lVar17 == 0) goto LAB_00103c98;
LAB_00103c90:
                  if (*(int *)(lVar23 + 0x4b8) == 0) goto LAB_00103c98;
                  lVar23 = *(long *)(*(long *)(lVar17 + 0x98) + 0xd0);
                }
                else {
LAB_00103c74:
                  (*pcVar18)(lVar2,param_2);
LAB_00103c80:
                  lVar23 = *(long *)(param_2 + 0xe);
                  if (lVar23 != 0) goto LAB_00103c88;
LAB_00103c98:
                  lVar23 = 0;
                }
                if (((char)param_2[0x121] < '\0') && (*(long *)(param_2 + 0xd8) != 0)) {
                  if (lVar23 == 0) {
                    bVar10 = false;
                  }
                  else {
                    bVar10 = *(int *)(*(long *)(*(long *)(lVar23 + 0x1f8) +
                                               (ulong)*(byte *)((long)param_2 + 0x482) * 8 + -8) +
                                     0x2d0) == 2;
                  }
                  if (bVar10 || (*(uint *)(*(long *)(*(long *)(param_2 + 0xd8) + 8) + 3) >> 2 & 1)
                                != 0) {
                    uVar24 = 0;
                    *(byte *)((long)param_2 + 0x485) = *(byte *)((long)param_2 + 0x485) | 4;
                    usb_set_usb2_hardware_lpm(param_2,1);
                    goto LAB_00103470;
                  }
                }
                uVar24 = 0;
                goto LAB_00103470;
              }
            }
            pcVar18 = *(code **)(*(long *)(lVar2 + 0x108) + 0x130);
            if (pcVar18 != (code *)0x0) goto LAB_00103c74;
            goto LAB_00103c80;
          }
          pcVar18 = *(code **)(*(long *)(*(long *)(param_2 + 0x10) + 0x108) + 0x118);
          if ((pcVar18 != (code *)0x0) && (param_2[6] != 6)) {
            if (param_2[6] == 5) {
              uVar14 = (*pcVar18)(*(long *)(param_2 + 0x10),param_2);
              if (-1 < (int)uVar14) goto LAB_00103658;
              uVar24 = (ulong)uVar14;
            }
            else {
              uVar24 = 0xffffffea;
            }
            dev_err(param_2 + 0x26,"hub failed to enable device, error %d\n",uVar24);
            goto LAB_00103454;
          }
LAB_00103658:
          lVar23 = kmem_cache_alloc_trace(___unregister_chrdev,0x2400000,0x40);
          if (lVar23 == 0) {
            uVar14 = 0xfffffff4;
          }
          else {
            iVar22 = 3;
            do {
              uVar9 = DAT_00126930;
              *(undefined1 *)(lVar23 + 7) = 0;
              iVar13 = usb_control_msg(param_2,0x80000080,6,0xffffff80,0x100,0,lVar23,0x40,uVar9);
              bVar11 = *(byte *)(lVar23 + 7);
              if (bVar11 == 0x20) {
LAB_00103780:
                if (*(char *)(lVar23 + 1) == '\x01') {
                  iVar13 = 0;
                  break;
                }
              }
              else if (bVar11 < 0x21) {
                if ((bVar11 == 8) || (bVar11 == 0x10)) goto LAB_00103780;
              }
              else if ((bVar11 == 0x40) || (bVar11 == 0xff)) goto LAB_00103780;
              if (iVar13 == 0) {
                iVar13 = -0x47;
              }
              else if (((uint)(iVar13 == -0x6e) & (uVar12 ^ 1) & 1) != 0) {
                if (2 < (uint)param_2[7]) {
                  iVar13 = -0x6e;
                  break;
                }
                iVar13 = -0x6e;
              }
              iVar22 = iVar22 + -1;
            } while (iVar22 != 0);
            *(byte *)((long)param_2 + 0x34f) = bVar11;
            kfree(lVar23);
            uVar14 = FUN_00102f30(param_1,param_3,param_2,200,0);
            if ((int)uVar14 < 0) goto LAB_00103644;
            if (param_2[7] != 1) goto LAB_00103450;
            if (iVar13 == 0) {
              bVar10 = true;
              goto LAB_0010355c;
            }
            uVar14 = 0xffffffa6;
            if (iVar13 != -0x13) {
              dev_err(param_2 + 0x26,"device descriptor read/64, error %d\n",iVar13);
            }
          }
LAB_00103630:
          uVar12 = uVar12 + 1;
          msleep(100);
          if (uVar12 == 2) goto LAB_00103644;
          uVar14 = param_2[7];
        } while( true );
      }
      if (*(long *)(param_1 + 0xa0) != 0) {
        param_2[10] = param_3;
        *(long *)(param_2 + 8) = param_1 + 0xa0;
        goto LAB_001034ec;
      }
      uVar24 = 0xffffffea;
      dev_err(param_2 + 0x26,"parent hub has no TT\n");
      goto LAB_00103454;
    }
  }
  else {
    mutex_lock(*(undefined8 *)(lVar2 + 0x1e0));
    uVar12 = FUN_00102f30(param_1,param_3,param_2,local_4,0);
    uVar24 = (ulong)uVar12;
    if ((int)uVar12 < 0) goto LAB_00103454;
    uVar12 = param_2[7];
    if ((((uVar14 == 0) || (uVar14 == uVar12)) || (5 < uVar12 && uVar14 == 5)) && (uVar12 - 1 < 6))
    {
                    /* WARNING: Could not recover jumptable at 0x001034b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar24 = (*(code *)(&UNK_001034b4 +
                         (long)*(short *)(&DAT_0011f248 + (ulong)(uVar12 - 1) * 2) * 4))();
      return uVar24;
    }
  }
LAB_00103450:
  uVar24 = 0xffffffed;
LAB_00103454:
  FUN_00102d20(param_1,param_3,0);
  if ((*(byte *)(param_2 + 0x121) >> 5 & 1) == 0) {
    *param_2 = iVar15;
  }
LAB_00103470:
  mutex_unlock(*(undefined8 *)(lVar2 + 0x1e0));
  return uVar24;
LAB_00103644:
  uVar24 = (ulong)uVar14;
  goto LAB_00103454;
}

