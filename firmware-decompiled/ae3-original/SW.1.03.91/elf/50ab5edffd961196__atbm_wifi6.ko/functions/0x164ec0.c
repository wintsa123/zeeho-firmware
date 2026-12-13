// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: atbm_internal_cmd_scan_triger
// address: 0x164ec0
// body: available
// range: 0x164ec0-0x164f53 inclusive
// range: 0x164f58-0x1654bb inclusive
// range: 0x1654c0-0x16555f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool atbm_internal_cmd_scan_triger(long param_1,undefined8 *param_2)

{
  long lVar1;
  void *pvVar2;
  byte bVar3;
  undefined1 uVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  uint uVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  byte bVar23;
  undefined4 uVar24;
  undefined1 auStack_28 [40];
  
  _mcount();
  lVar21 = *(long *)(param_1 + 0x160);
  lVar22 = *(long *)(lVar21 + 0x20);
  iVar11 = rtnl_is_locked();
  if (iVar11 == 0) {
    printk(&DAT_002c2170,"drivers/net/wireless/GN340/hal_apollo/internal_cmd.c",0x10ca);
    dump_stack();
  }
  lVar1 = lVar21 + 0xe58;
  ieee80211_scan_cancel(lVar21);
  flush_workqueue(*(undefined8 *)(lVar21 + 0x1b0));
  mutex_lock(lVar1);
  if ((((*(ulong *)(param_1 + 0x170) & 1) != 0) && (*(long *)(lVar21 + 0xef0) == 0)) &&
     (lVar21 + 0x1458 == *(long *)(lVar21 + 0x1458))) {
    uVar12 = ieee80211_work_busy(lVar21);
    if ((int)uVar12 == 0) {
      lVar13 = *(long *)(param_1 + 0x160);
      if (((*(char *)(lVar13 + 0x283) == '\0') &&
          ((*(char *)(lVar13 + 0x281) == '\0' || (*(char *)(lVar13 + 0x282) != '\0')))) &&
         (*(int *)(lVar13 + 0xb68) == 0)) {
        bVar3 = *(byte *)(param_2 + 3);
        uVar14 = (ulong)bVar3;
        if (bVar3 == 0) {
          if (*(long *)(lVar22 + 0xf8) == 0) {
            bVar23 = 0;
          }
          else {
            bVar23 = (byte)*(undefined4 *)(*(long *)(lVar22 + 0xf8) + 0x14);
          }
          uVar14 = (ulong)bVar23;
          if (*(long *)(lVar22 + 0x100) != 0) {
            uVar14 = (ulong)(byte)(bVar23 + (char)*(undefined4 *)(*(long *)(lVar22 + 0x100) + 0x14))
            ;
          }
        }
        plVar15 = (long *)atbm_mem_zalloc((ulong)*(byte *)(param_2 + 9) * 0x18 +
                                          (ulong)*(byte *)(param_2 + 7) * 0x21 +
                                          (long)*(int *)(param_2 + 5) + (ulong)bVar3 +
                                          uVar14 * 8 + 0x88,0x24000c0);
        if (plVar15 != (long *)0x0) {
          plVar19 = plVar15 + (long)(int)uVar14 + 0x11;
          pvVar2 = (void *)((long)plVar19 +
                           (long)*(int *)(param_2 + 5) + (ulong)*(byte *)(param_2 + 3) +
                           (ulong)*(byte *)(param_2 + 9) * 0x18 +
                           (ulong)*(byte *)(param_2 + 7) * 0x21);
          if (*(byte *)(param_2 + 3) == 0) {
            plVar20 = (long *)(lVar22 + 0xf8);
            iVar11 = 0;
            do {
              plVar18 = (long *)*plVar20;
              if ((plVar18 != (long *)0x0) && (0 < *(int *)((long)plVar18 + 0x14))) {
                uVar14 = 0;
                do {
                  lVar13 = (long)iVar11;
                  uVar5 = uVar14 << 6;
                  uVar6 = uVar14 >> 0x1f;
                  uVar17 = (int)uVar14 + 1;
                  uVar14 = (ulong)uVar17;
                  iVar11 = iVar11 + 1;
                  plVar15[lVar13 + 0x11] = *plVar18 + (-uVar6 & 0xffffffc000000000 | uVar5);
                  plVar18 = (long *)*plVar20;
                } while ((int)uVar17 < *(int *)((long)plVar18 + 0x14));
              }
              plVar20 = plVar20 + 1;
            } while (plVar20 != (long *)(lVar22 + 0x108));
          }
          else {
            iVar11 = 0;
            do {
              lVar13 = (long)iVar11;
              bVar3 = *(byte *)(param_2[2] + lVar13);
              iVar7 = (uint)bVar3 * 5 + 5000;
              if ((bVar3 < 0xf) && (iVar7 = (bVar3 - 1) * 5 + 0x96c, bVar3 == 0xe)) {
                iVar7 = 0x9b4;
              }
              iVar11 = iVar11 + 1;
              printk(&DAT_002c21f8,atbm_log,"atbm_internal_cmd_scan_triger",bVar3,iVar7);
              lVar16 = __ieee80211_get_channel(lVar22,iVar7);
              plVar15[lVar13 + 0x11] = lVar16;
              if (lVar16 == 0) goto LAB_001653a4;
            } while (iVar11 < (int)(uint)*(byte *)(param_2 + 3));
          }
          *(int *)((long)plVar15 + 0xc) = iVar11;
          uVar24 = 0;
          if (*(char *)(param_2 + 7) != '\0') {
            *plVar15 = (long)plVar19;
            uVar14 = (ulong)*(byte *)(param_2 + 7);
            uVar12 = uVar12 & 0xffffffff;
            if (*(byte *)(param_2 + 7) != 0) {
              iVar11 = 0;
              while( true ) {
                lVar13 = (long)iVar11;
                iVar11 = iVar11 + 1;
                lVar13 = lVar13 * 0x21;
                *(undefined1 *)((long)plVar19 + lVar13 + 0x20) =
                     *(undefined1 *)(param_2[6] + lVar13 + 0x20);
                memcpy((void *)(*plVar15 + lVar13),(void *)(param_2[6] + lVar13),
                       (ulong)*(byte *)(param_2[6] + lVar13 + 0x20));
                uVar14 = (ulong)*(byte *)(param_2 + 7);
                uVar12 = uVar14;
                if ((int)(uint)*(byte *)(param_2 + 7) <= iVar11) break;
                plVar19 = (long *)*plVar15;
              }
            }
            uVar24 = (undefined4)uVar12;
            plVar19 = (long *)(*plVar15 + uVar14 * 0x21);
          }
          *(undefined4 *)(plVar15 + 1) = uVar24;
          *(undefined1 *)(lVar21 + 0x11b8) = *(undefined1 *)(param_2 + 9);
          if (*(char *)(param_2 + 9) != '\0') {
            *(long **)(lVar21 + 0x11b0) = plVar19;
            memcpy(plVar19,(void *)param_2[8],(ulong)*(byte *)(param_2 + 9) * 0x18);
            plVar19 = (long *)(*(long *)(lVar21 + 0x11b0) + (ulong)*(byte *)(param_2 + 9) * 0x18);
          }
          if (*(int *)(param_2 + 5) != 0) {
            plVar15[3] = (long)plVar19;
            memcpy(plVar19,(void *)param_2[4],(long)*(int *)(param_2 + 5));
            plVar15[4] = (long)*(int *)(param_2 + 5);
            plVar19 = (long *)(plVar15[3] + (long)*(int *)(param_2 + 5));
          }
          if (param_2[2] != 0) {
            *(long **)(lVar21 + 0x1180) = plVar19;
            memcpy(plVar19,(void *)param_2[2],(ulong)*(byte *)(param_2 + 3));
            plVar19 = (long *)(*(long *)(lVar21 + 0x1180) + (ulong)*(byte *)(param_2 + 3));
          }
          if (plVar19 != pvVar2) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0x800,0x1654bc);
            (*pcVar8)();
          }
          if (*(long *)(lVar22 + 0xf8) != 0) {
            *(int *)(plVar15 + 6) =
                 (1 << (ulong)(*(uint *)(*(long *)(lVar22 + 0xf8) + 0x18) & 0x1f)) + -1;
          }
          if (*(long *)(lVar22 + 0x100) != 0) {
            *(int *)((long)plVar15 + 0x34) =
                 (1 << (ulong)(*(uint *)(*(long *)(lVar22 + 0x100) + 0x18) & 0x1f)) + -1;
          }
          uVar4 = *(undefined1 *)((long)param_2 + 0x39);
          plVar15[0xc] = lVar22;
          *(undefined1 *)((long)plVar15 + 0x81) = uVar4;
          *(undefined1 *)(lVar21 + 0x1188) = *(undefined1 *)(param_2 + 3);
          *(long *)(lVar21 + 0x1190) = plVar15[3];
          *(int *)(lVar21 + 0x1198) = (int)plVar15[4];
          *(long *)(lVar21 + 0x11a0) = *plVar15;
          *(char *)(lVar21 + 0x11a8) = (char)plVar15[1];
          *(undefined4 *)(lVar21 + 0x11c0) = *(undefined4 *)(param_2 + 10);
          *(undefined4 *)(lVar21 + 0x11c2) = *(undefined4 *)((long)param_2 + 0x52);
          *(undefined4 *)(lVar21 + 0x11bc) = *(undefined4 *)((long)param_2 + 0x4c);
          *(undefined8 *)(lVar21 + 0x1170) = *param_2;
          *(undefined8 *)(lVar21 + 0x1178) = param_2[1];
          lVar22 = 0;
          do {
            *(undefined8 *)(lVar21 + 0x11c8 + lVar22 * 8) = 0;
            lVar22 = lVar22 + 1;
          } while (lVar22 != 0x10);
          uVar12 = 0;
          if (*(char *)(lVar21 + 0x11b8) != '\0') {
            do {
              lVar16 = *(long *)(lVar21 + 0x11b0) + uVar12 * 0x18;
              uVar17 = (int)uVar12 + 1;
              uVar12 = (ulong)(byte)uVar17;
              iVar11 = full_name_hash(0,lVar16,6);
              lVar22 = lVar21 + ((ulong)((uint)(iVar11 * 0x61c88647) >> 0x1c) + 0x238) * 8;
              lVar13 = *(long *)(lVar22 + 8);
              *(long *)(lVar16 + 8) = lVar13;
              if (lVar13 != 0) {
                *(long *)(lVar13 + 8) = lVar16 + 8;
              }
              *(long *)(lVar22 + 8) = lVar16 + 8;
              *(long *)(lVar16 + 0x10) = lVar22 + 8;
            } while ((uVar17 & 0xff) < (uint)*(byte *)(lVar21 + 0x11b8));
          }
          cVar10 = ieee80211_internal_scan_triger(param_1,plVar15);
          if (cVar10 != '\0') {
            lVar22 = 15000;
            if ((*(uint *)(lVar21 + 0xf68) & 0x20) == 0) {
              lVar22 = 0x30d4;
            }
            mutex_unlock(lVar1);
            if (*(int *)(lVar21 + 0x1310) == 3) {
              lVar1 = lVar21 + 0x12f8;
              init_wait_entry(auStack_28,0);
              while( true ) {
                prepare_to_wait_event(lVar1,auStack_28,2);
                bVar9 = *(int *)(lVar21 + 0x1310) != 3;
                if (bVar9 && lVar22 == 0) break;
                if (bVar9 || lVar22 == 0) {
                  finish_wait(lVar1,auStack_28);
                  if (lVar22 == 0) {
                    return false;
                  }
                  goto LAB_00165450;
                }
                lVar22 = schedule_timeout(lVar22);
              }
              finish_wait(lVar1,auStack_28);
            }
LAB_00165450:
            return *(int *)(lVar21 + 0x1310) != 2;
          }
          uVar17 = 0;
          if (*(char *)(lVar21 + 0x11b8) != '\0') {
            do {
              lVar22 = *(long *)(lVar21 + 0x11b0) + (ulong)uVar17 * 0x18;
              uVar17 = uVar17 + 1 & 0xff;
              plVar19 = *(long **)(lVar22 + 0x10);
              lVar13 = *(long *)(lVar22 + 8);
              *plVar19 = lVar13;
              if (lVar13 != 0) {
                *(long **)(lVar13 + 8) = plVar19;
              }
              *(undefined8 *)(lVar22 + 8) = 0xdead000000000100;
              *(undefined1 **)(lVar22 + 0x10) = &DAT_dead000000000200;
            } while (uVar17 < *(byte *)(lVar21 + 0x11b8));
          }
          *(undefined8 *)(lVar21 + 0x1170) = 0;
          *(undefined8 *)(lVar21 + 0x1178) = 0;
          *(undefined8 *)(lVar21 + 0x1170) = 0;
          *(undefined8 *)(lVar21 + 0x1178) = 0;
          *(undefined8 *)(lVar21 + 0x1180) = 0;
          *(undefined8 *)(lVar21 + 0x1188) = 0;
          *(undefined8 *)(lVar21 + 0x1190) = 0;
          *(undefined8 *)(lVar21 + 0x1198) = 0;
          *(undefined8 *)(lVar21 + 0x11a0) = 0;
          *(undefined8 *)(lVar21 + 0x11a8) = 0;
          *(undefined8 *)(lVar21 + 0x11b0) = 0;
LAB_001653a4:
          atbm_mem_free(plVar15);
        }
      }
      else {
        printk(&DAT_002c2198);
        printk(&DAT_002c21d0,atbm_log);
      }
    }
  }
  mutex_unlock(lVar1);
  return false;
}

