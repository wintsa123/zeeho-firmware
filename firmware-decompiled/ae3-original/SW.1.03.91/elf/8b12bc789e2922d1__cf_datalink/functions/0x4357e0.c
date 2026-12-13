// 功能：功能未能确认；可见对 std::locale::locale、locale 的调用。
// rea decompile_all
// name: FUN_004357e0
// address: 0x4357e0
// body: available
// range: 0x4357e0-0x435d37 inclusive
// range: 0x435dbc-0x435ddb inclusive
// range: 0x435e10-0x435e1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x435dc8 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x435dd8 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x435e1c to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004357e0(uint *param_1,undefined8 param_2,undefined8 param_3,locale *param_4,uint param_5)

{
  locale *this;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  void *pvVar6;
  void *pvVar7;
  ctype *pcVar8;
  void *pvVar9;
  code *pcVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_98;
  undefined4 local_90 [2];
  undefined8 local_88;
  long lStack_80;
  undefined4 local_60 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_30 [2];
  undefined8 local_28;
  
  uVar3 = param_5 | 0x10;
  if ((param_5 & 0x3f0) != 0) {
    uVar3 = param_5;
  }
  *param_1 = uVar3;
  std::locale::locale((locale *)local_30,param_4);
                    /* try { // try from 0043583c to 0043583f has its CatchHandler @ 00435df4 */
  FUN_00428258(param_1 + 2,param_2,param_3,uVar3,local_30);
  std::locale::~locale((locale *)local_30);
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
                    /* try { // try from 00435850 to 00435853 has its CatchHandler @ 00435e20 */
  plVar4 = operator_new(0x68);
  uVar3 = *param_1;
  *(undefined1 *)(plVar4 + 8) = 0;
  *plVar4 = (long)&PTR_LAB_00449668;
  plVar4[1] = 0x100000001;
  plVar4[2] = 0;
  plVar4[3] = 0;
  this = (locale *)(plVar4 + 0xc);
  plVar4[4] = 0;
  *(uint *)(plVar4 + 5) = uVar3;
  plVar4[6] = 0;
  plVar4[7] = 0;
  plVar4[9] = 0;
  plVar4[10] = 0;
  plVar4[0xb] = 0;
  std::locale::locale(this);
  std::locale::locale((locale *)local_60,param_4);
  std::locale::locale((locale *)local_30,this);
  std::locale::operator=(this,(locale *)local_60);
  std::locale::operator=((locale *)local_60,(locale *)local_30);
  std::locale::~locale((locale *)local_30);
  std::locale::locale((locale *)local_30,(locale *)local_60);
  std::locale::~locale((locale *)local_30);
  std::locale::~locale((locale *)local_60);
  pcVar10 = *(code **)(*plVar4 + 0x20);
  *(long **)(param_1 + 0x42) = plVar4;
  uVar5 = (*pcVar10)(plVar4,&std::_Sp_make_shared_tag::typeinfo);
  *(undefined8 *)(param_1 + 0x40) = uVar5;
  *(uint **)(param_1 + 0x44) = param_1 + 0x48;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x4e] = 8;
  param_1[0x4f] = 0;
                    /* try { // try from 0043594c to 0043594f has its CatchHandler @ 00435dec */
  pvVar6 = operator_new(0x40);
  *(void **)(param_1 + 0x4c) = pvVar6;
  uVar13 = *(long *)(param_1 + 0x4e) - 1U >> 1;
  pvVar9 = (void *)((long)pvVar6 + uVar13 * 8);
                    /* try { // try from 00435970 to 00435973 has its CatchHandler @ 00435de4 */
  pvVar7 = operator_new(0x1f8);
  *(void **)(param_1 + 0x52) = pvVar7;
  *(long *)(param_1 + 0x54) = (long)pvVar7 + 0x1f8;
  *(void **)(param_1 + 0x56) = pvVar9;
  *(void **)(param_1 + 0x5a) = pvVar7;
  *(long *)(param_1 + 0x5c) = (long)pvVar7 + 0x1f8;
  *(void **)(param_1 + 0x5e) = pvVar9;
  *(void **)(param_1 + 0x50) = pvVar7;
  *(void **)(param_1 + 0x58) = pvVar7;
  *(long *)(param_1 + 0x60) = *(long *)(param_1 + 0x40) + 0x50;
  *(void **)((long)pvVar6 + uVar13 * 8) = pvVar7;
                    /* try { // try from 004359a4 to 00435c97 has its CatchHandler @ 00435ddc */
  pcVar8 = std::use_facet<std::ctype<char>>(param_4);
  lVar16 = *(long *)(param_1 + 0x40);
  *(ctype **)(param_1 + 0x62) = pcVar8;
  lVar12 = *(long *)(lVar16 + 0x20);
  local_98 = *(long *)(lVar16 + 0x28);
  plVar4 = *(long **)(lVar16 + 8);
  *(long *)(lVar16 + 0x28) = local_98 + 1;
  if (plVar4 == *(long **)(lVar16 + 0x10)) {
                    /* try { // try from 00435d30 to 00435d33 has its CatchHandler @ 00435ddc */
    FUN_00427e68(lVar16,plVar4,&local_98);
  }
  else {
    *plVar4 = local_98;
    *(long **)(lVar16 + 8) = plVar4 + 1;
  }
  local_90[0] = 8;
  local_88 = 0xffffffffffffffff;
  lStack_80 = local_98;
  FUN_00420250(local_30,local_90);
  lVar14 = *(long *)(lVar16 + 0x40);
  if (lVar14 == *(long *)(lVar16 + 0x48)) {
                    /* try { // try from 00435cec to 00435cef has its CatchHandler @ 00435d38 */
    FUN_0042c358(lVar16 + 0x38,lVar14,local_30);
    lVar14 = *(long *)(lVar16 + 0x40);
  }
  else {
    FUN_00420250(lVar14,local_30);
    lVar14 = *(long *)(lVar16 + 0x40) + 0x30;
    *(long *)(lVar16 + 0x40) = lVar14;
  }
  uVar13 = (lVar14 - *(long *)(lVar16 + 0x38) >> 4) * -0x5555555555555555;
  if (100000 < uVar13) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00435dd8 to 00435ddb has its CatchHandler @ 00435d38 */
    FUN_0040d388(9,
                 "Number of NFA states exceeds limit. Please use shorter regex string, or use smaller brace expression, or make _GLIBCXX_REGEX_STATE_LIMIT larger."
                );
  }
  FUN_004201b0(local_30);
  FUN_004201b0(local_90);
  lVar14 = uVar13 - 1;
  *(long *)(*(long *)(lVar16 + 0x38) + lVar12 * 0x30 + 8) = lVar14;
  FUN_004354d0(param_1);
  if (param_1[0x26] == 0x1b) {
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x44),(string *)(param_1 + 0x34));
    FUN_00428210(param_1 + 2);
    pvVar9 = *(void **)(param_1 + 0x58);
    if (pvVar9 == *(void **)(param_1 + 0x5a)) goto LAB_00435ca8;
  }
  else {
    std::__throw_regex_error(5);
    pvVar9 = *(void **)(param_1 + 0x58);
    if (pvVar9 == *(void **)(param_1 + 0x5a)) {
LAB_00435ca8:
      uVar5 = *(undefined8 *)(*(long *)(*(long *)(param_1 + 0x5e) + -8) + 0x1e8);
      lVar12 = *(long *)(*(long *)(*(long *)(param_1 + 0x5e) + -8) + 0x1f0);
      operator_delete(pvVar9);
      lVar15 = *(long *)(*(long *)(param_1 + 0x5e) + -8);
      *(long *)(param_1 + 0x5a) = lVar15;
      *(long *)(param_1 + 0x5e) = *(long *)(param_1 + 0x5e) + -8;
      *(long *)(param_1 + 0x5c) = lVar15 + 0x1f8;
      *(long *)(param_1 + 0x58) = lVar15 + 0x1e0;
      goto LAB_00435a9c;
    }
  }
  uVar5 = *(undefined8 *)((long)pvVar9 + -0x10);
  lVar12 = *(long *)((long)pvVar9 + -8);
  *(long *)(param_1 + 0x58) = (long)pvVar9 + -0x18;
LAB_00435a9c:
  *(undefined8 *)(*(long *)(lVar16 + 0x38) + lVar14 * 0x30 + 8) = uVar5;
  local_60[0] = 9;
  lVar15 = *(long *)(param_1 + 0x40);
  local_58 = 0xffffffffffffffff;
  puVar11 = (undefined8 *)(*(long *)(lVar15 + 8) + -8);
  local_50 = *puVar11;
  *(undefined8 **)(lVar15 + 8) = puVar11;
  FUN_00420250(local_30,local_60);
  lVar14 = *(long *)(lVar15 + 0x40);
  if (lVar14 == *(long *)(lVar15 + 0x48)) {
                    /* try { // try from 00435d1c to 00435d1f has its CatchHandler @ 00435da4 */
    FUN_0042c358(lVar15 + 0x38,lVar14,local_30);
    lVar14 = *(long *)(lVar15 + 0x40);
  }
  else {
    FUN_00420250(lVar14,local_30);
    lVar14 = *(long *)(lVar15 + 0x40) + 0x30;
    *(long *)(lVar15 + 0x40) = lVar14;
  }
  uVar13 = (lVar14 - *(long *)(lVar15 + 0x38) >> 4) * -0x5555555555555555;
  if (100000 < uVar13) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00435dc8 to 00435dcb has its CatchHandler @ 00435da4 */
    FUN_0040d388(9,
                 "Number of NFA states exceeds limit. Please use shorter regex string, or use smaller brace expression, or make _GLIBCXX_REGEX_STATE_LIMIT larger."
                );
  }
  FUN_004201b0(local_30);
  FUN_004201b0(local_60);
  lVar14 = uVar13 - 1;
  *(long *)(*(long *)(lVar16 + 0x38) + lVar12 * 0x30 + 8) = lVar14;
  local_30[0] = 0xc;
  lVar15 = *(long *)(param_1 + 0x40);
  local_28 = 0xffffffffffffffff;
  lVar12 = *(long *)(lVar15 + 0x40);
  if (lVar12 == *(long *)(lVar15 + 0x48)) {
                    /* try { // try from 00435d04 to 00435d07 has its CatchHandler @ 00435d94 */
    FUN_0042c358(lVar15 + 0x38,lVar12,local_30);
    lVar12 = *(long *)(lVar15 + 0x40);
  }
  else {
    FUN_00420250(lVar12,local_30);
    lVar12 = *(long *)(lVar15 + 0x40) + 0x30;
    *(long *)(lVar15 + 0x40) = lVar12;
  }
  uVar13 = (lVar12 - *(long *)(lVar15 + 0x38) >> 4) * -0x5555555555555555;
  if (100000 < uVar13) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00435e1c to 00435e1f has its CatchHandler @ 00435d94 */
    FUN_0040d388(9,
                 "Number of NFA states exceeds limit. Please use shorter regex string, or use smaller brace expression, or make _GLIBCXX_REGEX_STATE_LIMIT larger."
                );
  }
  FUN_004201b0(local_30);
  *(ulong *)(*(long *)(lVar16 + 0x38) + lVar14 * 0x30 + 8) = uVar13 - 1;
  lVar12 = *(long *)(param_1 + 0x40);
  piVar2 = *(int **)(lVar12 + 0x40);
  for (piVar1 = *(int **)(lVar12 + 0x38); piVar1 != piVar2; piVar1 = piVar1 + 0xc) {
    lVar16 = *(long *)(piVar1 + 2);
    while ((-1 < lVar16 && (*(int *)(*(long *)(lVar12 + 0x38) + lVar16 * 0x30) == 10))) {
      lVar16 = *(long *)(*(long *)(lVar12 + 0x38) + lVar16 * 0x30 + 8);
      *(long *)(piVar1 + 2) = lVar16;
    }
    if (*piVar1 - 1U < 2 || *piVar1 == 7) {
      lVar16 = *(long *)(piVar1 + 4);
      while ((-1 < lVar16 && (*(int *)(*(long *)(lVar12 + 0x38) + lVar16 * 0x30) == 10))) {
        lVar16 = *(long *)(*(long *)(lVar12 + 0x38) + lVar16 * 0x30 + 8);
        *(long *)(piVar1 + 4) = lVar16;
      }
    }
  }
  return;
}

