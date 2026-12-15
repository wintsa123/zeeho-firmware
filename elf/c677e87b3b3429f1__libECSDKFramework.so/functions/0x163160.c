// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: ECVariant::Content<ECSDKFrameWork::ECGpsSatelliteStatus>::clone
// address: 0x163160
// body: available
// range: 0x163160-0x1633f7 inclusive
// range: 0x163410-0x163413 inclusive
// range: 0x163428-0x16342b inclusive
// range: 0x16345c-0x16345f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1633f4 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x163410 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x163428 to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x16345c to 0x136bf0 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an an
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* ECVariant::Content<ECSDKFrameWork::ECGpsSatelliteStatus>::clone() const */

undefined8 * __thiscall
ECVariant::Content<ECSDKFrameWork::ECGpsSatelliteStatus>::clone
          (Content<ECSDKFrameWork::ECGpsSatelliteStatus> *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  size_t sVar10;
  
  puVar4 = operator_new(0x88);
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 0xc);
  *puVar4 = &PTR__Content_001ce570;
  *(undefined4 *)(puVar4 + 1) = uVar1;
  pvVar6 = *(void **)(this + 0x10);
  pvVar7 = *(void **)(this + 0x18);
  *(undefined4 *)((long)puVar4 + 0xc) = uVar2;
  puVar4[2] = 0;
  uVar9 = (long)pvVar7 - (long)pvVar6;
  puVar4[3] = 0;
  puVar4[4] = 0;
  if ((long)uVar9 >> 2 == 0) {
    pvVar5 = (void *)0x0;
    sVar10 = uVar9;
  }
  else {
    if (0x3fffffffffffffff < (ulong)((long)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001633f4 to 001633f7 has its CatchHandler @ 001633f8 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 001631d0 to 001631d3 has its CatchHandler @ 001633f8 */
    pvVar5 = operator_new(uVar9);
    pvVar6 = *(void **)(this + 0x10);
    pvVar7 = *(void **)(this + 0x18);
    sVar10 = (long)pvVar7 - (long)pvVar6;
  }
  puVar4[2] = pvVar5;
  puVar4[3] = pvVar5;
  puVar4[4] = (long)pvVar5 + uVar9;
  if (pvVar7 != pvVar6) {
    pvVar5 = memmove(pvVar5,pvVar6,sVar10);
  }
  pvVar6 = *(void **)(this + 0x28);
  pvVar7 = *(void **)(this + 0x30);
  puVar4[3] = (long)pvVar5 + sVar10;
  puVar4[5] = 0;
  pvVar5 = (void *)0x0;
  uVar8 = (long)pvVar7 - (long)pvVar6;
  puVar4[6] = 0;
  puVar4[7] = 0;
  uVar9 = uVar8;
  if ((long)uVar8 >> 2 != 0) {
    if (0x3fffffffffffffff < (ulong)((long)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00163410 to 00163413 has its CatchHandler @ 00163414 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00163244 to 00163247 has its CatchHandler @ 00163414 */
    pvVar5 = operator_new(uVar8);
    pvVar6 = *(void **)(this + 0x28);
    pvVar7 = *(void **)(this + 0x30);
    uVar9 = (long)pvVar7 - (long)pvVar6;
  }
  puVar4[5] = pvVar5;
  puVar4[6] = pvVar5;
  puVar4[7] = (long)pvVar5 + uVar8;
  if (pvVar7 != pvVar6) {
    pvVar5 = memmove(pvVar5,pvVar6,uVar9);
  }
  pvVar6 = *(void **)(this + 0x40);
  lVar3 = *(long *)(this + 0x48);
  puVar4[6] = (long)pvVar5 + uVar9;
  puVar4[8] = 0;
  sVar10 = 0;
  puVar4[9] = 0;
  puVar4[10] = 0;
  uVar9 = lVar3 - (long)pvVar6;
  pvVar7 = (void *)0x0;
  if (uVar9 != 0) {
                    /* try { // try from 001633c0 to 001633c3 has its CatchHandler @ 00163468 */
    pvVar7 = operator_new(uVar9);
    pvVar6 = *(void **)(this + 0x40);
    sVar10 = *(long *)(this + 0x48) - (long)pvVar6;
  }
  puVar4[8] = pvVar7;
  puVar4[9] = pvVar7;
  puVar4[10] = (long)pvVar7 + uVar9;
  if (sVar10 != 0) {
    pvVar7 = memmove(pvVar7,pvVar6,sVar10);
  }
  pvVar6 = *(void **)(this + 0x58);
  pvVar5 = *(void **)(this + 0x60);
  puVar4[9] = (long)pvVar7 + sVar10;
  puVar4[0xb] = 0;
  pvVar7 = (void *)0x0;
  uVar8 = (long)pvVar5 - (long)pvVar6;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  uVar9 = uVar8;
  if ((long)uVar8 >> 2 != 0) {
    if (0x3fffffffffffffff < (ulong)((long)uVar8 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0016345c to 0016345f has its CatchHandler @ 00163460 */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00163300 to 00163303 has its CatchHandler @ 00163460 */
    pvVar7 = operator_new(uVar8);
    pvVar6 = *(void **)(this + 0x58);
    pvVar5 = *(void **)(this + 0x60);
    uVar9 = (long)pvVar5 - (long)pvVar6;
  }
  puVar4[0xb] = pvVar7;
  puVar4[0xc] = pvVar7;
  puVar4[0xd] = (long)pvVar7 + uVar8;
  if (pvVar5 != pvVar6) {
    pvVar7 = memmove(pvVar7,pvVar6,uVar9);
  }
  pvVar6 = *(void **)(this + 0x70);
  pvVar5 = *(void **)(this + 0x78);
  puVar4[0xc] = (long)pvVar7 + uVar9;
  puVar4[0xe] = 0;
  uVar9 = (long)pvVar5 - (long)pvVar6;
  puVar4[0xf] = 0;
  puVar4[0x10] = 0;
  if ((long)uVar9 >> 2 == 0) {
    pvVar7 = (void *)0x0;
    sVar10 = uVar9;
  }
  else {
    if (0x3fffffffffffffff < (ulong)((long)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00163428 to 0016342b has its CatchHandler @ 0016342c */
      std::__throw_bad_alloc();
    }
                    /* try { // try from 00163368 to 0016336b has its CatchHandler @ 0016342c */
    pvVar7 = operator_new(uVar9);
    pvVar6 = *(void **)(this + 0x70);
    pvVar5 = *(void **)(this + 0x78);
    sVar10 = (long)pvVar5 - (long)pvVar6;
  }
  puVar4[0xe] = pvVar7;
  puVar4[0xf] = pvVar7;
  puVar4[0x10] = (long)pvVar7 + uVar9;
  if (pvVar5 != pvVar6) {
    pvVar7 = memmove(pvVar7,pvVar6,sVar10);
  }
  puVar4[0xf] = (long)pvVar7 + sVar10;
  return puVar4;
}

