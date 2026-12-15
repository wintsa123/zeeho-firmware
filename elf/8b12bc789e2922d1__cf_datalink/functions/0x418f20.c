// 功能：功能未能确认；可见对 std::__throw_out_of_range_fmt、memcpy 的调用。
// rea decompile_all
// name: FUN_00418f20
// address: 0x418f20
// body: available
// range: 0x418f20-0x41924b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x419248 to 0x409930 <EXTERNAL>::std::__throw_out_of_range_fmt (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418f20(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  char *local_90;
  ulong local_88;
  undefined8 local_80 [2];
  undefined1 *local_70 [2];
  undefined1 auStack_60 [16];
  char *local_50;
  size_t local_48;
  undefined8 local_40 [2];
  undefined1 *local_30;
  long local_28;
  undefined1 local_20;
  undefined7 uStack_1f;
  long lStack_18;
  long local_10;
  int local_8;
  
  param_1 = (undefined8 *)*param_1;
  local_90 = (char *)local_80;
  FUN_0040bb60(&local_90,*param_2,*param_3);
  if ((local_90 < local_90 + local_88) && (*local_90 == ' ' || *local_90 == '\t')) {
    uVar8 = 0;
    do {
      uVar8 = uVar8 + 1;
      pcVar7 = local_90 + uVar8;
      if (local_88 == uVar8) {
        uVar8 = local_88;
        break;
      }
    } while (local_90[uVar8] == ' ' || local_90[uVar8] == '\t');
    if (local_88 == 0) goto LAB_00419230;
LAB_00418f98:
    uVar9 = local_88 - 1;
    if (local_90[local_88 - 1] == ' ' || local_90[local_88 - 1] == '\t') {
      do {
        uVar5 = uVar9;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
      } while (local_90[uVar9] == ' ' || local_90[uVar9] == '\t');
    }
    else {
      uVar5 = local_88;
    }
    if (local_88 < uVar8) {
LAB_00419230:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00419248 to 0041924b has its CatchHandler @ 0041924c */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
                 uVar8,local_88);
    }
    uVar9 = local_88 - uVar8;
    if (uVar5 - uVar8 < local_88 - uVar8) {
      uVar9 = uVar5 - uVar8;
    }
  }
  else {
    uVar8 = 0;
    pcVar7 = local_90;
    if (local_88 != 0) goto LAB_00418f98;
    uVar9 = 0;
  }
  local_50 = (char *)local_40;
                    /* try { // try from 00418ff4 to 00418ff7 has its CatchHandler @ 0041924c */
  FUN_0040bb60(&local_50,pcVar7,pcVar7 + uVar9);
  uVar2 = local_80[0];
  pcVar7 = local_90;
  if (local_50 == (char *)local_40) {
    local_88 = local_48;
    if (local_48 != 0) {
      if (local_48 == 1) {
        *local_90 = (char)local_40[0];
        local_88 = local_48;
      }
      else {
        memcpy(local_90,local_50,local_48);
        local_88 = local_48;
      }
    }
    local_90[local_88] = '\0';
  }
  else {
    if (local_90 != (char *)local_80) {
      local_90 = local_50;
      local_88 = local_48;
      local_80[0] = local_40[0];
      if (pcVar7 != (char *)0x0) {
        local_50 = pcVar7;
        local_40[0] = uVar2;
        goto LAB_00419034;
      }
    }
    local_80[0] = local_40[0];
    local_88 = local_48;
    local_90 = local_50;
    local_50 = (char *)local_40;
  }
LAB_00419034:
  local_48 = 0;
  *local_50 = '\0';
  if (local_50 != (char *)local_40) {
    operator_delete(local_50);
  }
  if (local_88 == 0) {
    *(undefined1 *)*param_1 = 1;
    goto LAB_00419064;
  }
  local_20 = 0;
  local_30 = &local_20;
  local_28 = 0;
  local_8 = *(int *)param_1[1];
  *(int *)param_1[1] = local_8 + 1;
                    /* try { // try from 004190d0 to 0041922b has its CatchHandler @ 0041926c */
  cVar3 = FUN_004188b0(local_90,local_90 + local_88,&local_30,&local_10);
  if (cVar3 == '\0') {
LAB_004190dc:
    *(undefined1 *)*param_1 = 1;
  }
  else {
    FUN_0040e478(local_70,&local_30,0);
    std::__cxx11::string::operator=((string *)&local_30,(string *)local_70);
    if (local_70[0] != auStack_60) {
      operator_delete(local_70[0]);
    }
    if ((local_28 == 0) ||
       ((iVar4 = std::__cxx11::string::compare((string *)&local_30,"*"), iVar4 != 0 &&
        (lVar6 = std::__cxx11::string::find((string *)&local_30,'/',0), lVar6 == -1))))
    goto LAB_004190dc;
    lVar6 = param_1[2];
    plVar1 = *(long **)(lVar6 + 8);
    if (plVar1 != *(long **)(lVar6 + 0x10)) {
      *plVar1 = (long)(plVar1 + 2);
      if (local_30 == &local_20) {
        plVar1[2] = CONCAT71(uStack_1f,local_20);
        plVar1[3] = lStack_18;
      }
      else {
        *plVar1 = (long)local_30;
        plVar1[2] = CONCAT71(uStack_1f,local_20);
      }
      plVar1[1] = local_28;
      local_20 = 0;
      plVar1[4] = local_10;
      *(int *)(plVar1 + 5) = local_8;
      *(long *)(lVar6 + 8) = *(long *)(lVar6 + 8) + 0x30;
      goto LAB_00419064;
    }
    FUN_00418c80(lVar6,plVar1,&local_30);
  }
  if (local_30 != &local_20) {
    operator_delete(local_30);
  }
LAB_00419064:
  if (local_90 != (char *)local_80) {
    operator_delete(local_90);
  }
  return;
}

