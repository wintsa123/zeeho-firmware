// 功能：功能未能确认；可见对 rfc_timer_cancel、CsrMblkMallocCreate 的调用。
// rea decompile_all
// name: rfc_send_raw_uih_frame
// address: 0x4f7bd8
// body: available
// range: 0x4f7bd8-0x4f7d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4f7d78 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rfc_send_raw_uih_frame(long param_1,ushort param_2,char param_3,undefined8 param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined8 uVar3;
  long lVar4;
  char cVar5;
  undefined2 uVar6;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar2 = *(ushort *)(*(long *)(param_1 + 8) + 0x60);
  local_10 = 0;
  local_8 = 0;
  lVar4 = *(long *)(param_1 + 0x10);
  if (param_2 == 0) {
    uVar6 = 0;
    cVar5 = '\x04';
  }
  else {
    uVar6 = *(undefined2 *)(lVar4 + 0x68);
    cVar5 = '\x04';
    if (param_2 < 0x80) {
      cVar5 = '\x03';
    }
  }
  if (param_3 == '\0') {
    uVar1 = *(undefined1 *)(lVar4 + 0x62);
  }
  else {
    cVar5 = cVar5 + '\x01';
    uVar1 = *(undefined1 *)(lVar4 + 99);
    rfc_timer_cancel(lVar4 + 0x28);
  }
  lVar4 = CsrMblkMallocCreate(&local_10,cVar5);
  if (lVar4 != 0) {
    rfc_create_uih_header
              (*(undefined1 *)(*(long *)(param_1 + 0x10) + 0xb),&local_10,param_2,
               ((ulong)uVar2 ^ 0x80) >> 7 & 1,param_3);
    if (param_2 == 0) {
      write_uint8(&local_10,uVar1);
      L2CA_DataWriteReqEx(*(undefined2 *)(*(long *)(param_1 + 8) + 0x70),0,lVar4,uVar6);
      return;
    }
    uVar3 = CsrMblkJoinChain(lVar4,param_4);
    lVar4 = CsrMblkMallocCreate(&local_8,1);
    if (lVar4 != 0) {
      write_uint8(&local_8,uVar1);
      uVar3 = CsrMblkJoinChain(uVar3,lVar4);
      L2CA_DataWriteReqEx(*(undefined2 *)(*(long *)(param_1 + 8) + 0x70),0,uVar3,uVar6);
      rfc_send_datawrite_cfm
                (*(undefined2 *)(*(long *)(param_1 + 0x10) + 8),
                 *(undefined2 *)(*(long *)(param_1 + 0x10) + 0x68),0x100e,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  CsrPanic(1,0xb,"BLUESTACK_PANIC");
}

