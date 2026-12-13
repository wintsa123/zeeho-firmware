// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace 的调用。
// rea decompile_all
// name: FUN_004146f0
// address: 0x4146f0
// body: available
// range: 0x4146f0-0x4147ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004146f0(undefined8 *param_1,undefined8 *param_2,ulong *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  char *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  pcVar6 = (char *)*param_2;
  uVar4 = *param_3;
  param_1 = (undefined8 *)*param_1;
  uVar7 = *param_5;
  uVar8 = *param_4;
  pcVar2 = pcVar6;
  if ((pcVar6 < pcVar6 + uVar4) && (*pcVar6 == ' ' || *pcVar6 == '\t')) {
    uVar5 = 0;
    do {
      pcVar2 = pcVar2 + 1;
      uVar5 = uVar5 + 1;
      if (uVar4 == uVar5) break;
    } while (*pcVar2 == ' ' || *pcVar2 == '\t');
  }
  else {
    uVar5 = 0;
  }
  if (uVar4 != 0) {
    uVar3 = uVar4 - 1;
    if (pcVar6[uVar4 - 1] == ' ' || pcVar6[uVar4 - 1] == '\t') {
      while (uVar3 != 0) {
        if (pcVar6[uVar3 - 1] != ' ' && pcVar6[uVar3 - 1] != '\t') goto LAB_004147b8;
        uVar3 = uVar3 - 1;
      }
    }
    else {
      uVar3 = uVar4;
LAB_004147b8:
      if (uVar5 < uVar3) {
        std::__cxx11::string::_M_replace
                  ((string *)*param_1,0,*(ulong *)((string *)*param_1 + 8),pcVar2,uVar3 - uVar5);
        puVar1 = (undefined8 *)param_1[2];
        *(undefined8 *)param_1[1] = uVar8;
        *puVar1 = uVar7;
        return;
      }
    }
  }
  puVar1 = (undefined8 *)param_1[2];
  *(undefined8 *)param_1[1] = uVar8;
  *puVar1 = uVar7;
  return;
}

