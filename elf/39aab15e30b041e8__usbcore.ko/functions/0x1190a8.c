// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_001190a8
// address: 0x1190a8
// body: available
// range: 0x1190a8-0x1192d3 inclusive
// range: 0x1192d8-0x119303 inclusive
// range: 0x119308-0x1193f3 inclusive
// range: 0x1193f8-0x11942b inclusive
// range: 0x119430-0x1194af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001190a8(long param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  ulong __n;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  char local_18;
  undefined1 local_17;
  undefined2 local_16;
  undefined2 local_14;
  ushort local_12;
  undefined4 local_10;
  ulong local_8;
  
  _mcount();
  lVar8 = sp_el0;
  bVar6 = 0xffffffffffffffe7 < param_2;
  uVar9 = param_2 + 0x18;
  uVar1 = 0;
  if (!bVar6 || uVar9 == 0) {
    uVar1 = *(ulong *)(lVar8 + 8);
  }
  if (bVar6) {
    uVar9 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar9,~uVar1) || CARRY8(uVar9 + ~uVar1,(ulong)bVar6)) && uVar9 != uVar1 + !bVar6) {
    return 0xfffffff2;
  }
  piVar12 = *(int **)(param_1 + 0x10);
  lVar8 = __arch_copy_from_user(&local_18,param_2,0x18);
  if (lVar8 != 0) {
    return 0xfffffff2;
  }
  uVar9 = FUN_00118b10(param_1,local_18,local_17,local_14);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  if (0x1000 < local_12) {
    return 0xffffffea;
  }
  uVar9 = FUN_00116740(0x10c8);
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  lVar8 = __get_free_pages(0x24000c0,0);
  if (lVar8 == 0) {
    uVar9 = 0xfffffff4;
    goto LAB_00119290;
  }
  if (DAT_001288a0 != '\0') {
    _dev_info(piVar12 + 0x26,
              "control urb: bRequestType=%02x bRequest=%02x wValue=%04x wIndex=%04x wLength=%04x\n",
              local_18,local_17,local_16,local_14,local_12);
  }
  if (local_18 < '\0') {
    if (local_12 != 0) {
      lVar10 = sp_el0;
      bVar6 = CARRY8(local_8,(ulong)local_12);
      uVar1 = local_8 + local_12;
      uVar11 = 0;
      if (!bVar6 || uVar1 == 0) {
        uVar11 = *(ulong *)(lVar10 + 8);
      }
      if (bVar6) {
        uVar1 = 0xffffffffffffffff;
      }
      uVar9 = 0xffffffea;
      if ((CARRY8(uVar1,~uVar11) || CARRY8(uVar1 + ~uVar11,(ulong)bVar6)) &&
          uVar1 != uVar11 + !bVar6) goto LAB_00119290;
    }
    uVar4 = *piVar12 << 8 | 0x80000080;
    if (DAT_001288a0 != '\0') {
      FUN_00118f20(piVar12,0,uVar4,local_12,local_10,0,0,0);
    }
    mutex_unlock(piVar12 + 0x3e);
    uVar7 = usb_control_msg(piVar12,uVar4,local_17,local_18,local_16,local_14,lVar8,local_12,
                            local_10);
    uVar9 = (ulong)uVar7;
    mutex_lock(piVar12 + 0x3e);
    if (DAT_001288a0 != '\0') {
      uVar2 = uVar7;
      if ((int)uVar7 < 0) {
        uVar2 = 0;
      }
      uVar3 = uVar7;
      if (0 < (int)uVar7) {
        uVar3 = 0;
      }
      FUN_00118f20(piVar12,0,uVar4,uVar2,uVar3,1,lVar8);
    }
    if (0 < (int)uVar7) {
      if (local_12 != 0) {
        lVar10 = sp_el0;
        bVar6 = CARRY8(local_8,(long)(int)uVar7);
        uVar1 = local_8 + (long)(int)uVar7;
        uVar11 = 0;
        if (!bVar6 || uVar1 == 0) {
          uVar11 = *(ulong *)(lVar10 + 8);
        }
        if (bVar6) {
          uVar1 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar1,~uVar11) || CARRY8(uVar1 + ~uVar11,(ulong)bVar6)) &&
            uVar1 != uVar11 + !bVar6) {
          uVar9 = 0xfffffff2;
        }
        else {
          lVar10 = __arch_copy_to_user(local_8,lVar8);
          if (lVar10 != 0) {
            uVar9 = 0xfffffff2;
          }
        }
      }
      goto LAB_00119290;
    }
  }
  else {
    if (local_12 != 0) {
      uVar11 = (ulong)local_12;
      lVar10 = sp_el0;
      bVar6 = CARRY8(local_8,uVar11);
      uVar9 = local_8 + uVar11;
      uVar1 = 0;
      if (!bVar6 || uVar9 == 0) {
        uVar1 = *(ulong *)(lVar10 + 8);
      }
      if (bVar6) {
        uVar9 = 0xffffffffffffffff;
      }
      lVar10 = 0;
      __n = uVar11;
      if (!CARRY8(uVar9,~uVar1) && !CARRY8(uVar9 + ~uVar1,(ulong)bVar6) || uVar9 == uVar1 + !bVar6)
      {
        __n = __arch_copy_from_user(lVar8,local_8,uVar11);
        if (__n == 0) goto LAB_001191f4;
        lVar10 = uVar11 - __n;
      }
      uVar9 = 0xfffffff2;
      memset((void *)(lVar8 + lVar10),0,__n);
      goto LAB_00119290;
    }
LAB_001191f4:
    uVar4 = *piVar12 << 8 | 0x80000000;
    if (DAT_001288a0 != '\0') {
      FUN_00118f20(piVar12,0,uVar4,local_12,local_10,0,lVar8);
    }
    mutex_unlock(piVar12 + 0x3e);
    uVar7 = usb_control_msg(piVar12,*piVar12 << 8 | 0x80000000,local_17,local_18,local_16,local_14,
                            lVar8,local_12,local_10);
    uVar9 = (ulong)uVar7;
    mutex_lock(piVar12 + 0x3e);
    if (DAT_001288a0 != '\0') {
      uVar2 = uVar7;
      if (0 < (int)uVar7) {
        uVar2 = 0;
      }
      if ((int)uVar7 < 0) {
        uVar7 = 0;
      }
      FUN_00118f20(piVar12,0,uVar4,uVar7,uVar2,1,0,0);
    }
  }
  if ((int)uVar9 < 0 && (int)uVar9 != -0x20) {
    lVar10 = sp_el0;
    dev_printk(&DAT_00123550,piVar12 + 0x26,
               "usbfs: USBDEVFS_CONTROL failed cmd %s rqt %u rq %u len %u ret %d\n",lVar10 + 0x5c8,
               local_18,local_17,local_12,uVar9);
  }
LAB_00119290:
  free_pages(lVar8,0);
  Hint_Prefetch(&DAT_00128898,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(&DAT_00128898,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00128898 = DAT_00128898 + -0x10c8;
    }
  } while (cVar5 != '\0');
  return uVar9;
}

