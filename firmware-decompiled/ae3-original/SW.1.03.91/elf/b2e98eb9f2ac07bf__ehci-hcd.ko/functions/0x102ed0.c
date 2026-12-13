// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: ehci_hub_control
// address: 0x102ed0
// body: available
// range: 0x102ed0-0x102f8b inclusive
// range: 0x102f90-0x102feb inclusive
// range: 0x102ff0-0x10314b inclusive
// range: 0x103150-0x103193 inclusive
// range: 0x103198-0x1032b3 inclusive
// range: 0x1032b8-0x10333b inclusive
// range: 0x103340-0x10347b inclusive
// range: 0x103480-0x1036db inclusive
// range: 0x1036e0-0x103733 inclusive
// range: 0x103738-0x103743 inclusive
// range: 0x103748-0x10389b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
ehci_hub_control(undefined8 *param_1,ushort param_2,ushort param_3,ushort param_4,uint *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  uint *puVar3;
  uint *puVar4;
  byte bVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  long lVar18;
  
  uVar15 = (uint)param_3;
  puVar1 = param_1 + 0x45;
  _mcount();
  bVar5 = (byte)param_4;
  lVar2 = (long)param_1 + 0x2fc;
  uVar9 = (ulong)((uint)bVar5 - (uint)(bVar5 != 0));
  uVar14 = *(uint *)(param_1 + 0x5f) & 0xf;
  puVar3 = (uint *)(param_1[0x5d] + (uVar9 + 0x20) * 4 + 4);
  puVar4 = (uint *)(param_1[0x5d] + (uVar9 + 0x10) * 4 + 4);
  uVar10 = _raw_spin_lock_irqsave(lVar2);
  if (param_2 == 0x2303) {
    if ((((uint *)param_1[0x5e] != (uint *)0x0) &&
        ((uint)bVar5 == (*(uint *)(param_1 + 0x5f) >> 0x14 & 0xf))) &&
       (DataSynchronizationBarrier(3,1,0), (*(uint *)param_1[0x5e] >> 0x1c & 1) != 0)) {
      uVar17 = 0xffffffed;
      goto LAB_00102fc0;
    }
    if ((bVar5 == 0) || (uVar14 < bVar5)) goto switchD_00103190_caseD_3;
    uVar13 = *puVar4;
    DataSynchronizationBarrier(3,1,0);
    uVar17 = 0;
    if ((uVar13 >> 0xd & 1) != 0) goto LAB_00102fc0;
    uVar12 = bVar5 - 1;
    uVar7 = (undefined2)uVar12;
    if (0x13 < uVar15 - 2) goto switchD_00103190_caseD_3;
    switch(uVar15) {
    case 2:
      if ((*(byte *)((long)param_1 + 0x4dc) & 1) == 0) {
        if ((uVar13 & 0x104) != 4) break;
        if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
          DataSynchronizationBarrier(3,2,0);
          *puVar4 = uVar13 & 0xffefffd5 | 0x600080;
        }
        if ((*(byte *)(param_1 + 0x9d) >> 1 & 1) != 0) {
          _raw_spin_unlock_irqrestore(lVar2,uVar10);
          msleep(5);
          uVar10 = _raw_spin_lock_irqsave(lVar2);
          DataSynchronizationBarrier(3,1,0);
          if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
            DataSynchronizationBarrier(3,2,0);
            *puVar3 = *puVar3 | 0x400000;
          }
          DataSynchronizationBarrier(3,1,0);
        }
        set_bit(uVar7,param_1 + 0x92);
      }
      goto switchD_00103190_caseD_14;
    case 4:
      if ((uVar13 & 0xc0) == 0) {
        if ((uVar13 & 0xc05) == 0x401) {
          uVar14 = uVar13 & 0xffffffd5 | 0x2000;
        }
        else {
          uVar14 = uVar13 & 0xffffffd1 | 0x100;
          puVar1[(long)(int)(uVar12 & 0xffff) + 0x3a] = _jiffies + 0xd;
        }
        if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
          DataSynchronizationBarrier(3,2,0);
          *puVar4 = uVar14;
        }
        goto switchD_00103190_caseD_14;
      }
      break;
    case 8:
      if ((*(uint *)(param_1 + 0x5f) >> 4 & 1) != 0) {
        _raw_spin_unlock_irqrestore(lVar2,uVar10);
        FUN_001001b8(puVar1,uVar7,1);
        uVar10 = _raw_spin_lock_irqsave(lVar2);
      }
      goto switchD_00103190_caseD_14;
    case 0x15:
      if ((param_4 >> 8) - 1 < 5) {
        _raw_spin_unlock_irqrestore(lVar2,uVar10);
        if (*(int *)(param_1 + 0x60) == 2) {
          FUN_00102500(puVar1);
        }
        uVar10 = _raw_spin_lock_irqsave(lVar2);
        while (uVar14 = uVar14 - 1, uVar14 != 0xffffffff) {
          puVar3 = (uint *)(param_1[0x5d] + ((long)(int)uVar14 + 0x10) * 4 + 4);
          uVar15 = *puVar3;
          DataSynchronizationBarrier(3,1,0);
          if (((uVar15 >> 2 & 1) != 0) && ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0)) {
            DataSynchronizationBarrier(3,2,0);
            *puVar3 = uVar15 & 0xffffffd5 | 0x80;
          }
        }
        _raw_spin_unlock_irqrestore(lVar2,uVar10);
        FUN_00100a88(puVar1);
        uVar10 = _raw_spin_lock_irqsave(lVar2);
        DataSynchronizationBarrier(3,1,0);
        if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
          DataSynchronizationBarrier(3,2,0);
          *puVar4 = *puVar4 | (uint)(param_4 >> 8) << 0x10;
        }
        goto switchD_00103190_caseD_14;
      }
    }
    goto switchD_00103190_caseD_3;
  }
  if (0x2303 < param_2) {
    if (param_2 == 0xa006) {
      uVar14 = *(uint *)(param_1 + 0x5f);
      *(undefined1 *)((long)param_5 + 1) = 0x29;
      *(char *)((long)param_5 + 2) = (char)(uVar14 & 0xf);
      uVar17 = 0;
      *(undefined1 *)((long)param_5 + 5) = 10;
      *(undefined1 *)((long)param_5 + 6) = 0;
      iVar8 = ((int)(uVar14 & 0xf) >> 3) + 1;
      *(char *)param_5 = (char)iVar8 * '\x02' + '\a';
      memset((void *)((long)param_5 + 7),0,(ulong)(ushort)iVar8);
      memset((void *)((long)param_5 + (long)iVar8 + 7),0xff,(ulong)(ushort)iVar8);
      *(ushort *)((long)param_5 + 3) = ((*(uint *)(param_1 + 0x5f) & 0x10) == 0) + 9;
      goto LAB_00102fc0;
    }
    if (param_2 == 0xa300) {
      uVar15 = (uint)param_4;
      if ((uVar15 != 0) && (uVar15 <= uVar14)) {
        uVar15 = uVar15 - 1;
        uVar6 = (ushort)uVar15;
        uVar13 = *puVar4;
        DataSynchronizationBarrier(3,1,0);
        uVar12 = (uVar13 >> 1 & 1) << 0x10;
        uVar14 = uVar12 | 0x20000;
        if ((uVar13 & 8) == 0) {
          uVar14 = uVar12;
        }
        if (((((uVar13 >> 5 & 1) != 0) && (DAT_0010cd80 == '\0')) &&
            ((uVar14 = uVar14 | 0x80000, (uVar13 >> 4 & 1) != 0 ||
             ((*(byte *)((long)param_1 + 0x4dd) >> 4 & 1) != 0)))) &&
           ((*(uint *)(param_1 + 0x5f) >> 4 & 1) != 0)) {
          _raw_spin_unlock_irqrestore(lVar2,uVar10);
          FUN_001001b8(puVar1,uVar6,0);
          uVar10 = _raw_spin_lock_irqsave(lVar2);
          uVar13 = *puVar4;
          DataSynchronizationBarrier(3,1,0);
        }
        uVar12 = uVar15 & 0xffff;
        if (param_1[(long)(int)uVar12 + 0x7f] == 0) {
          if ((uVar13 >> 6 & 1) == 0) {
            lVar18 = (ulong)(uVar6 >> 6) << 3;
          }
          else {
            lVar18 = (ulong)(uVar6 >> 6) << 3;
            param_1[(long)(int)uVar12 + 0x7f] = _jiffies + 5;
            usb_hcd_start_port_resume(param_1,uVar6);
            set_bit(uVar6,param_1 + 0x93);
            mod_timer(param_1 + 0x16,param_1[(long)(int)uVar12 + 0x7f]);
          }
        }
        else {
          uVar9 = (ulong)(uVar6 >> 6);
          if (_jiffies - param_1[(long)(int)uVar12 + 0x7f] < 0) {
            lVar18 = uVar9 << 3;
          }
          else {
            lVar18 = uVar9 << 3;
            if (((ulong)(param_1 + 0x93)[uVar9] >> (uVar15 & 0x3f) & 1) == 0) {
              param_1[(long)(int)uVar12 + 0x7f] = 0;
              uVar14 = uVar14 | 0x100000;
              if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
                DataSynchronizationBarrier(3,2,0);
                *puVar4 = uVar13 & 0xfffffed5;
              }
              iVar8 = ehci_handshake(puVar1,puVar4,0x100,0,1000);
              if (iVar8 != 0) {
                pcVar11 = "port %d reset error %d\n";
                goto LAB_00103878;
              }
              uVar13 = *puVar4;
              DataSynchronizationBarrier(3,1,0);
              if ((((uVar13 & 1) != 0) && ((uVar13 >> 2 & 1) == 0)) &&
                 (uVar13 = uVar13 & 0xffffffd5 | 0x2000,
                 (*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0)) {
                DataSynchronizationBarrier(3,2,0);
                *puVar4 = uVar13;
              }
            }
            else {
              clear_bit(uVar6,param_1 + 0x92);
              set_bit(uVar6,param_1 + 0x91);
              param_1[(long)(int)uVar12 + 0x7f] = 0;
              usb_hcd_end_port_resume(param_1,uVar6);
              if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
                DataSynchronizationBarrier(3,2,0);
                *puVar4 = uVar13 & 0xffffff15;
              }
              clear_bit(uVar6,param_1 + 0x93);
              iVar8 = ehci_handshake(puVar1,puVar4,0x40,0,2000);
              if (iVar8 != 0) {
                pcVar11 = "port %d resume error %d\n";
LAB_00103878:
                uVar17 = 0xffffffe0;
                dev_err(*param_1,pcVar11,(uVar15 & 0xffff) + 1,iVar8);
                goto LAB_00102fc0;
              }
              uVar13 = *puVar4;
              DataSynchronizationBarrier(3,1,0);
            }
          }
        }
        uVar15 = uVar15 & 0x3f;
        if ((uVar13 & 1) != 0) {
          if ((*(ulong *)((long)param_1 + lVar18 + 0x478) >> uVar15 & 1) != 0) {
            if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
              DataSynchronizationBarrier(3,2,0);
              *puVar4 = uVar13 & 0xffffffd5 | 0x2000;
            }
            uVar13 = *puVar4;
            DataSynchronizationBarrier(3,1,0);
            if ((uVar13 & 1) == 0) goto LAB_001030f0;
          }
          if ((*(byte *)(param_1 + 0x9d) & 1) == 0) {
            uVar14 = uVar14 | 0x401;
          }
          else {
            DataSynchronizationBarrier(3,1,0);
            uVar14 = uVar14 | 0x401;
          }
        }
LAB_001030f0:
        uVar16 = uVar14 | 2;
        if ((uVar13 & 4) == 0) {
          uVar16 = uVar14;
        }
        if ((uVar13 & 0xc0) == 0) {
          if ((*(ulong *)((long)param_1 + lVar18 + 0x490) >> uVar15 & 1) != 0) {
            clear_bit(uVar6);
            clear_bit(uVar6,param_1 + 0x93);
            param_1[(long)(int)uVar12 + 0x7f] = 0;
            if ((uVar13 & 4) != 0) {
              set_bit(uVar6,param_1 + 0x91);
            }
            usb_hcd_end_port_resume(param_1,uVar6);
          }
        }
        else {
          uVar16 = uVar16 | 4;
        }
        uVar17 = 0;
        uVar14 = uVar16 | 8;
        if ((uVar13 & 0x10) == 0) {
          uVar14 = uVar16;
        }
        uVar12 = uVar14 | 0x10;
        if ((uVar13 & 0x100) == 0) {
          uVar12 = uVar14;
        }
        uVar14 = uVar12 | 0x100;
        if ((uVar13 & 0x1000) == 0) {
          uVar14 = uVar12;
        }
        uVar13 = uVar14 | 0x40000;
        if ((*(ulong *)((long)(param_1 + 0x91) + lVar18) >> uVar15 & 1) == 0) {
          uVar13 = uVar14;
        }
        *param_5 = uVar13;
        goto LAB_00102fc0;
      }
    }
    else if (param_2 == 0xa000) {
      uVar17 = 0;
      *param_5 = 0;
      goto LAB_00102fc0;
    }
    goto switchD_00103190_caseD_3;
  }
  if (param_2 == 0x2003) {
LAB_00102fb4:
    uVar17 = 0xffffffe0;
    if (param_3 < 2) {
      uVar17 = 0;
    }
    goto LAB_00102fc0;
  }
  if (param_2 != 0x2301) {
    if (param_2 == 0x2001) goto LAB_00102fb4;
    goto switchD_00103190_caseD_3;
  }
  uVar13 = (uint)param_4;
  if ((uVar13 == 0) || (uVar14 < uVar13)) goto switchD_00103190_caseD_3;
  uVar7 = (undefined2)(uVar13 - 1);
  uVar12 = *puVar4;
  DataSynchronizationBarrier(3,1,0);
  uVar14 = uVar12 & 0xffffffd5;
  switch(uVar15) {
  case 1:
    if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *puVar4 = uVar12 & 0xffffffd1;
    }
    break;
  case 2:
    if ((uVar12 >> 8 & 1) == 0) {
      if (((*(byte *)((long)param_1 + 0x4dc) & 1) == 0) && ((uVar12 >> 7 & 1) != 0)) {
        if ((uVar12 >> 2 & 1) == 0) goto switchD_00103190_caseD_3;
        if ((*(byte *)(param_1 + 0x9d) >> 1 & 1) != 0) {
          DataSynchronizationBarrier(3,1,0);
          if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
            DataSynchronizationBarrier(3,2,0);
            *puVar3 = *puVar3 & 0xffbfffff;
          }
          _raw_spin_unlock_irqrestore(lVar2,uVar10);
          msleep(5);
          uVar10 = _raw_spin_lock_irqsave(lVar2);
        }
        if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
          DataSynchronizationBarrier(3,2,0);
          *puVar4 = uVar12 & 0xff8fffd5 | 0x40;
        }
        uVar14 = uVar13 - 1 & 0xffff;
        puVar1[(long)(int)uVar14 + 0x3a] = _jiffies + 10;
        set_bit(uVar14,param_1 + 0x93);
        usb_hcd_start_port_resume(param_1,uVar7);
      }
      break;
    }
  default:
switchD_00103190_caseD_3:
    uVar17 = 0xffffffe0;
    goto LAB_00102fc0;
  case 8:
    if ((*(uint *)(param_1 + 0x5f) >> 4 & 1) != 0) {
      _raw_spin_unlock_irqrestore(lVar2,uVar10);
      FUN_001001b8(puVar1,uVar7,0);
      uVar10 = _raw_spin_lock_irqsave(lVar2);
    }
    break;
  case 0x10:
    if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *puVar4 = uVar14 | 2;
    }
    break;
  case 0x11:
    if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *puVar4 = uVar14 | 8;
    }
    break;
  case 0x12:
    clear_bit(uVar7,param_1 + 0x91);
    break;
  case 0x13:
    if ((*(byte *)((long)param_1 + 0x4dd) >> 5 & 1) == 0) {
      DataSynchronizationBarrier(3,2,0);
      *puVar4 = uVar14 | 0x20;
    }
    break;
  case 0x14:
    break;
  }
switchD_00103190_caseD_14:
  DataSynchronizationBarrier(3,1,0);
  uVar17 = 0;
LAB_00102fc0:
  _raw_spin_unlock_irqrestore(lVar2,uVar10);
  return uVar17;
}

