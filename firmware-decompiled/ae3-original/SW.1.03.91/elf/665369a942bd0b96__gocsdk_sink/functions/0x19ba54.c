// 功能：功能未能确认；可见对 abort、__gnu_profile::__get__S_max_mem 的调用。
// rea decompile_all
// name: FUN_0019ba54
// address: 0x19ba54
// body: available
// range: 0x19ba54-0x19bdbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19baa4 to 0x11b430 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19bad8 to 0x11b430 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19bd74 to 0x11b430 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19bda4 to 0x11b430 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0019bd6c) */
/* WARNING: Removing unreachable block (ram,0x0019bad0) */
/* WARNING: Removing unreachable block (ram,0x0019ba9c) */
/* WARNING: Removing unreachable block (ram,0x0019bd9c) */

void FUN_0019ba54(long param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 local_88 [2];
  long *local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  long *local_8;
  
  local_88[0] = param_2;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 8));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar3 = FUN_00196fe4(param_1 + 0x68,local_88);
  if (lVar3 != 0) {
    local_8 = *(long **)(lVar3 + 0x18);
    lVar4 = FUN_00197218(param_1 + 0xa0);
    if (lVar4 == 0) {
      if (__gnu_profile::__get__S_max_mem()::_S_max_mem == 0) {
        bVar1 = true;
      }
      else if (*(ulong *)(param_1 + 0xd8) < __gnu_profile::__get__S_max_mem()::_S_max_mem) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        if (local_8 == (long *)0x0) {
          lVar4 = 0;
        }
        else {
          lVar4 = local_8[1] - *local_8 >> 3;
        }
        *(long *)(param_1 + 0xd8) = *(long *)(param_1 + 0xd8) + lVar4 * 8 + 0x70;
        local_68 = *(undefined8 *)(lVar3 + 0x18);
        local_60 = *(undefined1 *)(lVar3 + 0x20);
        local_58 = *(undefined8 *)(lVar3 + 0x28);
        local_50 = *(undefined8 *)(lVar3 + 0x30);
        local_48 = *(undefined8 *)(lVar3 + 0x38);
        local_40 = *(undefined8 *)(lVar3 + 0x40);
        local_38 = *(undefined8 *)(lVar3 + 0x48);
        local_30 = *(undefined8 *)(lVar3 + 0x50);
        local_28 = *(undefined8 *)(lVar3 + 0x58);
        local_20 = *(undefined8 *)(lVar3 + 0x60);
        local_18 = *(undefined8 *)(lVar3 + 0x68);
        local_10 = *(undefined8 *)(lVar3 + 0x70);
        local_78 = local_8;
        local_70 = &PTR_LAB_00258ec8;
        FUN_0019b984(param_1 + 0xa0,0,&local_78);
        local_70 = (undefined **)&DAT_00258de8;
      }
    }
    else {
      lVar5 = lVar4;
      if (*(ulong *)(lVar4 + 0x28) < *(ulong *)(lVar3 + 0x28)) {
        lVar5 = lVar3;
      }
      *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(lVar5 + 0x28);
      lVar5 = lVar4;
      if (*(ulong *)(lVar4 + 0x30) < *(ulong *)(lVar3 + 0x30)) {
        lVar5 = lVar3;
      }
      *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(lVar5 + 0x30);
      lVar5 = lVar4;
      if (*(ulong *)(lVar4 + 0x50) < *(ulong *)(lVar3 + 0x50)) {
        lVar5 = lVar3;
      }
      *(undefined8 *)(lVar4 + 0x50) = *(undefined8 *)(lVar5 + 0x50);
      lVar5 = lVar4;
      if (*(ulong *)(lVar3 + 0x38) < *(ulong *)(lVar4 + 0x38)) {
        lVar5 = lVar3;
      }
      *(undefined8 *)(lVar4 + 0x38) = *(undefined8 *)(lVar5 + 0x38);
      lVar5 = lVar4;
      if (*(ulong *)(lVar3 + 0x48) < *(ulong *)(lVar4 + 0x48)) {
        lVar5 = lVar3;
      }
      *(undefined8 *)(lVar4 + 0x48) = *(undefined8 *)(lVar5 + 0x48);
      *(long *)(lVar4 + 0x40) = *(long *)(lVar4 + 0x40) + *(long *)(lVar3 + 0x40);
      *(long *)(lVar4 + 0x58) = *(long *)(lVar4 + 0x58) + *(long *)(lVar3 + 0x58);
      *(long *)(lVar4 + 0x60) = *(long *)(lVar4 + 0x60) + *(long *)(lVar3 + 0x60);
      *(long *)(lVar4 + 0x70) = *(long *)(lVar4 + 0x70) + *(long *)(lVar3 + 0x70);
      *(long *)(lVar4 + 0x68) = *(long *)(lVar4 + 0x68) + *(long *)(lVar3 + 0x68);
      if (local_8 != (long *)0x0) {
        if ((void *)*local_8 != (void *)0x0) {
          operator_delete((void *)*local_8);
        }
        operator_delete(local_8);
      }
    }
    FUN_00199600(param_1 + 0x68,0,local_88);
  }
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 8));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}

