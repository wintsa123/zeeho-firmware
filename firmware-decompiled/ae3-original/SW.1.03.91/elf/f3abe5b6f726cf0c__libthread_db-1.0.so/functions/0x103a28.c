// 功能：功能未能确认；可见对 write、ps_pdread 的调用。
// rea decompile_all
// name: td_thr_clear_event
// address: 0x103a28
// body: available
// range: 0x103a28-0x103bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103bc0 to 0x101820 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong td_thr_clear_event(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auStack_d0 [128];
  ulong local_8;
  
  if (DAT_001172d8 != 0) {
    write(2,"td_thr_clear_event\n",0x13);
  }
  lVar1 = param_1[1];
  uVar5 = FUN_00104b58(*param_1,*param_1 + 0x88,10,0);
  if ((int)uVar5 == 0) {
    lVar6 = *param_1;
    uVar2 = *(uint *)(lVar6 + 200);
    if (uVar2 == 0) {
      uVar5 = FUN_00104ac0(lVar6,lVar6 + 200,0x10);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      lVar6 = *param_1;
      uVar2 = *(uint *)(lVar6 + 200);
    }
    lVar3 = -((ulong)uVar2 + 0x1e & 0x1fffffff0);
    iVar4 = ps_pdread(*(undefined8 *)(lVar6 + 0x10),lVar1,auStack_d0 + lVar3 + 0x80);
    if (iVar4 == 0) {
      lVar6 = 0;
      while (uVar5 = FUN_00104ec0(*param_1,*param_1 + 0xcc,0x11,lVar6,auStack_d0 + lVar3 + 0x80,
                                  &local_8), (int)uVar5 == 0) {
        local_8 = (ulong)((uint)local_8 & (*(uint *)(param_2 + lVar6 * 4) ^ 0xffffffff));
        uVar5 = FUN_00104f90(*param_1,*param_1 + 0xcc,0x11,lVar6,auStack_d0 + lVar3 + 0x80);
        if ((int)uVar5 != 0) break;
        if (lVar6 != 0) goto LAB_00103b00;
        lVar6 = 1;
      }
      if ((int)uVar5 == 0x10) {
        if ((*(int *)(param_2 + lVar6 * 4) == 0) &&
           (((int)lVar6 != 0 || (*(int *)(param_2 + 4) == 0)))) {
LAB_00103b00:
          iVar4 = *(int *)(*param_1 + 200);
          if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("(th->th_ta_p)->ta_sizeof_td_thr_events_t != 0","td_thr_clear_event.c",
                          0x47,"td_thr_clear_event");
          }
          iVar4 = ps_pdwrite(*(undefined8 *)(*param_1 + 0x10),lVar1,auStack_d0 + lVar3 + 0x80,iVar4)
          ;
          uVar5 = (ulong)(iVar4 != 0);
        }
        else {
          uVar5 = 0xd;
        }
      }
    }
    else {
      uVar5 = 1;
    }
  }
  return uVar5;
}

