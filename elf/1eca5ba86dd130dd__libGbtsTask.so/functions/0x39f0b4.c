// 功能：功能未能确认；可见对 memcmp、CsrCmnListElementRemove 的调用。
// rea decompile_all
// name: CsrBtAvrcpImagingFlushPendingMsgs
// address: 0x39f0b4
// body: available
// range: 0x39f0b4-0x39f19f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpImagingFlushPendingMsgs(long param_1,long param_2,char param_3)

{
  int iVar1;
  long *plVar2;
  short *psVar3;
  long *plVar4;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  local_8 = 0;
  local_7 = 0;
  local_6 = 0;
  local_5 = 0;
  local_4 = 0;
  local_3 = 0;
  local_2 = 0;
  local_1 = 0;
  if (*(long **)(param_2 + 0x1a0) != (long *)0x0) {
    plVar2 = *(long **)(param_2 + 0x1a0);
    do {
      while( true ) {
        psVar3 = (short *)plVar2[7];
        plVar4 = (long *)*plVar2;
        if (psVar3 == (short *)0x0) break;
        if (*psVar3 == 0x20c) {
          if ((param_3 == '\0') &&
             ((((*(ushort *)(param_1 + 0xa4) < 0x104 || (*(ushort *)(param_2 + 0x138) < 0x104)) ||
               ((*(ushort *)(param_2 + 0x13a) >> 6 & 1) == 0)) ||
              (iVar1 = memcmp(psVar3 + 3,&local_8,8), iVar1 == 0)))) break;
        }
        else if (*psVar3 != 0x20e) break;
        CsrCmnListElementRemove(param_2 + 0x1a0,plVar2);
        CsrPmemFree(psVar3);
        plVar2 = plVar4;
        if (plVar4 == (long *)0x0) {
          return;
        }
      }
      plVar2 = plVar4;
    } while (plVar4 != (long *)0x0);
  }
  return;
}

