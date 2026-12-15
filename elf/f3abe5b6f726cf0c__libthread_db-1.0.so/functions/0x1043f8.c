// 功能：功能未能确认；可见对 write、ps_pdread 的调用。
// rea decompile_all
// name: td_ta_clear_event
// address: 0x1043f8
// body: available
// range: 0x1043f8-0x10460f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10460c to 0x101820 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong td_ta_clear_event(undefined **param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined **ppuVar4;
  ulong uVar5;
  long lVar6;
  undefined *puVar7;
  undefined1 auStack_e0 [128];
  ulong local_8;
  
  if (DAT_001172d8 != 0) {
    write(2,"td_ta_clear_event\n",0x12);
  }
  ppuVar4 = (undefined **)PTR_LOOP_00117090;
  if ((undefined **)PTR_LOOP_00117090 != &PTR_LOOP_00117090) {
    do {
      if (param_1 == ppuVar4) {
        puVar7 = param_1[0x24];
        if (puVar7 == (undefined *)0x0) {
          iVar3 = FUN_00104620(param_1[2],"libpthread.so.0",0x1a,param_1 + 0x24);
          if (iVar3 != 0) {
            return 1;
          }
          puVar7 = param_1[0x24];
        }
        uVar1 = *(uint *)(param_1 + 0x19);
        if (uVar1 == 0) {
          uVar5 = FUN_00104ac0(param_1,param_1 + 0x19,0x10);
          if ((int)uVar5 != 0) {
            return uVar5;
          }
          uVar1 = *(uint *)(param_1 + 0x19);
        }
        lVar2 = -((ulong)uVar1 + 0x1e & 0x1fffffff0);
        iVar3 = ps_pdread(param_1[2],puVar7,auStack_e0 + lVar2 + 0x80);
        if (iVar3 != 0) {
          return 1;
        }
        lVar6 = 0;
        goto LAB_00104494;
      }
      ppuVar4 = (undefined **)*ppuVar4;
    } while (ppuVar4 != &PTR_LOOP_00117090);
  }
  return 8;
LAB_00104494:
  uVar5 = FUN_00104ec0(param_1,(long)param_1 + 0xcc,0x11,lVar6,auStack_e0 + lVar2 + 0x80,&local_8);
  if ((int)uVar5 != 0) {
LAB_001045c8:
    if ((int)uVar5 == 0x10) {
      if ((*(int *)(param_2 + lVar6 * 4) == 0) &&
         (((int)lVar6 != 0 || (*(int *)(param_2 + 4) == 0)))) {
LAB_001044e8:
        if (*(int *)(param_1 + 0x19) == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("(ta)->ta_sizeof_td_thr_events_t != 0","td_ta_clear_event.c",0x49,
                        "td_ta_clear_event");
        }
        iVar3 = ps_pdwrite(param_1[2],puVar7,auStack_e0 + lVar2 + 0x80,*(int *)(param_1 + 0x19));
        return (ulong)(iVar3 != 0);
      }
      uVar5 = 0xd;
    }
    return uVar5;
  }
  local_8 = (ulong)((uint)local_8 & (*(uint *)(param_2 + lVar6 * 4) ^ 0xffffffff));
  uVar5 = FUN_00104f90(param_1,(long)param_1 + 0xcc,0x11,lVar6,auStack_e0 + lVar2 + 0x80);
  if ((int)uVar5 != 0) goto LAB_001045c8;
  if (lVar6 != 0) goto LAB_001044e8;
  lVar6 = 1;
  goto LAB_00104494;
}

