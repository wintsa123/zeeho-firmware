// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: ieee80211_register_hw
// address: 0x101ea8
// body: available
// range: 0x101ea8-0x1021c3 inclusive
// range: 0x1021c8-0x1021d3 inclusive
// range: 0x1021d8-0x1021fb inclusive
// range: 0x102200-0x102223 inclusive
// range: 0x102228-0x10228b inclusive
// range: 0x102290-0x102323 inclusive
// range: 0x102328-0x1023bb inclusive
// range: 0x1023c0-0x1023f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ieee80211_register_hw(long param_1)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  char cVar13;
  
  _mcount();
  if ((*(uint *)(param_1 + 0x58) >> 0x1c & 1) != 0) {
    bVar1 = *(byte *)(param_1 + 0x7a);
    if ((bVar1 == 0xff) ||
       (*(ushort *)(param_1 + 0x6c) < (ushort)bVar1 || *(ushort *)(param_1 + 0x6c) == (ushort)bVar1)
       ) {
      return -0x16;
    }
  }
  if (*(char *)(param_1 + 0x76) == '\0') {
    *(undefined1 *)(param_1 + 0x76) = *(undefined1 *)(param_1 + 0x75);
  }
  cVar13 = '\0';
  plVar6 = (long *)(*(long *)(param_1 + 0x20) + 0xf8);
  iVar12 = 0;
  iVar5 = 0;
  do {
    plVar8 = (long *)*plVar6;
    plVar6 = plVar6 + 1;
    if (plVar8 != (long *)0x0) {
      if (*(long *)(param_1 + 0x13d8) == 0) {
        lVar7 = *plVar8;
        *(undefined4 *)(param_1 + 0x13c8) = 0;
        *(long *)(param_1 + 0x13c0) = lVar7 + 0x80;
        *(long *)(param_1 + 0x13d8) = lVar7 + 0x80;
      }
      iVar5 = iVar5 + *(int *)((long)plVar8 + 0x14);
      if (iVar12 < (int)plVar8[3]) {
        iVar12 = (int)plVar8[3];
      }
      if (cVar13 == '\0') {
        cVar13 = *(char *)((long)plVar8 + 0x1e);
      }
    }
  } while ((long *)(*(long *)(param_1 + 0x20) + 0x108) != plVar6);
  bVar3 = true;
  if (*(long *)(param_1 + 0x38) == 0) {
    bVar3 = *(long *)(param_1 + 0x40) != 0;
    lVar7 = *(long *)(param_1 + 0x28);
  }
  else {
    lVar7 = *(long *)(param_1 + 0x28);
  }
  bVar4 = true;
  if (lVar7 == 0) {
    bVar4 = *(long *)(param_1 + 0x30) != 0;
  }
  lVar7 = atbm_mem_zalloc(((long)iVar5 + 0x11) * 8,0x24000c0);
  *(long *)(param_1 + 0xeb8) = lVar7;
  if (lVar7 == 0) {
    return -0xc;
  }
  lVar9 = *(long *)(param_1 + 0x20);
  if (*(long *)(lVar9 + 0xf8) != 0) {
    *(undefined4 *)(lVar7 + 0x30) = 0xffffffff;
    lVar9 = *(long *)(param_1 + 0x20);
  }
  if (*(long *)(lVar9 + 0x100) != 0) {
    *(undefined4 *)(*(long *)(param_1 + 0xeb8) + 0x34) = 0xffffffff;
    lVar9 = *(long *)(param_1 + 0x20);
  }
  uVar2 = *(ushort *)(lVar9 + 0x30);
  if ((uVar2 >> 3 & 1) != 0) {
    *(ushort *)(lVar9 + 0x30) = uVar2 | 0x10;
    *(ushort *)(*(long *)(param_1 + 0x20) + 0x2c) =
         *(ushort *)(*(long *)(param_1 + 0x20) + 0x2c) | 0x10;
    lVar9 = *(long *)(param_1 + 0x20);
    uVar2 = *(ushort *)(lVar9 + 0x30);
  }
  *(ushort *)(lVar9 + 0x30) = uVar2 | 0x40;
  *(ushort *)(*(long *)(param_1 + 0x20) + 0x2c) =
       *(ushort *)(*(long *)(param_1 + 0x20) + 0x2c) | 0x40;
  lVar7 = *(long *)(param_1 + 0x20);
  lVar9 = *(long *)(lVar7 + 0xf8);
  if (lVar9 == 0) {
    lVar9 = *(long *)(lVar7 + 0x100);
  }
  else {
    puVar11 = *(undefined1 **)(param_1 + 0x38);
    if (puVar11 != (undefined1 *)0x0) {
      *(undefined2 *)(lVar9 + 0x3e) = *(undefined2 *)(puVar11 + 10);
      *(undefined2 *)(lVar9 + 0x3c) = *(undefined2 *)(puVar11 + 8);
      *(undefined2 *)(lVar9 + 0x42) = *(undefined2 *)(puVar11 + 0xe);
      *(undefined2 *)(lVar9 + 0x40) = *(undefined2 *)(puVar11 + 0xc);
      *(undefined1 *)(lVar9 + 0x34) = *puVar11;
      *(undefined4 *)(lVar9 + 0x38) = *(undefined4 *)(puVar11 + 4);
      lVar7 = *(long *)(param_1 + 0x20);
    }
    lVar9 = *(long *)(lVar7 + 0x100);
  }
  if ((lVar9 != 0) && (puVar11 = *(undefined1 **)(param_1 + 0x40), puVar11 != (undefined1 *)0x0)) {
    *(undefined2 *)(lVar9 + 0x3e) = *(undefined2 *)(puVar11 + 10);
    *(undefined2 *)(lVar9 + 0x3c) = *(undefined2 *)(puVar11 + 8);
    *(undefined2 *)(lVar9 + 0x42) = *(undefined2 *)(puVar11 + 0xe);
    *(undefined2 *)(lVar9 + 0x40) = *(undefined2 *)(puVar11 + 0xc);
    *(undefined1 *)(lVar9 + 0x34) = *puVar11;
    *(undefined4 *)(lVar9 + 0x38) = *(undefined4 *)(puVar11 + 4);
    lVar7 = *(long *)(param_1 + 0x20);
  }
  *(ushort *)(lVar7 + 0x30) = *(ushort *)(lVar7 + 0x30) & 0xff7f;
  *(uint *)(*(long *)(param_1 + 0x20) + 0x34) = *(uint *)(*(long *)(param_1 + 0x20) + 0x34) | 0x80;
  if ((*(uint *)(param_1 + 0x58) >> 6 & 1) == 0) {
    if ((*(uint *)(param_1 + 0x58) >> 5 & 1) != 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x48) = 2;
    }
  }
  else {
    *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x48) = 1;
  }
  if (cVar13 == '\0') {
    *(int *)(param_1 + 0xf44) = iVar12 + 7;
  }
  else {
    *(int *)(param_1 + 0xf44) = iVar12 + 0x23;
  }
  if (bVar3) {
    *(int *)(param_1 + 0xf44) = *(int *)(param_1 + 0xf44) + 0xe;
  }
  if (bVar4) {
    *(int *)(param_1 + 0xf44) = *(int *)(param_1 + 0xf44) + 0x39;
  }
  if (*(long *)(*(long *)(param_1 + 0x100) + 0x90) == 0) {
    *(undefined1 *)(*(long *)(param_1 + 0x20) + 0x50) = 4;
    *(undefined2 *)(*(long *)(param_1 + 0x20) + 0x54) = 0x900;
  }
  lVar7 = *(long *)(param_1 + 0x20);
  if (*(short *)(lVar7 + 0x54) != 0) {
    *(short *)(lVar7 + 0x54) = *(short *)(lVar7 + 0x54) - (short)*(undefined4 *)(param_1 + 0xf44);
    lVar7 = *(long *)(param_1 + 0x20);
  }
  if (*(long *)(lVar7 + 0x68) == 0) {
    *(undefined **)(lVar7 + 0x68) = &DAT_0017ead8;
    *(undefined4 *)(*(long *)(param_1 + 0x20) + 100) = 5;
    if ((*(uint *)(param_1 + 0x58) >> 0xd & 1) == 0) {
      *(int *)(*(long *)(param_1 + 0x20) + 100) = *(int *)(*(long *)(param_1 + 0x20) + 100) + -1;
    }
    lVar7 = *(long *)(param_1 + 0x20);
  }
  if (*(long *)(*(long *)(param_1 + 0x100) + 0x168) == 0) {
    *(undefined2 *)(lVar7 + 0xb8) = 5000;
    lVar7 = *(long *)(param_1 + 0x20);
  }
  iVar5 = wiphy_register(lVar7);
  if (-1 < iVar5) {
    if (0x10 < *(ushort *)(param_1 + 0x6c)) {
      *(undefined2 *)(param_1 + 0x6c) = 0x10;
    }
    lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x170);
    if (lVar7 == 0) {
      lVar7 = *(long *)(*(long *)(param_1 + 0x20) + 0x130);
    }
    lVar7 = __alloc_workqueue_key(lVar7,0xa0002,1,0,0);
    *(long *)(param_1 + 0x1b0) = lVar7;
    if (lVar7 == 0) {
      iVar5 = -0xc;
    }
    else {
      uVar10 = *(uint *)(param_1 + 0x5c);
      if (uVar10 < 0xe) {
        uVar10 = 0xe;
      }
      *(uint *)(param_1 + 0x288) = uVar10;
      if (*(short *)(param_1 + 0x6e) == 0) {
        *(undefined2 *)(param_1 + 0x6e) = 5;
      }
      rtnl_lock();
      iVar5 = atbm_ieee80211_init_rate_ctrl_alg(param_1,*(undefined8 *)(param_1 + 0x48));
      if (iVar5 < 0) {
        dev_printk(&DAT_002b5fc0,*(long *)(param_1 + 0x20) + 0x120,
                   "Failed to initialize rate control algorithm\n");
      }
      else {
        register_wext_common(param_1);
        if ((*(ushort *)(*(long *)(param_1 + 0x20) + 0x30) >> 2 & 1) != 0) {
          iVar5 = ieee80211_if_add(param_1,"wlan%d",0,2,0);
          if (iVar5 != 0) {
            printk(&DAT_002b5fd0,atbm_log);
          }
          iVar5 = ieee80211_if_add(param_1,"p2p%d",0,2,0);
          if (iVar5 != 0) {
            printk(&DAT_002b6008,atbm_log);
          }
        }
        rtnl_unlock();
        *(code **)(param_1 + 0x1430) = FUN_00100968;
        iVar5 = register_inetaddr_notifier(param_1 + 0x1430);
        if (iVar5 == 0) {
          iVar5 = ieee80211_ble_dev_register(param_1);
          if (iVar5 == 0) {
            return 0;
          }
          printk(&DAT_002b6038,atbm_log);
        }
        rtnl_lock();
      }
      rtnl_unlock();
      sta_info_stop(param_1);
      destroy_workqueue(*(undefined8 *)(param_1 + 0x1b0));
    }
    wiphy_unregister(*(undefined8 *)(param_1 + 0x20));
  }
  if (*(char *)(param_1 + 600) != '\0') {
    atbm_mem_free(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x68));
  }
  atbm_mem_free(*(undefined8 *)(param_1 + 0xeb8));
  return iVar5;
}

