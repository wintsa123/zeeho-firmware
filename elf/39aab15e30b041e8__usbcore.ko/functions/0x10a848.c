// 功能：功能未能确认；可见对 _mcount、usb_get_urb 的调用。
// rea decompile_all
// name: usb_hcd_submit_urb
// address: 0x10a848
// body: available
// range: 0x10a848-0x10a92b inclusive
// range: 0x10a930-0x10a9bb inclusive
// range: 0x10a9c0-0x10ab5b inclusive
// range: 0x10ab60-0x10ab6b inclusive
// range: 0x10ab70-0x10b023 inclusive
// range: 0x10b028-0x10b093 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_hcd_submit_urb(long param_1,undefined4 param_2)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined1 uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 uVar7;
  char cVar8;
  bool bVar9;
  byte bVar10;
  ushort uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  size_t sVar18;
  undefined1 uVar19;
  undefined1 *puVar20;
  code *pcVar21;
  byte bVar22;
  long lVar23;
  char *__dest;
  char *param0;
  char acStack_68 [104];
  
  _mcount();
  lVar23 = *(long *)(*(long *)(param_1 + 0x48) + 0x40);
  usb_get_urb(param_1);
  piVar1 = (int *)(param_1 + 0x10);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar9) {
      *piVar1 = *piVar1 + 1;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  piVar1 = (int *)(*(long *)(param_1 + 0x48) + 0x4c0);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar8 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar9) {
      *piVar1 = *piVar1 + 1;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  lVar15 = *(long *)(param_1 + 0x48);
  if (*(long *)(lVar15 + 0x38) != 0) {
    pcVar21 = *(code **)(*(long *)(lVar23 + 0x108) + 0x70);
    if (pcVar21 == (code *)0x0) {
      iVar12 = usb_hcd_map_urb_for_dma(lVar23,param_1,param_2);
    }
    else {
      iVar12 = (*pcVar21)();
    }
    if (iVar12 == 0) {
      iVar12 = (**(code **)(*(long *)(lVar23 + 0x108) + 0x60))(lVar23,param_1,param_2);
      if (iVar12 == 0) {
        return 0;
      }
      FUN_00108c70(lVar23,param_1);
    }
LAB_0010a93c:
    lVar15 = *(long *)(param_1 + 0x48);
LAB_0010a940:
    piVar1 = (int *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 8) = 0;
    *(long *)(param_1 + 0x20) = param_1 + 0x20;
    *(long *)(param_1 + 0x28) = param_1 + 0x20;
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar9) {
        *piVar1 = *piVar1 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    piVar1 = (int *)(lVar15 + 0x4c0);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar9) {
        *piVar1 = *piVar1 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    if (*(int *)(param_1 + 0x14) != 0) {
      __wake_up(&usb_kill_urb_queue,3,1,0);
    }
    usb_free_urb(param_1);
    return iVar12;
  }
  bVar22 = *(byte *)(*(long *)(param_1 + 0x50) + 3);
  if ((bVar22 & 3) == 3) {
    iVar3 = *(int *)(lVar15 + 0x4b8);
    iVar12 = iVar3 + 7;
    if (-1 < iVar3) {
      iVar12 = iVar3;
    }
    uVar17 = _raw_spin_lock_irqsave(&DAT_00128040);
    if ((*(long *)(lVar23 + 0xe0) == 0) && ((iVar12 >> 3) + 1U <= *(uint *)(param_1 + 0x88))) {
      iVar12 = usb_hcd_link_urb_to_ep(lVar23,param_1);
      if (iVar12 == 0) {
        *(long *)(lVar23 + 0xe0) = param_1;
        *(long *)(param_1 + 8) = lVar23;
        if ((*(byte *)(lVar23 + 0x128) >> 4 & 1) == 0) {
          mod_timer(lVar23 + 0xb0,(_jiffies / 0x3e + 1) * 0x3e);
        }
        else if (((uint)*(undefined8 *)(lVar23 + 0x120) >> 3 & 1) != 0) {
          mod_timer(lVar23 + 0xb0,_jiffies);
        }
        _raw_spin_unlock_irqrestore(&DAT_00128040,uVar17);
        return 0;
      }
    }
    else {
      iVar12 = -0x16;
    }
    _raw_spin_unlock_irqrestore(&DAT_00128040,uVar17);
    lVar15 = *(long *)(param_1 + 0x48);
    goto LAB_0010a940;
  }
  if ((bVar22 & 3) != 0) {
    iVar12 = -0x16;
    goto LAB_0010a940;
  }
  __dest = *(char **)(param_1 + 0x68);
  _raw_spin_lock_irq(&DAT_00128040);
  iVar12 = usb_hcd_link_urb_to_ep(lVar23,param_1);
  _raw_spin_unlock_irq(&DAT_00128040);
  if (iVar12 != 0) goto LAB_0010a93c;
  puVar16 = *(undefined1 **)(param_1 + 0x90);
  *(long *)(param_1 + 8) = lVar23;
  uVar5 = *(ushort *)(puVar16 + 6);
  if (*(uint *)(param_1 + 0x88) < (uint)uVar5) {
    puVar16 = (undefined1 *)0x0;
    goto LAB_0010ab64;
  }
  uVar19 = *puVar16;
  uVar4 = puVar16[1];
  uVar6 = *(ushort *)(puVar16 + 2);
  uVar7 = *(undefined2 *)(puVar16 + 4);
  uVar11 = uVar5;
  if (uVar5 < 0xf) {
    uVar11 = 0xf;
  }
  puVar16 = (undefined1 *)__kmalloc(uVar11,0x24080c0);
  if (puVar16 == (undefined1 *)0x0) {
    uVar13 = 0xfffffff4;
    goto LAB_0010ab28;
  }
  uVar11 = CONCAT11(uVar19,uVar4);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (uVar11 == 0x201) {
LAB_0010ac50:
    uVar13 = 0;
  }
  else {
    uVar13 = (uint)uVar5;
    puVar20 = puVar16;
    if (uVar11 < 0x202) {
      if (uVar11 != 5) {
        if (uVar11 < 6) {
          if (uVar11 == 1) {
            if (uVar6 == 1) {
              uVar13 = 0;
              device_set_wakeup_enable(*(long *)(lVar23 + 0x60) + 0x98,0);
              goto LAB_0010ab20;
            }
          }
          else {
            if (uVar11 != 3) goto LAB_0010aa9c;
            if ((uVar6 == 1 & *(byte *)(*(long *)(lVar23 + 0x60) + 0x144)) != 0) {
              device_set_wakeup_enable(*(long *)(lVar23 + 0x60) + 0x98,1);
              goto LAB_0010ac50;
            }
          }
          goto LAB_0010ab64;
        }
        if (uVar11 != 9) {
          if (uVar11 == 0xb) {
            uVar13 = 0;
          }
          else {
LAB_0010aa9c:
            if (uVar11 == 0xa006) {
              uVar14 = 0xf;
              uVar13 = (**(code **)(*(long *)(lVar23 + 0x108) + 0x98))
                                 (lVar23,0xffffa006,uVar6,uVar7,puVar16,uVar13);
LAB_0010ae30:
              usb_hub_adjust_deviceremovable(*(undefined8 *)(lVar23 + 0x60),puVar16);
            }
            else {
              if (uVar11 == 0xa300) {
                uVar14 = 8;
                if (uVar6 == 0) {
                  uVar14 = 4;
                }
              }
              else {
                if (uVar11 != 0xa000) {
                  uVar13 = (**(code **)(*(long *)(lVar23 + 0x108) + 0x98))
                                     (lVar23,uVar11,uVar6,uVar7,puVar16,uVar13);
                  uVar14 = 0;
                  if (uVar11 == 0xa006) goto LAB_0010ae30;
                  goto LAB_0010aaf0;
                }
                uVar14 = 4;
              }
              uVar13 = (**(code **)(*(long *)(lVar23 + 0x108) + 0x98))
                                 (lVar23,uVar11,uVar6,uVar7,puVar16,uVar13);
            }
LAB_0010aaf0:
            if (-1 < (int)uVar13) {
              if (uVar13 == 0) {
                bVar10 = 0;
                bVar22 = 0;
                if (uVar14 != 0) goto LAB_0010accc;
                goto LAB_0010af08;
              }
              uVar14 = uVar13;
              if (*(uint *)(param_1 + 0x88) < uVar13) {
                uVar14 = *(uint *)(param_1 + 0x88);
              }
              uVar13 = 0;
              *(uint *)(param_1 + 0x8c) = uVar14;
              memcpy(__dest,puVar16,(ulong)uVar14);
            }
          }
          goto LAB_0010ab20;
        }
      }
      goto LAB_0010ac50;
    }
    if (uVar11 == 0x8006) {
      uVar2 = uVar6 & 0xff00;
      if (uVar2 == 0x200) {
        iVar12 = *(int *)(lVar23 + 0x90);
        if (iVar12 == 0x30) {
LAB_0010aee8:
          uVar14 = 0x19;
          puVar20 = &DAT_0011f4a0;
LAB_0010aef4:
          bVar10 = 0;
          bVar22 = *(byte *)(*(long *)(lVar23 + 0x60) + 0x144) & 1;
          if (uVar14 == 0) {
LAB_0010af08:
            uVar13 = 0;
            goto LAB_0010ab20;
          }
          goto LAB_0010accc;
        }
        if (iVar12 < 0x31) {
          if (iVar12 == 0x10) {
            uVar14 = 0x19;
            puVar20 = &UNK_0011f4c0;
            goto LAB_0010aef4;
          }
          if (iVar12 == 0x20) goto LAB_0010aee8;
        }
        else if ((iVar12 == 0x40) || (iVar12 == 0x50)) {
          uVar14 = 0x1f;
          puVar20 = &UNK_0011f480;
          goto LAB_0010aef4;
        }
      }
      else {
        if (0x200 < uVar2) {
          if (uVar2 != 0x300) {
            if (uVar2 != 0xf00) {
              uVar13 = 0xffffffe0;
              goto LAB_0010ab20;
            }
            goto LAB_0010aa9c;
          }
          bVar22 = (byte)uVar6;
          if (3 < bVar22) goto LAB_0010ab64;
          if (bVar22 == 2) {
            param0 = *(char **)(lVar23 + 0x88);
LAB_0010afe4:
            sVar18 = strlen(param0);
            uVar14 = ((int)sVar18 + 1) * 2;
            if (0xfe < uVar14) {
              uVar14 = 0xfe;
            }
            iVar12 = uVar14 + 0x300;
            if (uVar14 < uVar13) {
              uVar13 = uVar14;
            }
            if (uVar13 == 0) {
              *(undefined4 *)(param_1 + 0x8c) = 0;
              goto LAB_0010ac50;
            }
            *__dest = (char)iVar12;
            uVar14 = uVar13;
            while (uVar14 != 1) {
              uVar14 = uVar14 - 2;
              __dest[1] = (char)((uint)iVar12 >> 8);
              iVar12 = 0;
              if (uVar14 == 0) {
                *(uint *)(param_1 + 0x8c) = uVar13;
                goto LAB_0010ac50;
              }
              __dest[2] = *param0;
              __dest = __dest + 2;
              param0 = param0 + 1;
            }
          }
          else {
            if (bVar22 == 3) {
              param0 = acStack_68;
              snprintf(param0,100,"%s %s %s",&DAT_001292ec,&DAT_0012936e,
                       (char *)**(undefined8 **)(lVar23 + 0x108));
              goto LAB_0010afe4;
            }
            if (bVar22 == 1) {
              param0 = *(char **)(lVar23 + 0x10);
              goto LAB_0010afe4;
            }
            if (4 < uVar5) {
              uVar13 = 4;
            }
            memcpy(__dest,&DAT_0011f4e0,(ulong)uVar13);
          }
          *(uint *)(param_1 + 0x8c) = uVar13;
          goto LAB_0010ac50;
        }
        if (uVar2 == 0x100) {
          iVar12 = *(int *)(lVar23 + 0x90);
          if (iVar12 == 0x30) {
            puVar20 = &UNK_0011f438;
          }
          else if (iVar12 < 0x31) {
            if (iVar12 == 0x10) {
              puVar20 = &UNK_0011f468;
            }
            else {
              if (iVar12 != 0x20) goto LAB_0010ab64;
              puVar20 = &DAT_0011f450;
            }
          }
          else if (iVar12 == 0x40) {
            puVar20 = &UNK_0011f420;
          }
          else {
            puVar20 = &DAT_0011f408;
            if (iVar12 != 0x50) {
              uVar13 = 0xffffffe0;
              goto LAB_0010ab20;
            }
          }
          bVar22 = 0;
          uVar14 = 0x12;
          bVar10 = *(byte *)(lVar23 + 0x128) >> 6 & 1;
          goto LAB_0010accc;
        }
      }
LAB_0010ab64:
      uVar13 = 0xffffffe0;
    }
    else {
      if (uVar11 < 0x8007) {
        if (uVar11 == 0x203) goto LAB_0010ac50;
        if (uVar11 != 0x8000) goto LAB_0010aa9c;
        uVar19 = 1;
        if (((*(byte *)(*(long *)(lVar23 + 0x60) + 0x144) & 1) != 0) &&
           (uVar19 = 1, *(long *)(*(long *)(lVar23 + 0x60) + 0x180) != 0)) {
          uVar19 = 3;
        }
        *puVar16 = uVar19;
LAB_0010acb8:
        puVar16[1] = 0;
        bVar10 = 0;
        bVar22 = 0;
        uVar14 = 2;
      }
      else if (uVar11 == 0x800a) {
        *puVar16 = 0;
        bVar10 = 0;
        bVar22 = 0;
        uVar14 = 1;
      }
      else {
        if (uVar11 == 0x8200) {
          *puVar16 = 0;
          goto LAB_0010acb8;
        }
        if (uVar11 != 0x8008) goto LAB_0010aa9c;
        bVar10 = 0;
        bVar22 = 0;
        *puVar16 = 1;
        uVar14 = 1;
      }
LAB_0010accc:
      if (*(uint *)(param_1 + 0x88) < uVar14) {
        uVar14 = *(uint *)(param_1 + 0x88);
      }
      *(uint *)(param_1 + 0x8c) = uVar14;
      memcpy(__dest,puVar20,(ulong)uVar14);
      if ((7 < uVar14 & bVar22) != 0) {
        __dest[7] = __dest[7] | 0x20;
      }
      uVar13 = 0;
      if ((bVar10 & 6 < uVar14) != 0) {
        __dest[6] = '\x01';
      }
    }
  }
LAB_0010ab20:
  kfree(puVar16);
LAB_0010ab28:
  _raw_spin_lock_irq(&DAT_00128040);
  usb_hcd_unlink_urb_from_ep(lVar23,param_1);
  usb_hcd_giveback_urb(lVar23,param_1,uVar13);
  _raw_spin_unlock_irq(&DAT_00128040);
  return 0;
}

