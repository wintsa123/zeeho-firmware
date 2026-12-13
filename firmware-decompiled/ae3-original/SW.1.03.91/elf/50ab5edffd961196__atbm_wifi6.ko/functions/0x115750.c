// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: ieee80211_if_add
// address: 0x115750
// body: available
// range: 0x115750-0x1157e3 inclusive
// range: 0x1157e8-0x115c77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ieee80211_if_add(long param_1,undefined8 param_2,undefined8 *param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  int *piVar13;
  long *plVar14;
  undefined4 uVar15;
  
  _mcount();
  iVar5 = rtnl_is_locked();
  if (iVar5 == 0) {
    printk(&DAT_002b7848,"drivers/net/wireless/GN340/hal_apollo/mac80211/iface.c",0xbd2);
    dump_stack();
  }
  uVar15 = 4;
  if (*(ushort *)(param_1 + 0x6c) < 4) {
    uVar15 = 1;
  }
  puVar7 = (undefined8 *)
           alloc_netdev_mqs(*(int *)(param_1 + 100) + 0xde0,param_2,0,FUN_00114cc0,uVar15);
  puVar3 = atbm_log;
  iVar5 = -0xc;
  if (puVar7 != (undefined8 *)0x0) {
    puVar7[0x93] = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x400);
    printk(&DAT_002b7aa8,puVar3);
    puVar7[0x1e] = puVar7[0x1e] | 1;
    puVar7[0x1f] = puVar7[0x1f] | 1;
    uVar15 = *(undefined4 *)(param_1 + 0x288);
    *(undefined2 *)((long)puVar7 + 0x24c) = 0x12;
    *(short *)((long)puVar7 + 0x24a) = (short)uVar15 + 0x48;
    iVar5 = dev_alloc_name(puVar7,puVar7);
    if (-1 < iVar5) {
      puVar8 = *(undefined4 **)(param_1 + 0x20);
      puVar1 = (undefined4 *)((long)puVar7 + 0x24e);
      *puVar1 = *puVar8;
      *(undefined4 *)(puVar7 + 0x4a) = *(undefined4 *)((long)puVar8 + 2);
      lVar9 = *(long *)(param_1 + 0x20);
      if ((*(short *)(lVar9 + 10) != 0 || *(int *)(lVar9 + 6) != 0) ||
         (1 < *(ushort *)(lVar9 + 0x2e))) {
        mutex_lock();
        if (param_4 - 4U < 2) {
          for (plVar14 = *(long **)(param_1 + 0xdf8); plVar14 != (long *)(param_1 + 0xdf8);
              plVar14 = (long *)*plVar14) {
            if (*(int *)(plVar14 + 0x18e) == 3) {
              *puVar1 = *(undefined4 *)(plVar14 + 0x1b4);
              *(undefined4 *)(puVar7 + 0x4a) = *(undefined4 *)((long)plVar14 + 0xda2);
              break;
            }
          }
        }
        else {
          lVar9 = *(long *)(param_1 + 0x20);
          iVar5 = 0;
          if (*(short *)(lVar9 + 0x2e) != 0) {
LAB_001158e0:
            plVar14 = *(long **)(param_1 + 0xdf8);
            if (plVar14 != (long *)(param_1 + 0xdf8)) {
              do {
                iVar6 = memcmp((void *)(*(long *)(lVar9 + 0x10) + (long)iVar5 * 6),plVar14 + 0x1b4,6
                              );
                if (iVar6 == 0) {
                  if (((int)plVar14[0x18e] != 6) || ((*(uint *)(plVar14 + 0x90) >> 5 & 1) == 0))
                  goto LAB_001158d0;
                  printk(&DAT_002b7ab8,atbm_log,plVar14 + 0x30);
                  lVar9 = *(long *)(param_1 + 0x20);
                }
                plVar14 = (long *)*plVar14;
                if (plVar14 == (long *)(param_1 + 0xdf8)) break;
              } while( true );
            }
            lVar9 = *(long *)(lVar9 + 0x10);
            *puVar1 = *(undefined4 *)(lVar9 + (long)iVar5 * 6);
            *(undefined4 *)(puVar7 + 0x4a) = *(undefined4 *)(lVar9 + (long)iVar5 * 6 + 2);
            lVar9 = *(long *)(param_1 + 0x20);
          }
LAB_0011594c:
          if (*(short *)(lVar9 + 10) != 0 || *(int *)(lVar9 + 6) != 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0x800,0x115960);
            (*pcVar4)();
          }
        }
        mutex_unlock(param_1 + 0xe08);
      }
      puVar8 = (undefined4 *)puVar7[99];
      puVar2 = puVar7 + 0x110;
      *puVar8 = *puVar1;
      *(undefined4 *)((long)puVar8 + 2) = *(undefined4 *)(puVar7 + 0x4a);
      uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x120);
      puVar7[0x60] = puVar7 + 0x112;
      puVar7[0x97] = uVar11;
      *(undefined4 *)(puVar7 + 0x2c4) = *(undefined4 *)puVar7[99];
      *(undefined4 *)((long)puVar7 + 0x1622) = *(undefined4 *)((long)puVar7[99] + 2);
      puVar10 = puVar7 + 0x155;
      puVar7[0x140] = *puVar7;
      puVar7[0x141] = puVar7[1];
      *(char *)(puVar7 + 0x29a) = (char)chan_width;
      uVar11 = *(undefined8 *)(param_1 + 0x20);
      *(undefined1 *)(puVar7 + 0x196) = 1;
      puVar7[0x112] = uVar11;
      puVar7[0x13b] = puVar7;
      puVar7[0x13c] = param_1;
      do {
        *(undefined2 *)((long)puVar10 + 0x14) = 0;
        *(undefined2 *)((long)puVar10 + 0x16) = 0;
        *(undefined4 *)(puVar10 + 2) = 0;
        *puVar10 = puVar10;
        puVar10[1] = puVar10;
        puVar10 = puVar10 + 9;
      } while (puVar7 + 0x179 != puVar10);
      piVar13 = (int *)(puVar7 + 0x19f);
      puVar7[0x138] = puVar7 + 0x138;
      iVar5 = 0;
      puVar7[0x139] = puVar7 + 0x138;
      do {
        plVar14 = *(long **)(*(long *)(param_1 + 0x20) + (long)iVar5 * 8 + 0xf8);
        if (plVar14 == (long *)0x0) {
          iVar6 = 0;
        }
        else {
          iVar6 = (1 << (ulong)(*(uint *)(plVar14 + 3) & 0x1f)) + -1;
        }
        *piVar13 = iVar6;
        iVar5 = iVar5 + 1;
        piVar13 = piVar13 + 1;
        if (puVar7[0x19b] == 0) {
          lVar9 = *plVar14;
          *(undefined4 *)(puVar7 + 0x199) = 0;
          puVar7[0x198] = lVar9 + 0x80;
          puVar7[0x19b] = lVar9 + 0x80;
        }
      } while (iVar5 != 2);
      puVar7[0x1fe] = 0xfffffffe0;
      puVar7[0x1ff] = puVar7 + 0x1ff;
      puVar7[0x200] = puVar7 + 0x1ff;
      puVar7[0x201] = ieee80211_ap_channel_event_work;
      init_timer_key(puVar7 + 0x202,0x200000,0,0);
      puVar7[0x206] = puVar7 + 0x1fe;
      puVar7[0x205] = &delayed_work_timer_fn;
      *(undefined4 *)(puVar7 + 0x150) = 0xffffffff;
      ieee80211_medium_traffic_init(puVar2);
      puVar12 = (undefined1 *)((long)puVar7 + 0x1629);
      *(uint *)((long)puVar7 + 0x157c) = (uint)*(ushort *)(param_1 + 0x6e);
      iVar5 = 0;
      lVar9 = puVar7[0x13c];
      do {
        if ((*(uint *)(lVar9 + 0x58) >> 0x1c & 1) == 0) {
          *puVar12 = (char)iVar5;
        }
        else {
          *puVar12 = 0xff;
        }
        iVar5 = iVar5 + 1;
        puVar12 = puVar12 + 1;
      } while (iVar5 != 4);
      *(undefined1 *)(puVar7 + 0x2c5) = 0xff;
      FUN_00114638(puVar2,param_4);
      if ((param_5 != (int *)0x0) && (*(bool *)(puVar7[0x60] + 0x70) = *param_5 != 0, param_4 == 2))
      {
        *(char *)((long)puVar7 + 0xf24) = (char)*param_5;
      }
      if (*(int *)(puVar7 + 0x29e) - 2U < 2) {
        puVar7[0x1e] = puVar7[0x1e] | 0x10003;
        puVar7[0x1f] = puVar7[0x1f] | 0x10003;
        if (*(char *)(puVar7 + 0x24d) == '\0') {
          lVar9 = puVar7[0x13b];
          *(ulong *)(lVar9 + 0xf8) = *(ulong *)(lVar9 + 0xf8) | 0x2000004000;
          *(ulong *)(lVar9 + 0xf0) = *(ulong *)(lVar9 + 0xf0) | 0x2000004000;
          netif_napi_add(lVar9,puVar7 + 0x235,ieee80211_rx_napi_poll,0x40);
          *(undefined1 *)(puVar7 + 0x24d) = 1;
        }
      }
      puVar7[0x40] = atbm_handlers_def;
      iVar5 = register_netdevice(puVar7);
      if (iVar5 == 0) {
        mutex_lock(param_1 + 0xe08);
        plVar14 = *(long **)(param_1 + 0xe00);
        puVar7[0x110] = param_1 + 0xdf8;
        puVar7[0x111] = plVar14;
        *plVar14 = (long)puVar2;
        *(undefined8 **)(param_1 + 0xe00) = puVar2;
        mutex_unlock(param_1 + 0xe08);
        if (param_3 == (undefined8 *)0x0) {
          return 0;
        }
        *param_3 = puVar7;
        return 0;
      }
      if (puVar2 != (undefined8 *)0x0) {
        FUN_00115368(puVar2);
      }
    }
    free_netdev(puVar7);
  }
  return iVar5;
LAB_001158d0:
  iVar5 = iVar5 + 1;
  if ((int)(uint)*(ushort *)(lVar9 + 0x2e) <= iVar5) goto LAB_0011594c;
  goto LAB_001158e0;
}

