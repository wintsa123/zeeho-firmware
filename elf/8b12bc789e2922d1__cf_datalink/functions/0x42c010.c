// 功能：功能未能确认；可见对 compare 的调用。
// rea decompile_all
// name: FUN_0042c010
// address: 0x42c010
// body: available
// range: 0x42c010-0x42c237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c010(long *param_1,undefined1 param_2,long param_3)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  collate *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  char *local_60;
  ulong local_58;
  char acStack_50 [16];
  char *local_40;
  ulong local_38;
  char acStack_30 [16];
  undefined1 *local_20;
  long lStack_18;
  undefined1 auStack_10 [16];
  
  lVar1 = *(long *)(param_1[7] + 0x38) + param_3 * 0x30;
  lVar5 = *(long *)(lVar1 + 0x10) * 0x18;
  lVar9 = *param_1 + lVar5;
  if (*(char *)(lVar9 + 0x10) != '\0') {
    lVar6 = param_1[3];
    lVar8 = param_1[5];
    lVar5 = *(long *)(*param_1 + lVar5);
    lVar9 = *(long *)(lVar9 + 8);
    if (lVar6 != lVar8) {
      if (lVar5 != lVar9) {
        lVar7 = lVar5;
        do {
          lVar6 = lVar6 + 1;
          if (lVar6 == lVar8) goto LAB_0042c098;
          lVar7 = lVar7 + 1;
        } while (lVar9 != lVar7);
      }
      lVar8 = lVar6;
    }
LAB_0042c098:
    pcVar4 = std::use_facet<std::__cxx11::collate<char>>
                       ((locale *)(*(long *)(param_1[6] + 0x10) + 0x50));
    local_20 = auStack_10;
    FUN_0040bd28(&local_20,lVar5,lVar9);
                    /* try { // try from 0042c0e0 to 0042c0e3 has its CatchHandler @ 0042c258 */
    (**(code **)(*(long *)pcVar4 + 0x18))(&local_60,pcVar4,local_20,local_20 + lStack_18);
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    lVar9 = param_1[3];
                    /* try { // try from 0042c108 to 0042c127 has its CatchHandler @ 0042c238 */
    pcVar4 = std::use_facet<std::__cxx11::collate<char>>
                       ((locale *)(*(long *)(param_1[6] + 0x10) + 0x50));
    local_20 = auStack_10;
    FUN_0040bd28(&local_20,lVar9,lVar8);
                    /* try { // try from 0042c144 to 0042c147 has its CatchHandler @ 0042c278 */
    (**(code **)(*(long *)pcVar4 + 0x18))(&local_40,pcVar4,local_20,local_20 + lStack_18);
    if (local_20 != auStack_10) {
      operator_delete(local_20);
    }
    if (local_58 == local_38) {
      iVar3 = std::char_traits<char>::compare(local_60,local_40,local_58);
      bVar2 = iVar3 == 0;
    }
    else {
      bVar2 = false;
    }
    if (local_40 != acStack_30) {
      operator_delete(local_40);
    }
    if (local_60 != acStack_50) {
      operator_delete(local_60);
    }
    if (!bVar2) {
      return;
    }
    lVar9 = param_1[3];
    if (lVar9 == lVar8) {
      FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 8));
    }
    else {
      param_1[3] = lVar8;
      FUN_0042b040(param_1,param_2,*(undefined8 *)(lVar1 + 8));
      param_1[3] = lVar9;
    }
  }
  return;
}

