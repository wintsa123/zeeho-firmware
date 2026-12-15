// 功能：功能未能确认；可见对 _mcount、__rcu_read_lock 的调用。
// rea decompile_all
// name: ieee80211_beacon_get_tim
// address: 0x1213e0
// body: available
// range: 0x1213e0-0x12156b inclusive
// range: 0x121570-0x1215ab inclusive
// range: 0x1215b0-0x1215c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long ieee80211_beacon_get_tim(long param_1,int *param_2,undefined2 *param_3,short *param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  _mcount();
  __rcu_read_lock();
  uVar2 = **(undefined4 **)(param_1 + 0x13c0);
  if ((*(ulong *)(param_2 + -0x2c0) & 1) != 0) {
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = 0;
    }
    if (param_4 != (short *)0x0) {
      *param_4 = 0;
    }
    if (*param_2 != 3) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0x1215a4);
      (*pcVar3)();
    }
    puVar8 = *(undefined8 **)(param_2 + -0x1f8);
    puVar7 = *(undefined8 **)(param_2 + -0x1fc);
    if (puVar7 != (undefined8 *)0x0) {
      iVar1 = *(int *)(param_1 + 0x288) + *(int *)(puVar7 + 2) + *(int *)((long)puVar7 + 0x14) +
              0x100;
      if (puVar8 != (undefined8 *)0x0) {
        iVar1 = iVar1 + (int)puVar8[1];
      }
      lVar4 = __netdev_alloc_skb(0,iVar1,0x2080020);
      if (lVar4 != 0) {
        iVar1 = *(int *)(param_1 + 0x288);
        *(long *)(lVar4 + 200) = *(long *)(lVar4 + 200) + (long)iVar1;
        *(int *)(lVar4 + 0xb8) = *(int *)(lVar4 + 0xb8) + iVar1;
        pvVar5 = (void *)skb_put(lVar4,*(undefined4 *)(puVar7 + 2));
        memcpy(pvVar5,(void *)*puVar7,(long)*(int *)(puVar7 + 2));
        if (*(char *)(param_1 + 0x280) == '\0') {
          uVar6 = _raw_spin_lock_irqsave(param_1 + 0x338);
          FUN_00120480(param_2 + -0x1fc,lVar4,puVar7 + 3);
          _raw_spin_unlock_irqrestore(param_1 + 0x338,uVar6);
        }
        else {
          FUN_00120480(param_2 + -0x1fc,lVar4,puVar7 + 3);
        }
        if (param_3 != (undefined2 *)0x0) {
          *param_3 = (short)*(undefined4 *)(puVar7 + 2);
        }
        if (param_4 != (short *)0x0) {
          *param_4 = (short)*(undefined4 *)(lVar4 + 0x78) - (short)*(undefined4 *)(puVar7 + 2);
        }
        if (puVar7[1] != 0) {
          pvVar5 = (void *)skb_put(lVar4,*(undefined4 *)((long)puVar7 + 0x14));
          memcpy(pvVar5,(void *)puVar7[1],(long)*(int *)((long)puVar7 + 0x14));
        }
        if ((puVar8 != (undefined8 *)0x0) && (puVar8[1] != 0)) {
          pvVar5 = (void *)skb_put(lVar4);
          memcpy(pvVar5,(void *)*puVar8,puVar8[1]);
        }
        *(char *)(lVar4 + 0x2c) = (char)uVar2;
        *(int **)(lVar4 + 0x48) = param_2;
        *(uint *)(lVar4 + 0x28) = *(uint *)(lVar4 + 0x28) | 0x1001e;
        goto LAB_00121548;
      }
    }
  }
  lVar4 = 0;
LAB_00121548:
  __rcu_read_unlock();
  return lVar4;
}

