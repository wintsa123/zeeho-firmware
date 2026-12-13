// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrBtHfFreeInactiveLinkData 的调用。
// rea decompile_all
// name: CsrBtHfDeinit
// address: 0x3b4634
// body: available
// range: 0x3b4634-0x3b4853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfDeinit(long *param_1)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  ushort local_a;
  long local_8;
  
  lVar4 = *param_1;
  lVar5 = *(long *)(lVar4 + 0x30);
  bVar1 = *(char *)(lVar4 + 0x5b) + *(char *)(lVar4 + 0x5a) +
          *(char *)(lVar4 + 0x58) + *(char *)(lVar4 + 0x59);
LAB_003b4694:
  local_8 = 0;
  local_a = 0;
  cVar2 = CsrMessageQueuePop(lVar4 + 0x20,&local_a,&local_8);
  do {
    if (cVar2 != '\0') {
LAB_003b4798:
      CsrBtHfFreeInactiveLinkData
                (*(undefined8 *)(lVar4 + 0x30),
                 (uint)*(byte *)(lVar4 + 0x5b) + (uint)*(byte *)(lVar4 + 0x5a));
      CsrPmemFree(*(undefined8 *)(lVar4 + 0x30));
      *(undefined8 *)(lVar4 + 0x30) = 0;
      if (*(long *)(lVar4 + 0x88) != 0) {
        CsrPmemFree();
        *(undefined8 *)(lVar4 + 0x88) = 0;
      }
      CsrPmemFree(lVar4);
      return;
    }
    if (bVar1 != 0) {
      if (lVar5 == 0) {
LAB_003b472c:
        lVar5 = 0;
      }
      else {
        lVar3 = *(long *)(lVar4 + 0x30);
        uVar7 = 0;
        do {
          uVar6 = (uint)uVar7;
          lVar5 = lVar3 + uVar7 * 0x120;
          while( true ) {
            if (lVar5 == 0) {
              if (uVar6 < bVar1) goto LAB_003b472c;
              goto LAB_003b4730;
            }
            if (*(long *)(lVar5 + 0x98) == 0) break;
            cVar2 = CsrMessageQueuePop(*(long *)(lVar5 + 0x98) + 8,&local_a,&local_8);
            uVar6 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar6;
            if (cVar2 != '\0') goto LAB_003b4798;
            if (bVar1 <= uVar6) goto LAB_003b4730;
            lVar3 = *(long *)(lVar4 + 0x30);
            lVar5 = lVar3 + (ulong)uVar6 * 0x120;
          }
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar6;
        } while (uVar6 < bVar1);
      }
    }
LAB_003b4730:
    cVar2 = CsrSchedMessageGet(&local_a,&local_8);
    if (cVar2 == '\0') goto LAB_003b4798;
    if (local_8 == 0) goto LAB_003b4694;
    if (local_a == 0x10e) {
      CsrBtHfFreeDownstreamMessageContents(0x10e,local_8);
      CsrPmemFree(local_8);
    }
    else {
      if (local_a < 0x10f) {
        if (local_a != 0x104) {
LAB_003b4810:
          CsrGeneralExceptionWithInfo
                    (&DAT_005c3e88,local_a,0,"Unhandled PRIM in HF Deinit",
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
                     ,0x145);
          CsrPmemFree(local_8);
          goto LAB_003b4778;
        }
        CsrBtCmFreeUpstreamMessageContents(0x104,local_8);
      }
      else if ((local_a != 0x60c) && (local_a != 0xffff)) goto LAB_003b4810;
      CsrPmemFree(local_8);
    }
LAB_003b4778:
    local_8 = 0;
    local_a = 0;
    cVar2 = CsrMessageQueuePop(lVar4 + 0x20,&local_a,&local_8);
  } while( true );
}

