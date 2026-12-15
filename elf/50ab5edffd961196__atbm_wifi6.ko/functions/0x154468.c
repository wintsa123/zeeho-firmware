// 功能：功能未能确认；可见对 _mcount、down 的调用。
// rea decompile_all
// name: wsm_set_pm
// address: 0x154468
// body: available
// range: 0x154468-0x1546bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int wsm_set_pm(long param_1,undefined1 *param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  
  lVar1 = param_1 + 0xb88;
  lVar2 = param_1 + 0x8b8;
  _mcount();
  lVar3 = param_1 + 0x8e0;
  down(lVar1);
  mutex_lock(lVar2);
  if (lVar3 == 0) {
LAB_00154690:
    mutex_unlock(lVar2);
    up(lVar1);
    iVar7 = -0xc;
  }
  else {
    puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    if (*(undefined1 **)(param_1 + 0x8f0) < puVar8 + 1) {
      iVar7 = FUN_00150140(lVar3,1);
      if (iVar7 != 0) goto LAB_00154690;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = *param_2;
    lVar4 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar4 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 2U) {
      iVar7 = FUN_00150140(lVar3,1);
      if (iVar7 != 0) goto LAB_00154690;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = param_2[1];
    lVar4 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar4 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 2U) {
      iVar7 = FUN_00150140(lVar3,1);
      if (iVar7 != 0) goto LAB_00154690;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    *puVar8 = param_2[2];
    lVar4 = *(long *)(param_1 + 0x8e8);
    puVar8 = (undefined1 *)(lVar4 + 1);
    *(undefined1 **)(param_1 + 0x8e8) = puVar8;
    if (*(ulong *)(param_1 + 0x8f0) < lVar4 + 2U) {
      iVar7 = FUN_00150140(lVar3,1);
      if (iVar7 != 0) goto LAB_00154690;
      puVar8 = *(undefined1 **)(param_1 + 0x8e8);
    }
    lVar4 = param_1 + 0xbe8;
    *puVar8 = param_2[3];
    puVar5 = atbm_log;
    *(long *)(param_1 + 0x8e8) = *(long *)(param_1 + 0x8e8) + 1;
    printk(&DAT_002c0368,puVar5,"wsm_set_pm",*param_2,param_2[1],param_2[2],param_2[3]);
    _raw_spin_lock_bh(lVar4);
    *(undefined4 *)(param_1 + 0xbec) = 1;
    mod_timer(param_1 + 0xba0,_jiffies + 500);
    *(undefined8 *)(param_1 + 0xbe0) = *(undefined8 *)(param_1 + 0xbb0);
    atbm_pm_stay_awake_lock(param_1 + 0x630);
    _raw_spin_unlock_bh(lVar4);
    iVar6 = FUN_00150a50(param_1,lVar3,0,0x10,15000,param_3);
    mutex_unlock(lVar2);
    iVar7 = 0;
    if (iVar6 != 0) {
      _raw_spin_lock_bh(lVar4);
      if (*(int *)(param_1 + 0xbec) == 1) {
        *(undefined4 *)(param_1 + 0xbec) = 0;
        del_timer(param_1 + 0xba0);
        atbm_pm_stay_awake_unlock(param_1 + 0x630);
      }
      _raw_spin_unlock_bh(lVar4);
      up(lVar1);
      return iVar6;
    }
  }
  return iVar7;
}

