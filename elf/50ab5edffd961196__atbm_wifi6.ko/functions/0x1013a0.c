// 功能：功能未能确认；可见对 _mcount、rtnl_lock 的调用。
// rea decompile_all
// name: FUN_001013a0
// address: 0x1013a0
// body: available
// range: 0x1013a0-0x101563 inclusive
// range: 0x101568-0x10158b inclusive
// range: 0x101590-0x1015db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001013a0(long param_1)

{
  byte bVar1;
  long lVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  code *local_58;
  long local_50;
  undefined8 local_48;
  ulong local_40;
  undefined8 local_38;
  ulong local_30;
  long local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  rtnl_lock();
  lVar5 = skb_dequeue(param_1 + 0x20);
  lVar2 = 0;
  do {
    if (lVar5 == 0) {
      rtnl_unlock();
      return;
    }
    for (plVar6 = *(long **)(param_1 + -0x6f8); (long *)(param_1 + -0x6f8) != plVar6;
        plVar6 = (long *)*plVar6) {
      if (((plVar6[0x2e] & 1U) != 0) && ((long *)*(long *)(lVar5 + 0x28) == plVar6))
      goto LAB_00101430;
    }
    plVar6 = (long *)lVar2;
LAB_00101430:
    if (plVar6 != (long *)0x0) {
      bVar1 = *(byte *)(lVar5 + 0x88) & 7;
      switch(bVar1) {
      case 1:
      case 2:
      case 3:
        if ((*(long *)(lVar5 + 0x38) == 0) || (*(code **)(lVar5 + 0x30) == (code *)0x0)) {
          ieee80211_clear_extra_ie(plVar6);
        }
        else {
          local_58 = *(code **)(lVar5 + 0x30);
          local_50 = *(long *)(lVar5 + 0x38);
          ieee80211_updata_extra_ie(plVar6,bVar1,&local_58);
        }
        break;
      case 4:
      case 5:
        local_58 = (code *)0x0;
        local_50 = 0;
        local_18 = 0;
        uStack_10 = 0;
        local_8 = 0;
        local_48 = *(undefined8 *)(lVar5 + 0x30);
        local_40 = (ulong)*(byte *)(lVar5 + 0x50);
        local_38 = *(undefined8 *)(lVar5 + 0x38);
        local_30 = (ulong)*(ushort *)(lVar5 + 0x52);
        local_28 = *(long *)(lVar5 + 0x48);
        local_20 = (ulong)(local_28 != 0);
        if (*(long *)(lVar5 + 0x40) != 0) {
          uStack_10 = 0x1000000000;
          local_8._0_6_ =
               CONCAT42(*(undefined4 *)((long)*(undefined4 **)(lVar5 + 0x40) + 2),
                        (short)**(undefined4 **)(lVar5 + 0x40));
          local_8 = (ulong)(uint6)local_8;
          printk(&DAT_002b5f40,atbm_log,&local_8);
        }
        if ((*(byte *)(lVar5 + 0x88) & 7) == 4) {
          uVar4 = 6;
        }
        else {
          uVar4 = uStack_10._4_4_ | 4;
        }
        uStack_10 = CONCAT44(uVar4,(undefined4)uStack_10);
        local_58 = FUN_001004c0;
        local_50 = 0;
        atbm_internal_cmd_scan_triger(plVar6,&local_58);
        break;
      case 6:
        mutex_lock(*(long *)((long)plVar6 + 0x160) + 0xe58);
        ieee80211_start_csa_work(plVar6,*(undefined8 *)(lVar5 + 200));
        mutex_unlock(*(long *)((long)plVar6 + 0x160) + 0xe58);
        break;
      case 7:
        break;
      default:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0x10144c);
        (*pcVar3)();
      }
    }
    kfree_skb(lVar5);
    lVar5 = skb_dequeue(param_1 + 0x20);
    lVar2 = (long)plVar6;
  } while( true );
}

