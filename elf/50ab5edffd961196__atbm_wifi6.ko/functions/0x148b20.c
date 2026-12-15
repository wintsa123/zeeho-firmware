// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00148b20
// address: 0x148b20
// body: available
// range: 0x148b20-0x148cdb inclusive
// range: 0x148ce0-0x148d43 inclusive
// range: 0x148d48-0x148e57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00148b20(long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long ***ppplVar2;
  long ***ppplVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  long ***ppplVar8;
  ulong uVar9;
  long ****pppplVar10;
  code *pcVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  long ****local_40;
  long ****local_38;
  uint local_30;
  undefined1 auStack_28 [40];
  
  _mcount();
  lVar12 = *(long *)(param_1 + 200);
  if (param_3 == 0) {
    return 0;
  }
  lVar1 = lVar12 + 0x6c;
  uVar14 = 0;
LAB_00148b6c:
  do {
    iVar13 = (int)uVar14;
    lVar6 = FUN_001486d8(param_1);
    if (lVar6 == 0) {
      printk(&DAT_002bf080,atbm_log);
      return -1;
    }
    if (*(char *)(lVar12 + 0x51) != '\0') {
      printk(&DAT_002befc0,atbm_log);
      FUN_00148740(param_1);
      return -1;
    }
    local_30 = 0;
    ppplVar2 = (long ***)(lVar12 + 0x58);
    local_40 = (long ****)&local_40;
    local_38 = (long ****)&local_40;
    uVar7 = _raw_spin_lock_irqsave(lVar1);
    ppplVar8 = *(long ****)(lVar12 + 0x58);
    if (ppplVar2 != ppplVar8) {
      pppplVar10 = *(long *****)(lVar12 + 0x60);
      ppplVar8[1] = (long **)local_38;
      *local_38 = ppplVar8;
      *pppplVar10 = (long ***)&local_40;
      *ppplVar2 = (long **)ppplVar2;
      *(long ****)(lVar12 + 0x60) = ppplVar2;
      local_30 = local_30 + *(int *)(lVar12 + 0x68);
      *(undefined4 *)(lVar12 + 0x68) = 0;
      local_38 = pppplVar10;
      _raw_spin_unlock_irqrestore(lVar1,uVar7);
      pppplVar10 = local_40;
      if ((long *****)local_40 == &local_40) {
        pppplVar10 = (long ****)0x0;
      }
      if (pppplVar10[7] == (long ***)0x0) {
        if (local_30 < 2) {
          *(undefined1 *)((long)pppplVar10[0x19] + 2) = 1;
          goto LAB_00148bfc;
        }
        *(undefined1 *)((long)pppplVar10[0x19] + 2) = 0;
        pcVar11 = *(code **)(*(long *)(lVar12 + 0x30) + 0x10);
        if (pcVar11 == (code *)0x0) goto LAB_00148d00;
LAB_00148c08:
        uVar5 = (*pcVar11)(lVar6,lVar12,pppplVar10,param_2,param_3);
        if (uVar5 < *(uint *)(pppplVar10 + 0xf)) {
          if ((int)uVar5 < 1) {
            printk(&DAT_002bf0c8,atbm_log,"ieee80211_ble_read");
          }
          else {
            pppplVar10[7] = (long ***)((long)pppplVar10[7] + 1);
            skb_pull(pppplVar10,uVar5);
          }
          goto LAB_00148c58;
        }
      }
      else {
LAB_00148bfc:
        pcVar11 = *(code **)(*(long *)(lVar12 + 0x30) + 0x10);
        if (pcVar11 != (code *)0x0) goto LAB_00148c08;
LAB_00148d00:
        uVar5 = *(uint *)(pppplVar10 + 0xf);
      }
      ppplVar8 = *pppplVar10;
      ppplVar3 = pppplVar10[1];
      *pppplVar10 = (long ***)0x0;
      pppplVar10[1] = (long ***)0x0;
      ppplVar8[1] = (long **)ppplVar3;
      *ppplVar3 = (long **)ppplVar8;
      local_30 = local_30 - 1;
      kfree_skb(pppplVar10);
LAB_00148c58:
      uVar7 = _raw_spin_lock_irqsave(lVar1);
      if ((long *****)local_40 != &local_40) {
        ppplVar8 = *(long ****)(lVar12 + 0x58);
        local_40[1] = ppplVar2;
        uVar4 = local_30;
        *(long *****)(lVar12 + 0x58) = local_40;
        *local_38 = ppplVar8;
        ppplVar8[1] = (long **)local_38;
        local_30 = 0;
        *(uint *)(lVar12 + 0x68) = *(int *)(lVar12 + 0x68) + uVar4;
        local_40 = (long ****)&local_40;
        local_38 = (long ****)&local_40;
      }
      _raw_spin_unlock_irqrestore(lVar1,uVar7);
      FUN_00148740(param_1);
      *(int *)(lVar12 + 0x54) = *(int *)(lVar12 + 0x54) + 1;
      return (long)(int)uVar5;
    }
    printk(&DAT_002bf0a0,atbm_log,"ieee80211_ble_read");
    _raw_spin_unlock_irqrestore(lVar1,uVar7);
    FUN_00148740(param_1);
    if ((*(uint *)(param_1 + 0x40) >> 0xb & 1) != 0) {
      return -0xb;
    }
    if (*(char *)(lVar12 + 0x50) != '\0') {
LAB_00148e48:
      return (long)iVar13;
    }
    uVar14 = 0;
    if (ppplVar2 == *(long ****)(lVar12 + 0x58)) {
      init_wait_entry(auStack_28,0);
      while (uVar9 = prepare_to_wait_event(lVar12 + 0x38,auStack_28,1),
            ppplVar2 == (long ***)*ppplVar2) {
        if (uVar9 != 0) {
          uVar14 = uVar9 & 0xffffffff;
          iVar13 = (int)uVar9;
          if (iVar13 < 0) goto LAB_00148e48;
          goto LAB_00148b6c;
        }
        schedule();
      }
      uVar14 = 0;
      finish_wait(lVar12 + 0x38,auStack_28);
    }
  } while( true );
}

