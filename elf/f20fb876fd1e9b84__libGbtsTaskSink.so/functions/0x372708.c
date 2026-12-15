// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrSchedTimerSet 的调用。
// rea decompile_all
// name: CsrBtHidhHandler
// address: 0x372708
// body: available
// range: 0x372708-0x37294f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHidhHandler(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  ushort *puVar5;
  undefined8 uVar6;
  char cVar7;
  int *piVar8;
  ushort *puVar9;
  ushort *puVar10;
  short local_a;
  ushort *local_8;
  
  piVar8 = (int *)*param_1;
  local_8 = (ushort *)0x0;
  local_a = 0;
  CsrSchedMessageGet(&local_a);
  puVar5 = local_8;
  *(ushort **)(piVar8 + 0xe) = local_8;
  if (local_a == 0x11f) {
    if (*piVar8 != 1) {
      CsrSchedTimerSet(500000,&LAB_00372200,0x11f,local_8);
      piVar8[0xe] = 0;
      piVar8[0xf] = 0;
      CsrPmemFree(0);
      return;
    }
    if (*local_8 < 0x10) {
      (*(code *)(&PTR_CsrBtHidhConnectReqHandler_006e5630)[(int)(uint)*local_8])(piVar8);
      uVar6 = *(undefined8 *)(piVar8 + 0xe);
    }
    else {
      CsrBtHidhFreeDownstreamMessageContents(0x11f,local_8);
      uVar6 = *(undefined8 *)(piVar8 + 0xe);
    }
  }
  else {
    if (local_a == -1) {
      if (*local_8 != 0) {
        CsrStateEventExceptionWithInfo
                  (&LAB_005db768,0xffffffff,*local_8,(char)*piVar8,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/host/code/csr_bt_hidh_main.c"
                   ,0x1ed);
        uVar6 = *(undefined8 *)(piVar8 + 0xe);
        goto LAB_00372784;
      }
      uVar3 = local_8[1];
      if (*(ushort *)(piVar8 + 1) == uVar3) {
        cVar7 = '\0';
        do {
          cVar1 = cVar7 + '\x01';
          CsrBtHidhConnectionCleanUp(piVar8,cVar7);
          cVar7 = cVar1;
        } while (cVar1 != '\a');
      }
      else {
        puVar10 = (ushort *)(piVar8 + 0x11);
        puVar9 = (ushort *)(piVar8 + 0x152);
        cVar7 = '\0';
        while( true ) {
          uVar4 = *puVar10;
          puVar10 = puVar10 + 0x5c;
          if (uVar4 == uVar3) {
            CsrBtHidhConnectionCleanUp(piVar8,cVar7);
            uVar3 = puVar5[1];
          }
          cVar7 = cVar7 + '\x01';
          if (*puVar9 == uVar3) {
            *puVar9 = 0xffff;
          }
          puVar9 = puVar9 + 1;
          if (cVar7 == '\a') break;
          uVar3 = puVar5[1];
        }
      }
    }
    else {
      if (local_a == 0x104) {
        iVar2 = *piVar8;
        if (iVar2 == 0) {
          idleCmHandler(piVar8);
          uVar6 = *(undefined8 *)(piVar8 + 0xe);
        }
        else if (iVar2 == 1) {
          activeCmHandler(piVar8);
          uVar6 = *(undefined8 *)(piVar8 + 0xe);
        }
        else {
          CsrStateEventExceptionWithInfo
                    (&LAB_005db768,0x104,*local_8,(char)iVar2,
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/host/code/csr_bt_hidh_main.c"
                     ,0x1b8);
          CsrBtCmFreeUpstreamMessageContents(0x104,local_8);
          uVar6 = *(undefined8 *)(piVar8 + 0xe);
        }
        goto LAB_00372784;
      }
      CsrStateEventExceptionWithInfo
                (&LAB_005db768,local_a,*local_8,(char)*piVar8,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/hid/host/code/csr_bt_hidh_main.c"
                 ,0x1fd);
    }
    uVar6 = *(undefined8 *)(piVar8 + 0xe);
  }
LAB_00372784:
  CsrPmemFree(uVar6);
  return;
}

