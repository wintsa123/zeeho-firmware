// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_0014af64
// address: 0x14af64
// body: available
// range: 0x14af64-0x14af67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014af64(long param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  
  _mcount();
LAB_0014afb0:
  printk(&DAT_002bf430,atbm_log);
  if ((*(char *)(param_1 + 0x1399) == '\0') && (*(char *)(param_1 + 0x139a) == '\0')) {
    init_wait_entry(&uStack_28,0);
    while ((lVar9 = prepare_to_wait_event(param_1 + 0x1380,&uStack_28,1),
           *(char *)(param_1 + 0x1399) == '\0' && (*(char *)(param_1 + 0x139a) == '\0'))) {
      if (lVar9 != 0) goto LAB_0014afcc;
      schedule();
    }
    finish_wait(param_1 + 0x1380,&uStack_28);
  }
LAB_0014afcc:
  if (*(char *)(param_1 + 0x1398) != '\0') {
    while (cVar3 = kthread_should_stop(), cVar3 == '\0') {
      schedule_timeout_uninterruptible(0x19);
    }
    printk(&DAT_002bf610,atbm_log);
    return 0;
  }
  do {
    if (*(char *)(param_1 + 0x1399) == '\0') {
      if (*(char *)(param_1 + 0x139a) == '\0') goto LAB_0014afb0;
LAB_0014b178:
      lVar9 = *(long *)(param_1 + 0x1410);
      uStack_24 = 0;
      uStack_28 = 0;
      uStack_26 = 0;
      if (lVar9 == 0) {
        printk(&DAT_002bf548,atbm_log);
        msleep(1000);
      }
      else {
        lVar10 = *(long *)(lVar9 + 0x160);
        if ((*(ulong *)(lVar9 + 0x170) & 1) == 0) {
          printk(&DAT_002bf580,atbm_log);
          msleep(1000);
        }
        else {
          lVar5 = __netdev_alloc_skb(0,*(int *)(lVar10 + 0x5c) + 0x2c,0x2080020);
          if (lVar5 != 0) {
            iVar4 = *(int *)(lVar10 + 0x5c);
            *(long *)(lVar5 + 200) = *(long *)(lVar5 + 200) + (long)iVar4;
            *(int *)(lVar5 + 0xb8) = *(int *)(lVar5 + 0xb8) + iVar4;
            puVar6 = (undefined8 *)skb_put(lVar5,0x18);
            uStack_24 = 0xffff;
            uStack_28 = 0xffff;
            uStack_26 = 0xffff;
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6[2] = 0;
            *(undefined4 *)((long)puVar6 + 4) = 0xffffffff;
            *(undefined4 *)((long)puVar6 + 6) = 0xffffffff;
            *(undefined4 *)((long)puVar6 + 10) = *(undefined4 *)(lVar9 + 0xda0);
            *(undefined4 *)((long)puVar6 + 0xc) = *(undefined4 *)(lVar9 + 0xda2);
            if (*(int *)(lVar9 + 0xc70) - 3U < 2) {
              *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar9 + 0xda0);
              *(undefined4 *)((long)puVar6 + 0x12) = *(undefined4 *)(lVar9 + 0xda2);
            }
            else if (*(int *)(lVar9 + 0xc70) == 2) {
              *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(lVar9 + 0x578);
              *(undefined4 *)((long)puVar6 + 0x12) = *(undefined4 *)(lVar9 + 0x57a);
            }
            *(undefined2 *)puVar6 = 0xd0;
            skb_put(lVar5,5);
            uVar7 = _raw_spin_lock_irqsave(param_1 + 0x1374);
            *(undefined1 *)(puVar6 + 3) = 0x7f;
            uVar2 = *(undefined4 *)(param_1 + 0x1418);
            *(undefined1 *)((long)puVar6 + 0x1a) = 0;
            *(char *)((long)puVar6 + 0x19) = (char)uVar2;
            *(undefined1 *)((long)puVar6 + 0x1b) = 0;
            *(undefined1 *)((long)puVar6 + 0x1c) = 0;
            uVar8 = *(undefined8 *)(param_1 + 0x1410);
            _raw_spin_unlock_irqrestore(param_1 + 0x1374,uVar7);
            *(uint *)(lVar5 + 0x28) = *(uint *)(lVar5 + 0x28) | 0x8000000;
            ieee80211_tx_skb(uVar8,lVar5);
            goto LAB_0014b160;
          }
          printk(&DAT_002bf5c8,atbm_log);
        }
      }
      printk(&DAT_002bf670,atbm_log);
      *(undefined1 *)(param_1 + 0x139a) = 0;
    }
    else {
      lVar9 = *(long *)(param_1 + 0x13a0);
      uStack_28 = 0xffff;
      uStack_26 = 0xffff;
      uStack_24 = 0xffff;
      if (lVar9 == 0) {
        printk(&DAT_002bf468,atbm_log);
        msleep(1000);
LAB_0014b350:
        printk(&DAT_002bf640,atbm_log);
        *(undefined1 *)(param_1 + 0x1399) = 0;
      }
      else {
        if ((*(ulong *)(lVar9 + 0x170) & 1) == 0) {
          printk(&DAT_002bf4a0,atbm_log);
          msleep(1000);
          goto LAB_0014b350;
        }
        if (*(int *)(lVar9 + 0xc70) != 3) {
          printk(&DAT_002bf4e0,atbm_log);
          msleep(1000);
          goto LAB_0014b350;
        }
        lVar9 = ieee80211_proberesp_get(*(undefined8 *)(lVar9 + 0x160),lVar9 + 0xc70);
        if (lVar9 == 0) {
          printk(&DAT_002bf518,atbm_log);
          goto LAB_0014b350;
        }
        iVar4 = pskb_expand_head(lVar9,0,0x68,0x2080020);
        if (iVar4 == 0) {
          lVar10 = *(long *)(lVar9 + 200);
          uVar1 = *(uint *)(lVar9 + 0x78);
          uVar7 = _raw_spin_lock_irqsave(param_1 + 0x1374);
          memcpy((void *)(lVar10 + (ulong)uVar1),(void *)(param_1 + 0x13a8),0x68);
          uVar8 = *(undefined8 *)(param_1 + 0x13a0);
          _raw_spin_unlock_irqrestore(param_1 + 0x1374,uVar7);
          skb_put(lVar9,0x68);
          lVar10 = *(long *)(lVar9 + 200);
          *(uint *)(lVar10 + 4) = CONCAT22(uStack_26,uStack_28);
          *(uint *)(lVar10 + 6) = CONCAT22(uStack_24,uStack_26);
          *(uint *)(lVar9 + 0x28) = *(uint *)(lVar9 + 0x28) | 0x8000000;
          ieee80211_tx_skb(uVar8,lVar9);
        }
        else {
          consume_skb(lVar9);
        }
      }
      if (*(char *)(param_1 + 0x139a) != '\0') goto LAB_0014b178;
    }
LAB_0014b160:
    msleep(4);
  } while( true );
}

