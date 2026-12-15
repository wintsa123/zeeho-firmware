// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_sta_triger_listen
// address: 0x15a6b0
// body: available
// range: 0x15a6b0-0x15a82b inclusive
// range: 0x15a830-0x15a83b inclusive
// range: 0x15a848-0x15a84b inclusive
// range: 0x15a850-0x15a8cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 atbm_sta_triger_listen(long param_1,long param_2,undefined8 param_3)

{
  int *piVar1;
  undefined *puVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  
  _mcount();
  lVar6 = *(long *)(param_1 + 0x50);
  piVar1 = (int *)(param_2 + 0x170);
  if (param_2 == 0) {
    piVar1 = (int *)0x0;
  }
  if ((*(long *)(lVar6 + 0x770) == 0) || (*(int *)(lVar6 + 0x778) == 1)) {
    return 0xffffffa1;
  }
  uVar8 = 0xffffffa1;
  if (*(int *)(lVar6 + 0x624) != 0) {
    if (*piVar1 == 0) {
      printk(&DAT_002c0ed8,atbm_log,"atbm_sta_triger_listen");
    }
    else {
      flush_workqueue(*(undefined8 *)(lVar6 + 0x560));
      mutex_lock(lVar6 + 0x598);
      *(undefined8 *)(lVar6 + 0x610) = param_3;
      synchronize_rcu();
      iVar4 = *(int *)(lVar6 + 0x618);
      if (iVar4 != -1) {
        if (2 < iVar4) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0x15a84c);
          (*pcVar3)();
        }
        lVar5 = *(long *)(lVar6 + (long)iVar4 * 8 + 0x530);
        if (lVar5 != 0) {
          FUN_0015a590(lVar5 + 0x170);
        }
      }
      uVar8 = 0xffffffff;
      *(undefined4 *)(lVar6 + 0x618) = 0xffffffff;
      *(undefined4 *)(lVar6 + 0x61c) = 0xffffffff;
      DataMemoryBarrier(2,3);
      lVar5 = *(long *)(piVar1 + 0x1cc);
      if ((uint)piVar1[0x90] < 2) {
        __rcu_read_lock();
        lVar7 = *(long *)(lVar5 + 0x610);
        __rcu_read_unlock();
        if (lVar7 == 0) {
          *(undefined4 *)(lVar5 + 0x618) = 0xffffffff;
          puVar2 = atbm_log;
          *(undefined4 *)(lVar5 + 0x61c) = 0xffffffff;
          piVar1[0x90] = 0;
          printk(&DAT_002c0f18,puVar2,"atbm_sta_enable_listen");
        }
        else {
          iVar4 = __atbm_flush(lVar5,0,piVar1[2]);
          if (iVar4 != 0) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0x15a83c);
            (*pcVar3)();
          }
          wsm_unlock_tx(lVar5);
          atbm_enable_listening(piVar1,lVar7);
          piVar1[0x90] = 1;
          *(int *)(lVar5 + 0x618) = piVar1[2];
          *(int *)(lVar5 + 0x61c) = piVar1[2];
          if (*(long *)(lVar5 + 0x608) == 0) {
            *(long *)(lVar5 + 0x608) = lVar7;
          }
          printk(&DAT_002c0f30,atbm_log,"atbm_sta_enable_listen",piVar1[2]);
          uVar8 = 0;
        }
      }
      else {
        if (*(int *)(lVar5 + 0x61c) == -1) {
          *(int *)(lVar5 + 0x61c) = piVar1[2];
        }
        uVar8 = 0xffffffff;
        printk(&DAT_002c0ef8,atbm_log,"atbm_sta_enable_listen",piVar1[0x90]);
      }
      mutex_unlock(lVar6 + 0x598);
    }
  }
  return uVar8;
}

