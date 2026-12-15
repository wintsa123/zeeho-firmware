// 功能：功能未能确认；可见对 CsrPmemAlloc、strlen 的调用。
// rea decompile_all
// name: FUN_003c7404
// address: 0x3c7404
// body: available
// range: 0x3c7404-0x3c751f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c7480 to 0x240c60 CsrBtCmSdsRegisterReqExtSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c7404(long param_1)

{
  size_t sVar1;
  undefined8 *__dest;
  ushort uVar2;
  
  if (*(char **)(param_1 + 0x38) == (char *)0x0) {
    if (*(char *)(param_1 + 0x8c) == '\0') {
      uVar2 = 0x33;
      __dest = (undefined8 *)CsrPmemAlloc(0x33);
      __dest[4] = 0x635083509000902;
      __dest[5] = 0x109020109011119;
      *(undefined4 *)((long)__dest + 0x2f) = 0x250001;
      __dest[2] = 0x803001905350001;
      __dest[3] = 0x1019033505000900;
      *__dest = 0x111190335010009;
      __dest[1] = 0x1903350c35040009;
      *(undefined1 *)(__dest + 3) = *(undefined1 *)(param_1 + 0x2e);
      *(undefined1 *)((long)__dest + 0x32) = 0;
      goto LAB_003c7460;
    }
  }
  else {
    sVar1 = strlen(*(char **)(param_1 + 0x38));
    if (*(char *)(param_1 + 0x8c) == '\0') {
      uVar2 = (short)sVar1 + 0x33;
      __dest = (undefined8 *)CsrPmemAlloc((ulong)uVar2);
      memcpy(__dest,&DAT_005e0ce0,(ulong)uVar2);
      *(undefined1 *)(__dest + 3) = *(undefined1 *)(param_1 + 0x2e);
      *(char *)((long)__dest + 0x32) = (char)sVar1;
      if ((int)sVar1 != 0) {
        memcpy((void *)((long)__dest + 0x33),*(void **)(param_1 + 0x38),sVar1 & 0xffffffff);
      }
      goto LAB_003c7460;
    }
  }
  uVar2 = *(ushort *)(param_1 + 0x88);
  __dest = (undefined8 *)CsrPmemAlloc((ulong)uVar2);
  memcpy(__dest,*(void **)(param_1 + 0x80),(ulong)uVar2);
  *(undefined1 *)((long)__dest + (ulong)*(ushort *)(param_1 + 0x8a)) =
       *(undefined1 *)(param_1 + 0x2e);
LAB_003c7460:
  CsrBtCmSdsRegisterReqExtSend(*(undefined2 *)(param_1 + 4),__dest,uVar2,0);
  return;
}

