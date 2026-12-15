// 功能：功能未能确认；可见对 CsrBtCmReadRemoteNameCfmSend、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtCmDmHciRemoteNameCompleteHandler
// address: 0x3f7028
// body: available
// range: 0x3f7028-0x3f7177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciRemoteNameCompleteHandler(long *param_1)

{
  undefined2 *puVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 *puVar5;
  undefined8 *puVar4;
  long lVar6;
  char local_38 [56];
  
  lVar6 = *param_1;
  cVar3 = *(char *)(lVar6 + 4);
  if (cVar3 == '\0') {
    if ((*(short *)((long)param_1 + 0x14) == (short)param_1[0xc4]) || ((short)param_1[0xc4] == -1))
    {
      if (*(char *)((long)param_1 + 0xf5) != '\x01') goto LAB_003f70b8;
      CsrBtCmReadRemoteNameCfmSend
                (param_1,*(short *)((long)param_1 + 0x14),*(undefined8 *)(lVar6 + 8),0,0xc);
      goto LAB_003f70e0;
    }
    FUN_003f6810(lVar6,local_38);
    if (local_38[0] != '\0') {
      puVar1 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar1 = 0x8704;
      *(undefined8 *)(puVar1 + 2) = *(undefined8 *)(lVar6 + 8);
      uVar2 = CsrUtf8StrDup(local_38);
      *(undefined8 *)(puVar1 + 8) = uVar2;
      CsrSchedMessagePut((short)param_1[0xc4],0x104,puVar1);
    }
    if (*(char *)((long)param_1 + 0xf5) != '\x01') {
LAB_003f70b8:
      CsrBtCmDmLocalQueueHandler();
      return;
    }
    cVar3 = *(char *)(lVar6 + 4);
    if (cVar3 == '\0') {
      CsrBtCmReadRemoteNameCfmSend
                (param_1,*(undefined2 *)((long)param_1 + 0x14),*(undefined8 *)(lVar6 + 8),0,0xc);
      goto LAB_003f70e0;
    }
  }
  else if (*(char *)((long)param_1 + 0xf5) != '\x01') goto LAB_003f70b8;
  CsrBtCmReadRemoteNameCfmSend
            (param_1,*(undefined2 *)((long)param_1 + 0x14),*(undefined8 *)(lVar6 + 8),cVar3,0);
LAB_003f70e0:
  puVar4 = (undefined8 *)(lVar6 + 0x10);
  do {
    puVar5 = puVar4 + 1;
    CsrPmemFree(*puVar4);
    puVar4 = puVar5;
  } while (puVar5 != (undefined8 *)(lVar6 + 0x50));
  *(undefined1 *)((long)param_1 + 0xf5) = 0;
  CsrBtCmDmUpdateAndClearCachedParamDirect(param_1,*(undefined8 *)(lVar6 + 8));
  return;
}

