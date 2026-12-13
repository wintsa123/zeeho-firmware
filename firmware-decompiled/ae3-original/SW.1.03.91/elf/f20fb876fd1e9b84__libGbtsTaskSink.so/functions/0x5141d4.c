// 功能：功能未能确认；可见对 CsrAmFindStreamByAppConnId、CsrAmAudioPathAddSinkCfmSend 的调用。
// rea decompile_all
// name: CsrAmAudioPathAddSinkReqHandler
// address: 0x5141d4
// body: available
// range: 0x5141d4-0x51430f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmAudioPathAddSinkReqHandler(long param_1)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 local_8;
  
  lVar7 = *(long *)(param_1 + 0x10);
  uVar2 = *(undefined2 *)(lVar7 + 4);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(lVar7 + 2);
  lVar4 = CsrAmFindStreamByAppConnId(param_1,uVar2);
  *(long *)(param_1 + 0x28) = lVar4;
  if (lVar4 == 0) {
    CsrAmAudioPathAddSinkCfmSend(param_1,7,*(undefined2 *)(lVar7 + 4));
    CsrAmFreeOperationMessage(param_1);
    return;
  }
  local_8 = 0;
  puVar6 = *(undefined8 **)(lVar7 + 0x10);
  if (*(char *)(lVar7 + 8) != '\0') {
    puVar1 = (undefined8 *)((long)puVar6 + ((ulong)(byte)(*(char *)(lVar7 + 8) - 1) + 1) * 6);
    do {
      uVar5 = *puVar6;
      puVar6 = (undefined8 *)((long)puVar6 + 6);
      cVar3 = CsrAmIsSinkInUse(param_1,uVar5,&local_8);
      if (cVar3 != '\0') {
        CsrAmAudioPathAddSinkCfmSend(param_1,2,*(undefined2 *)(lVar7 + 4));
        CsrAmFreeOperationMessage(param_1);
        return;
      }
    } while (puVar6 != puVar1);
  }
  CsrAmChangeState("W:/workCode/ChunFeng/Svn_Sink/Profile/jni/gsp/bluecore/am/csr_am_sef.c",0x13c,
                   param_1,"inst->myState",2,"AM_BUSY_STATE");
  CsrAmCreateLinkOfSinksToAdd(param_1);
  lVar4 = CsrCmnListElementGetFirst(param_1 + 0x70);
  *(long *)(param_1 + 0x68) = lVar4;
  CsrAmIssueBccmdSetSink
            (*(undefined2 *)(lVar4 + 0x14),*(undefined2 *)(lVar4 + 0x16),
             *(undefined2 *)(lVar4 + 0x18));
  *(code **)(param_1 + 0x58) = CsrAmSinkAllocCfm;
  return;
}

