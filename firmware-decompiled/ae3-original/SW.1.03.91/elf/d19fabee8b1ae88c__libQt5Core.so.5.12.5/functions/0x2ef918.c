// 功能：功能未能确认；可见对 QMetaType::typeName、QMetaType::isRegistered 的调用。
// rea decompile_all
// name: FUN_002ef918
// address: 0x2ef918
// body: available
// range: 0x2ef918-0x2efa27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2ef988 to 0x188610 QMessageLogger::fatal (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002ef918(long *param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long *__s1;
  char local_20 [24];
  char *local_8;
  
  lVar6 = QMetaType::typeName(*(uint *)(param_1 + 1) & 0x3fffffff);
  if ((lVar6 == 0) &&
     (cVar4 = QMetaType::isRegistered(*(uint *)(param_1 + 1) & 0x3fffffff), cVar4 == '\0')) {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
                    /* WARNING: Subroutine does not return */
    QMessageLogger::fatal
              (local_20,"QVariant::compare: type %d unknown to QVariant.",
               (ulong)(*(uint *)(param_1 + 1) & 0x3fffffff));
  }
  bVar1 = *(byte *)((long)param_1 + 0xb);
  if ((bVar1 >> 6 & 1) == 0) {
    __s1 = param_1;
  }
  else {
    __s1 = *(long **)*param_1;
  }
  bVar2 = *(byte *)((long)param_2 + 0xb);
  if ((bVar2 >> 6 & 1) != 0) {
    param_2 = *(long **)*param_2;
  }
  iVar5 = FUN_001b3718(lVar6);
  if ((iVar5 == 0) || (*(char *)(lVar6 + (ulong)(iVar5 - 1)) != '*')) {
    if (((char)bVar1 < '\0') && ((char)bVar2 < '\0')) {
      return true;
    }
    iVar5 = QMetaType::sizeOf(*(uint *)(param_1 + 1) & 0x3fffffff);
    iVar5 = memcmp(__s1,param_2,(long)iVar5);
    bVar3 = iVar5 == 0;
  }
  else {
    bVar3 = *__s1 == *param_2;
  }
  return bVar3;
}

