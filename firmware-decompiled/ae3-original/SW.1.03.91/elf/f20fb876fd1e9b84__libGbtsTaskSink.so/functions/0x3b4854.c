// 功能：功能未能确认；可见对 CsrMessageQueuePop、CsrSchedMessageGet 的调用。
// rea decompile_all
// name: CsrBtHfCleanup_queue
// address: 0x3b4854
// body: available
// range: 0x3b4854-0x3b49cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfCleanup_queue(long param_1)

{
  char cVar1;
  ulong uVar2;
  byte bVar3;
  ushort local_a;
  long local_8;
  
  do {
    while( true ) {
      while( true ) {
        do {
          local_8 = 0;
          local_a = 0;
          cVar1 = CsrMessageQueuePop(param_1 + 0x20,&local_a,&local_8);
          if (cVar1 != '\0') {
            return;
          }
          if ((uint)*(byte *)(param_1 + 0x5a) + (uint)*(byte *)(param_1 + 0x5b) != 0) {
            bVar3 = 0;
            do {
              uVar2 = (ulong)bVar3;
              bVar3 = bVar3 + 1;
              cVar1 = CsrMessageQueuePop(*(long *)(*(long *)(param_1 + 0x30) + uVar2 * 0x120 + 0x98)
                                         + 8,&local_a,&local_8);
              if (cVar1 != '\0') {
                return;
              }
            } while ((uint)bVar3 < (uint)*(byte *)(param_1 + 0x5a) + (uint)*(byte *)(param_1 + 0x5b)
                    );
          }
          cVar1 = CsrSchedMessageGet(&local_a,&local_8);
          if (cVar1 == '\0') {
            return;
          }
        } while (local_8 == 0);
        if (local_a != 0x10e) break;
        CsrBtHfFreeDownstreamMessageContents(0x10e,local_8);
        CsrPmemFree(local_8);
      }
      if (local_a < 0x10f) break;
      if ((local_a != 0x60c) && (local_a != 0xffff)) goto LAB_003b4988;
LAB_003b496c:
      CsrPmemFree(local_8);
    }
    if (local_a == 0x104) {
      CsrBtCmFreeUpstreamMessageContents(0x104,local_8);
      goto LAB_003b496c;
    }
LAB_003b4988:
    CsrGeneralExceptionWithInfo
              (&DAT_005c3e88,local_a,0,"Unhandled PRIM in HF Deinit",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
               ,0x195);
    CsrPmemFree(local_8);
  } while( true );
}

