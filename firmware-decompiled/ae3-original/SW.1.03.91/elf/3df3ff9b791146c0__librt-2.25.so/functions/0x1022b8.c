// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001022b8
// address: 0x1022b8
// body: available
// range: 0x1022b8-0x1023cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a64b02825ea64ce625ada609c518fa827545952b269e1c1fe72bbee202d02b17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1023cc to 0x101d10 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001022b8(long param_1,int *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  
  iVar1 = *param_2;
  if (1 < iVar1 - 1U && iVar1 != 4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("req->running == yes || req->running == queued || req->running == done",
                  "../sysdeps/pthread/aio_misc.c",0xd6,"__aio_remove_request");
  }
  if (param_1 != 0) {
    uVar6 = 0;
    if (param_3 == 0) {
      uVar6 = *(undefined8 *)(param_2 + 6);
    }
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    return;
  }
  lVar2 = *(long *)(param_2 + 2);
  if ((param_3 == 0) && (puVar4 = *(undefined4 **)(param_2 + 6), puVar4 != (undefined4 *)0x0)) {
    if (lVar2 == 0) {
      DAT_00116240 = puVar4;
    }
    else {
      *(undefined4 **)(lVar2 + 0x10) = puVar4;
    }
    lVar7 = *(long *)(param_2 + 4);
    if (lVar7 != 0) {
      *(undefined4 **)(lVar7 + 8) = puVar4;
      lVar2 = *(long *)(param_2 + 2);
    }
    *puVar4 = 2;
    *(long *)(puVar4 + 2) = lVar2;
    *(long *)(puVar4 + 4) = lVar7;
    iVar1 = *param_2;
  }
  else {
    puVar4 = *(undefined4 **)(param_2 + 4);
    if (lVar2 == 0) {
      DAT_00116240 = puVar4;
    }
    else {
      *(undefined4 **)(lVar2 + 0x10) = puVar4;
      puVar4 = *(undefined4 **)(param_2 + 4);
    }
    if (puVar4 != (undefined4 *)0x0) {
      *(long *)(puVar4 + 2) = lVar2;
    }
  }
  if (iVar1 == 2) {
    if (DAT_00116220 != (int *)0x0) {
      piVar5 = DAT_00116220;
      if (param_2 == DAT_00116220) {
        DAT_00116220 = (int *)*(undefined8 *)(param_2 + 8);
        return;
      }
      while( true ) {
        piVar3 = *(int **)(piVar5 + 8);
        if (piVar3 == (int *)0x0) {
          return;
        }
        if (param_2 == piVar3) break;
        piVar5 = piVar3;
      }
      *(undefined8 *)(piVar5 + 8) = *(undefined8 *)(param_2 + 8);
      return;
    }
  }
  return;
}

