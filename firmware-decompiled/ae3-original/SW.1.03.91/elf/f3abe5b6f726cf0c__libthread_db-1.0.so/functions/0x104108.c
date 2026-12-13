// 功能：功能未能确认；可见对 write、ps_pdread 的调用。
// rea decompile_all
// name: td_ta_event_getmsg
// address: 0x104108
// body: available
// range: 0x104108-0x1043f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1043f0 to 0x101820 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int td_ta_event_getmsg(undefined **param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined1 auStack_f0 [128];
  int local_20 [2];
  undefined8 uStack_18;
  long local_10;
  long local_8;
  
  if (DAT_001172d8 != 0) {
    write(2,"td_thr_event_getmsg\n",0x14);
  }
  ppuVar5 = (undefined **)PTR_LOOP_00117090;
  if ((undefined **)PTR_LOOP_00117090 != &PTR_LOOP_00117090) {
    do {
      if (param_1 == ppuVar5) {
        puVar6 = param_1[0x28];
        if (puVar6 == (undefined *)0x0) {
          iVar3 = FUN_00104620(param_1[2],"libpthread.so.0",0x1d,param_1 + 0x28);
          if (iVar3 != 0) {
            return 1;
          }
          puVar6 = param_1[0x28];
        }
        iVar3 = FUN_00104c78(param_1,param_1 + 0x29,0x1e,0,puVar6,&local_10);
        lVar2 = local_10;
        if (iVar3 != 0) {
          return iVar3;
        }
        if (local_10 == 0) {
          return 10;
        }
        iVar3 = FUN_00104b58(param_1,(long)param_1 + 0x7c,9,0);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar4 = *(uint *)(param_1 + 0x1b);
        if (uVar4 == 0) {
          iVar3 = FUN_00104ac0(param_1,param_1 + 0x1b,0x12);
          if (iVar3 != 0) {
            return iVar3;
          }
          uVar4 = *(uint *)(param_1 + 0x1b);
        }
        lVar1 = -((ulong)uVar4 + 0x1e & 0x1fffffff0);
        iVar3 = ps_pdread(param_1[2],lVar2,auStack_f0 + lVar1 + 0x80);
        if (iVar3 != 0) {
          return 1;
        }
        iVar3 = FUN_00104ec0(param_1,(long)param_1 + 0xdc,0x13,0,auStack_f0 + lVar1 + 0x80,local_20)
        ;
        if (iVar3 != 0) {
          return iVar3;
        }
        if (local_20[0] == 0) {
          return 0xf;
        }
        iVar3 = FUN_00104ec0(param_1,param_1 + 0x1d,0x14,0,auStack_f0 + lVar1 + 0x80,&uStack_18);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar4 = *(uint *)(param_1 + 0x1b);
        DAT_001172d0 = local_10;
        DAT_001172c8 = param_1;
        *param_2 = local_20[0];
        *(undefined ****)(param_2 + 2) = &DAT_001172c8;
        *(undefined8 *)(param_2 + 4) = uStack_18;
        memset(auStack_f0 + lVar1 + 0x80,0,(ulong)uVar4);
        if (uVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("(ta)->ta_sizeof_td_eventbuf_t != 0","td_ta_event_getmsg.c",0x55,
                        "td_ta_event_getmsg");
        }
        iVar3 = ps_pdwrite(param_1[2],lVar2,auStack_f0 + lVar1 + 0x80,(ulong)uVar4);
        if (iVar3 != 0) {
          return 1;
        }
        iVar3 = FUN_00104c78(param_1,param_1 + 0x14,0xc,0,local_10,&local_8);
        if (iVar3 != 0) {
          return iVar3;
        }
        puVar6 = param_1[0x28];
        if (puVar6 == (undefined *)0x0) {
          iVar3 = FUN_00104620(param_1[2],"libpthread.so.0",0x1d,param_1 + 0x28);
          if (iVar3 != 0) {
            return 1;
          }
          puVar6 = param_1[0x28];
        }
        iVar3 = FUN_00104da8(param_1,param_1 + 0x29,0x1e,0,puVar6,local_8);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (local_8 == 0) {
          return 0;
        }
        iVar3 = FUN_00104da8(param_1,param_1 + 0x14,0xc,0,local_10,0);
        return iVar3;
      }
      ppuVar5 = (undefined **)*ppuVar5;
    } while (ppuVar5 != &PTR_LOOP_00117090);
  }
  return 8;
}

