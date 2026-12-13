// 功能：功能未能确认；可见对 write、ps_pdread 的调用。
// rea decompile_all
// name: td_thr_event_getmsg
// address: 0x103bd0
// body: available
// range: 0x103bd0-0x103eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x103eac to 0x101820 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x103ecc to 0x101820 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x103eec to 0x101820 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 td_thr_event_getmsg(long *param_1,int *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_f0 [128];
  int local_30 [2];
  undefined8 uStack_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (DAT_001172d8 != 0) {
    write(2,"td_thr_event_getmsg\n",0x14);
  }
  lVar6 = param_1[1];
  uVar4 = FUN_00104b58(*param_1,*param_1 + 0x7c,9,0);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  lVar5 = *param_1;
  uVar1 = *(uint *)(lVar5 + 0xd8);
  if (uVar1 == 0) {
    uVar4 = FUN_00104ac0(lVar5,lVar5 + 0xd8,0x12);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    lVar5 = *param_1;
    uVar1 = *(uint *)(lVar5 + 0xd8);
  }
  lVar2 = -((ulong)uVar1 + 0x1e & 0x1fffffff0);
  iVar3 = ps_pdread(*(undefined8 *)(lVar5 + 0x10),lVar6,auStack_f0 + lVar2 + 0x80);
  if (iVar3 == 0) {
    uVar4 = FUN_00104ec0(*param_1,*param_1 + 0xdc,0x13,0,auStack_f0 + lVar2 + 0x80,local_30);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    if (local_30[0] == 0) {
      return 10;
    }
    uVar4 = FUN_00104ec0(*param_1,*param_1 + 0xe8,0x14,0,auStack_f0 + lVar2 + 0x80,&uStack_28);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    lVar5 = *param_1;
    uVar1 = *(uint *)(lVar5 + 0xd8);
    *param_2 = local_30[0];
    *(long **)(param_2 + 2) = param_1;
    *(undefined8 *)(param_2 + 4) = uStack_28;
    memset(auStack_f0 + lVar2 + 0x80,0,(ulong)uVar1);
    if (*(int *)(lVar5 + 0xd8) == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("(th->th_ta_p)->ta_sizeof_td_eventbuf_t != 0","td_thr_event_getmsg.c",0x3f,
                    "td_thr_event_getmsg");
    }
    iVar3 = ps_pdwrite(*(undefined8 *)(lVar5 + 0x10),lVar6,auStack_f0 + lVar2 + 0x80,
                       *(int *)(lVar5 + 0xd8));
    if (iVar3 == 0) {
      lVar5 = *param_1;
      lVar6 = *(long *)(lVar5 + 0x140);
      if (lVar6 == 0) {
        iVar3 = FUN_00104620(*(undefined8 *)(lVar5 + 0x10),"libpthread.so.0",0x1d,lVar5 + 0x140);
        if (iVar3 != 0) {
          return 1;
        }
        lVar5 = *param_1;
        lVar6 = *(long *)(lVar5 + 0x140);
        local_18 = lVar6;
        if (lVar6 == 0) {
          iVar3 = FUN_00104620(*(undefined8 *)(lVar5 + 0x10),"libpthread.so.0",0x1d,lVar5 + 0x140);
          if (iVar3 != 0) {
            return 1;
          }
          lVar5 = *param_1;
          lVar6 = *(long *)(lVar5 + 0x140);
        }
      }
      else {
        local_18 = lVar6;
      }
      uVar4 = FUN_00104c78(lVar5,lVar5 + 0x148,0x1e,0,lVar6,&local_20);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      while( true ) {
        if (local_20 == 0) {
          return 0xf;
        }
        uVar4 = FUN_00104c78(*param_1,*param_1 + 0xa0,0xc,0,param_1[1],&local_10);
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        if (local_10 == local_20) {
          return 0xf;
        }
        lVar6 = *param_1;
        if (local_20 == param_1[1]) break;
        local_18 = local_20;
        iVar3 = FUN_00104b58(lVar6,lVar6 + 0xa0,0xc,0,&local_18);
        local_20 = local_10;
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("err == TD_OK","td_thr_event_getmsg.c",0x70,"td_thr_event_getmsg");
        }
      }
      local_8 = local_10;
      iVar3 = FUN_00104b58(lVar6,lVar6 + 0xa0,0xc,0);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("err == TD_OK","td_thr_event_getmsg.c",0x5f,"td_thr_event_getmsg");
      }
      if (local_18 == local_8) {
        return 0xf;
      }
      uVar4 = FUN_00104da8(*param_1,*param_1 + 0x148,0xffffffff,0,local_18,local_10);
      if ((int)uVar4 == 0) {
        uVar4 = FUN_00104da8(*param_1,*param_1 + 0xa0,0xc,0,local_20,0);
        return uVar4;
      }
      return uVar4;
    }
  }
  return 1;
}

