// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: usb_submit_urb
// address: 0x10c008
// body: available
// range: 0x10c008-0x10c243 inclusive
// range: 0x10c248-0x10c25f inclusive
// range: 0x10c268-0x10c313 inclusive
// range: 0x10c318-0x10c323 inclusive
// range: 0x10c328-0x10c353 inclusive
// range: 0x10c358-0x10c38b inclusive
// range: 0x10c390-0x10c46f inclusive
// range: 0x10c474-0x10c4a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 usb_submit_urb(long param_1,undefined4 param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  int *piVar10;
  undefined8 uVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  
  _mcount();
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(long *)(param_1 + 0xb8) == 0) {
    return 0xffffffea;
  }
  if (*(long *)(param_1 + 8) != 0) {
    if (DAT_00127c95 == '\0') {
      DAT_00127c95 = 1;
      printk("URB %pK submitted while active\n",param_1);
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x10c260);
      (*pcVar6)();
    }
    return 0xfffffff0;
  }
  lVar18 = *(long *)(param_1 + 0x48);
  if ((lVar18 == 0) || (*(uint *)(lVar18 + 0x18) < 4)) {
    return 0xffffffed;
  }
  lVar9 = lVar18 + 0x3f8;
  if ((*(uint *)(param_1 + 0x58) & 0x80) != 0) {
    lVar9 = lVar18 + 0x378;
  }
  lVar9 = *(long *)(lVar9 + ((ulong)(*(uint *)(param_1 + 0x58) >> 0xf) & 0xf) * 8);
  if (lVar9 == 0) {
    return 0xfffffffe;
  }
  *(long *)(param_1 + 0x50) = lVar9;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0xffffff8d;
  bVar4 = *(byte *)(lVar9 + 3);
  uVar1 = bVar4 & 3;
  if ((bVar4 & 3) == 0) {
    pcVar13 = *(char **)(param_1 + 0x90);
    if (pcVar13 == (char *)0x0) {
      return 0xfffffff8;
    }
    if ((*pcVar13 < '\0') && (*(short *)(pcVar13 + 6) != 0)) {
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xff80fdff | 0x200;
      uVar7 = (uint)*(ushort *)(lVar9 + 4);
      if (uVar7 == 0) {
        return 0xffffffa6;
      }
      uVar3 = 0;
    }
    else {
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & 0xff80fdff;
      uVar7 = (uint)*(ushort *)(lVar9 + 4);
      if (*(ushort *)(lVar9 + 4) == 0) {
        return 0xffffffa6;
      }
      uVar3 = 1;
    }
LAB_0010c0f0:
    uVar17 = uVar3;
    if ((((*(int *)(param_1 + 0x84) != 0) &&
         ((*(byte *)(*(long *)(lVar18 + 0x40) + 0x1b) >> 3 & 1) == 0)) &&
        (*(int *)(lVar18 + 0x1c) != 4)) && (0 < *(int *)(param_1 + 0x84) + -1)) {
      uVar3 = *(uint *)(*(long *)(param_1 + 0x78) + 0xc);
      uVar14 = 0;
      if (uVar7 != 0) {
        uVar14 = uVar3 / uVar7;
      }
      if (uVar3 != uVar14 * uVar7) {
        return 0xffffffea;
      }
      iVar19 = 0;
      while( true ) {
        lVar9 = sg_next();
        iVar19 = iVar19 + 1;
        if (*(int *)(param_1 + 0x84) + -1 <= iVar19) break;
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar3 = *(uint *)(lVar9 + 0xc) / uVar7;
        }
        if (*(uint *)(lVar9 + 0xc) != uVar3 * uVar7) {
          return 0xffffffea;
        }
      }
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 100) & 0xff80fdff;
    bVar2 = -1 < *(char *)(lVar9 + 2);
    if (bVar2) {
      *(uint *)(param_1 + 100) = uVar7;
    }
    else {
      *(uint *)(param_1 + 100) = uVar7 | 0x200;
    }
    uVar17 = (uint)bVar2;
    if (*(uint *)(lVar18 + 0x18) < 7) {
      return 0xffffffed;
    }
    uVar5 = *(ushort *)(lVar9 + 4);
    uVar14 = (uint)uVar5;
    uVar7 = (uint)uVar5;
    uVar15 = (uint)uVar5;
    if (uVar15 == 0) {
      return 0xffffffa6;
    }
    uVar3 = (uint)bVar2;
    if (uVar1 != 1) goto LAB_0010c0f0;
    if (*(uint *)(lVar18 + 0x1c) < 5) {
      if (*(uint *)(lVar18 + 0x1c) == 3) {
        uVar14 = (uVar15 & 0x7ff) + (uVar5 >> 0xb & 3) * (uVar15 & 0x7ff);
      }
    }
    else {
      iVar19 = uVar15 + *(byte *)(lVar9 + 0xb) * uVar15;
      uVar14 = iVar19 + (*(byte *)(lVar9 + 0xc) & 3) * iVar19;
    }
    iVar19 = *(int *)(param_1 + 0xa4);
    if (iVar19 < 1) {
      return 0xffffffea;
    }
    piVar10 = (int *)(param_1 + 0xc4);
    do {
      if (*piVar10 < 0 || (int)uVar14 < *piVar10) {
        return 0xffffffa6;
      }
      piVar10[1] = 0;
      piVar10[2] = -0x12;
      piVar10 = piVar10 + 4;
    } while ((int *)(param_1 + (ulong)(iVar19 - 1) * 0x10 + 0xd4) != piVar10);
  }
  if (*(int *)(param_1 + 0x88) < 0) {
    return 0xffffffa6;
  }
  uVar7 = *(uint *)(&DAT_0011f508 + (long)(int)uVar1 * 4);
  if (uVar7 != *(uint *)(param_1 + 0x58) >> 0x1e) {
    uVar11 = dev_driver_string(lVar18 + 0x98);
    lVar9 = *(long *)(lVar18 + 0xe8);
    if (lVar9 == 0) {
      lVar9 = *(long *)(lVar18 + 0xa8);
    }
    printk("%s %s: BOGUS urb xfer, pipe %x != type %x\n",uVar11,lVar9,
           *(uint *)(param_1 + 0x58) >> 0x1e,uVar7);
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x10c470);
    (*pcVar6)();
  }
  if (uVar1 == 1) {
    uVar7 = 0x386;
  }
  else if ((bVar4 & 3) == 0) {
    uVar7 = (uVar17 ^ 1) + 0x3a4;
  }
  else {
    uVar7 = 0x3a5;
    if (uVar17 != 0) {
      uVar7 = 0x3e4;
    }
  }
  uVar7 = *(uint *)(param_1 + 100) & uVar7;
  if (*(uint *)(param_1 + 100) != uVar7) {
    uVar11 = dev_driver_string(lVar18 + 0x98);
    lVar9 = *(long *)(lVar18 + 0xe8);
    if (lVar9 == 0) {
      lVar9 = *(long *)(lVar18 + 0xa8);
    }
    printk("%s %s: BOGUS urb flags, %x --> %x\n",uVar11,lVar9,*(undefined4 *)(param_1 + 100),uVar7);
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x10c4a4);
    (*pcVar6)();
  }
  if ((uVar1 == 1) || (uVar1 == 3)) {
    if (*(int *)(lVar18 + 0x1c) == 4) {
      iVar19 = *(int *)(param_1 + 0xa8);
      if (iVar19 < 6 && uVar1 == 3) {
        return 0xffffffea;
      }
      if (iVar19 < 1) {
        return 0xffffffea;
      }
switchD_0010c1f4_caseD_4:
      if (0x10 < iVar19) {
        return 0xffffffea;
      }
      goto LAB_0010c230;
    }
    iVar19 = *(int *)(param_1 + 0xa8);
    if (iVar19 < 1) {
      return 0xffffffea;
    }
    uVar8 = 0xffffffea;
    switch(*(int *)(lVar18 + 0x1c)) {
    case 1:
    case 2:
      if (uVar1 == 3) {
        if (0xff < iVar19) {
          return 0xffffffea;
        }
        iVar16 = 0x80;
      }
      else {
        if (0x400 < iVar19) {
          iVar16 = 0x400;
          *(undefined4 *)(param_1 + 0xa8) = 0x400;
          iVar19 = *(int *)(lVar18 + 0x1c);
          goto LAB_0010c210;
        }
        iVar16 = 0x400;
      }
      break;
    case 3:
      if (0x2000 < iVar19) {
        iVar16 = 0x2000;
        *(undefined4 *)(param_1 + 0xa8) = 0x2000;
        iVar19 = *(int *)(lVar18 + 0x1c);
LAB_0010c210:
        if (iVar19 == 4) goto LAB_0010c230;
        iVar19 = *(int *)(param_1 + 0xa8);
        break;
      }
      iVar16 = 0x2000;
      goto LAB_0010c3ec;
    case 4:
      goto switchD_0010c1f4_caseD_4;
    case 5:
    case 6:
      if (0x8000 < iVar19) {
        return 0xffffffea;
      }
      iVar16 = 0x8000;
      break;
    default:
      goto switchD_0010c1f4_default;
    }
    iVar12 = 0;
    if (iVar19 != 0) {
LAB_0010c3ec:
      iVar12 = 1 << (ulong)(~(uint)LZCOUNT(iVar19) & 0x1f);
    }
    if (iVar12 < iVar16) {
      iVar16 = iVar12;
    }
    *(int *)(param_1 + 0xa8) = iVar16;
  }
LAB_0010c230:
  uVar8 = usb_hcd_submit_urb(param_1,param_2);
switchD_0010c1f4_default:
  return uVar8;
}

