// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// rea decompile_all
// name: CsrBtHfgSendCmDataReq
// address: 0x3c66e8
// body: available
// range: 0x3c66e8-0x3c680f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c67e4 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgSendCmDataReq(long param_1,ushort param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  void *__dest;
  undefined2 *puVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (param_2 != 0) {
    do {
      while( true ) {
        puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
        uVar4 = *(ushort *)(param_1 + 0x2a);
        iVar3 = param_2 - uVar6;
        uVar2 = *(undefined4 *)(param_1 + 0x24);
        *puVar5 = 0x209;
        *(undefined4 *)(puVar5 + 2) = uVar2;
        if ((int)(uint)uVar4 < iVar3) {
          puVar5[4] = uVar4;
        }
        else {
          uVar4 = (ushort)iVar3;
          puVar5[4] = uVar4;
        }
        __dest = (void *)CsrPmemAlloc(uVar4);
        *(void **)(puVar5 + 8) = __dest;
        memcpy(__dest,(void *)(param_3 + (ulong)(ushort)uVar6),(ulong)(ushort)puVar5[4]);
        uVar1 = uVar6 + (ushort)puVar5[4];
        uVar6 = uVar1 & 0xffff;
        if (*(char *)(param_1 + 0xf8) != '\x03') break;
        *(undefined1 *)(param_1 + 0xe7) = 1;
        *(undefined1 *)(param_1 + 0xf9) = 2;
        CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(param_1 + 0x24),0,0);
        CsrBtCmPutMessageDownstream();
LAB_003c6764:
        CsrMessageQueuePush(param_1 + 200,0x104,puVar5);
        if ((uint)param_2 <= (uVar1 & 0xffff)) goto LAB_003c67cc;
      }
      if (*(char *)(param_1 + 0xc0) == '\0') goto LAB_003c6764;
      CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,puVar5);
      *(undefined1 *)(param_1 + 0xc0) = 0;
    } while (uVar6 < param_2);
  }
LAB_003c67cc:
  CsrPmemFree(param_3);
  return;
}

