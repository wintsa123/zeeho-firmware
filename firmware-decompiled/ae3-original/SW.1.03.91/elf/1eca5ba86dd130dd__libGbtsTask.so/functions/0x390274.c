// 功能：功能未能确认；可见对 CsrPmemFree、CsrBtAvReconfigureCfmSend 的调用。
// rea decompile_all
// name: CsrBtAvReconfigureReqHandler
// address: 0x390274
// body: available
// range: 0x390274-0x3904c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39030c to 0x238fd0 CsrBtAvReconfigureCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x39033c to 0x238fd0 CsrBtAvReconfigureCfmSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3904c4 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvReconfigureReqHandler(long param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0xdf8);
  if (3 < *(byte *)(lVar5 + 2)) {
    CsrPmemFree(*(undefined8 *)(lVar5 + 8));
    CsrBtAvReconfigureCfmSend
              (param_1,*(undefined1 *)(lVar5 + 3),*(undefined1 *)(lVar5 + 2),0,0xffff8001,0x14);
    return;
  }
  bVar1 = *(byte *)(param_1 + (long)(int)(uint)*(byte *)(lVar5 + 2) * 0x350 + 0x343);
  if (bVar1 < 2) {
    if (*(int *)(param_1 + (long)(int)(uint)bVar1 * 0x50 + 0xd48) == 3) {
      cVar2 = FUN_0038d0a4(param_1,bVar1,lVar5);
      if (cVar2 == '\0') {
        return;
      }
      pcVar4 = (char *)CsrPmemAlloc((ulong)*(ushort *)(lVar5 + 4) + 3);
      cVar2 = *(char *)(lVar5 + 3);
      pcVar4[1] = '\x05';
      *pcVar4 = cVar2 << 4;
      pcVar4[2] = *(char *)(param_1 + (ulong)*(byte *)(lVar5 + 2) * 0x350 + 0x341) << 2;
      memcpy(pcVar4 + 3,*(void **)(lVar5 + 8),(ulong)*(ushort *)(lVar5 + 4));
      FUN_0038eb5c(param_1,*(undefined1 *)(param_1 + (ulong)*(byte *)(lVar5 + 2) * 0x350 + 0x343),
                   *(ushort *)(lVar5 + 4) + 3,pcVar4);
      bVar1 = *(byte *)(lVar5 + 2);
      uVar3 = csrBtAvCalculateStreamBitRate
                        (param_1,*(undefined8 *)(lVar5 + 8),*(undefined2 *)(lVar5 + 4),bVar1);
      *(undefined4 *)(param_1 + (long)(int)(uint)bVar1 * 0x350 + 0x324) = uVar3;
      *(undefined1 *)(param_1 + (ulong)*(byte *)(lVar5 + 2) * 0x350 + 0x33e) =
           *(undefined1 *)(lVar5 + 3);
      bVar1 = *(byte *)(lVar5 + 2);
      uVar3 = CsrSchedTimerSet(3000000,timeOutHandler,
                               bVar1 & 0xf | 0x500 | (*(byte *)(lVar5 + 3) & 0xf) << 4,param_1);
      *(undefined4 *)(param_1 + (long)(int)(uint)bVar1 * 0x350 + 0x32c) = uVar3;
      CsrPmemFree(*(undefined8 *)(lVar5 + 8));
      return;
    }
  }
  CsrPmemFree(*(undefined8 *)(lVar5 + 8));
  CsrBtAvReconfigureCfmSend
            (param_1,*(undefined1 *)(lVar5 + 3),*(undefined1 *)(lVar5 + 2),0,0xffff8006,0x14);
  return;
}

