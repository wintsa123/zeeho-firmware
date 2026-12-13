// 功能：功能未能确认；可见对 std::__cxx11::string::_M_construct、memcpy 的调用。
// rea decompile_all
// name: FUN_0042f7c8
// address: 0x42f7c8
// body: available
// range: 0x42f7c8-0x42faab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42faa8 to 0x40d388 FUN_0040d388 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042f7c8(long param_1,byte param_2,byte param_3)

{
  undefined1 *puVar1;
  undefined1 *__n;
  collate *pcVar2;
  undefined1 *local_a8;
  undefined1 **local_a0;
  undefined8 local_98;
  undefined1 local_90 [8];
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined1 *puStack_58;
  undefined1 local_50 [16];
  undefined1 **local_40;
  undefined1 *local_38;
  undefined1 *local_30;
  undefined8 uStack_28;
  undefined1 *local_20;
  undefined8 local_18;
  undefined1 local_10 [8];
  undefined8 uStack_8;
  
  if (param_3 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_0040d388(8,"Invalid range in bracket expression.");
  }
  local_60 = local_50;
  std::__cxx11::string::_M_construct((string *)&local_60,1,param_2);
  __n = puStack_58;
  puVar1 = local_60;
                    /* try { // try from 0042f818 to 0042f81b has its CatchHandler @ 0042faac */
  pcVar2 = std::use_facet<std::__cxx11::collate<char>>(*(locale **)(param_1 + 0x68));
  local_80 = __n;
  local_40 = &local_30;
  if (__n < (undefined1 *)0x10) {
    if (__n == (undefined1 *)0x1) {
      local_30 = (undefined1 *)CONCAT71(local_30._1_7_,*puVar1);
    }
    else if (__n != (undefined1 *)0x0) goto LAB_0042fa30;
  }
  else {
                    /* try { // try from 0042fa20 to 0042fa23 has its CatchHandler @ 0042faac */
    local_40 = (undefined1 **)FUN_0040b5a0(&local_80,0);
    local_30 = local_80;
LAB_0042fa30:
    memcpy(local_40,puVar1,(size_t)__n);
  }
  *(undefined1 *)((long)local_40 + (long)local_80) = 0;
  local_38 = local_80;
                    /* try { // try from 0042f864 to 0042f867 has its CatchHandler @ 0042facc */
  (**(code **)(*(long *)pcVar2 + 0x18))
            (&local_a0,pcVar2,local_40,(undefined1 *)((long)local_40 + (long)local_80));
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  local_60 = local_50;
                    /* try { // try from 0042f8a4 to 0042f8a7 has its CatchHandler @ 0042faec */
  std::__cxx11::string::_M_construct((string *)&local_60,1,param_3);
  puVar1 = local_60;
                    /* try { // try from 0042f8b0 to 0042f8b3 has its CatchHandler @ 0042fb04 */
  pcVar2 = std::use_facet<std::__cxx11::collate<char>>(*(locale **)(param_1 + 0x68));
  local_a8 = puStack_58;
  local_40 = &local_30;
  if (puStack_58 < (undefined1 *)0x10) {
    if (puStack_58 == (undefined1 *)0x1) {
      local_30 = (undefined1 *)CONCAT71(local_30._1_7_,*puVar1);
      goto LAB_0042f8d8;
    }
    if (puStack_58 == (undefined1 *)0x0) goto LAB_0042f8d8;
  }
  else {
                    /* try { // try from 0042fa50 to 0042fa53 has its CatchHandler @ 0042fb04 */
    local_40 = (undefined1 **)FUN_0040b5a0(&local_a8,0);
    local_30 = local_a8;
  }
  memcpy(local_40,puVar1,(size_t)puStack_58);
LAB_0042f8d8:
  *(undefined1 *)((long)local_40 + (long)local_a8) = 0;
  local_38 = local_a8;
                    /* try { // try from 0042f8fc to 0042f8ff has its CatchHandler @ 0042fb20 */
  (**(code **)(*(long *)pcVar2 + 0x18))
            (&local_80,pcVar2,local_40,(undefined1 *)((long)local_40 + (long)local_a8));
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  local_18 = local_78;
  local_38 = (undefined1 *)local_98;
  local_40 = &local_30;
  if (local_a0 == (undefined1 **)local_90) {
    uStack_28 = uStack_88;
  }
  else {
    local_40 = local_a0;
  }
  local_20 = local_10;
  local_a0 = (undefined1 **)local_90;
  local_98 = 0;
  local_90[0] = 0;
  if (local_80 == local_70) {
    uStack_8 = uStack_68;
  }
  else {
    local_20 = local_80;
  }
  local_80 = local_70;
  local_78 = 0;
  local_70[0] = 0;
                    /* try { // try from 0042f9a0 to 0042f9a3 has its CatchHandler @ 0042fb40 */
  FUN_0042f3d8(param_1 + 0x30,&local_40);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
  if (local_a0 != (undefined1 **)local_90) {
    operator_delete(local_a0);
  }
  return;
}

