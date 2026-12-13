// 功能：功能未能确认；检查条件 param_1 < 0。
// rea decompile_all
// name: FUN_0019ec18
// address: 0x19ec18
// body: available
// range: 0x19ec18-0x19ed5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19ec64 to 0x19e9d8 FUN_0019e9d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019ec18(int param_1,long *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  if (param_1 < 0) {
    puVar1 = PTR_00246e40;
    lVar3 = tpidr_el0;
    uVar2 = 0x7f;
    if (*(int *)(puVar1 + lVar3) != 0x26) {
      uVar2 = 0xffffffffffffffff;
    }
    return uVar2;
  }
  lVar3 = *param_2;
  if (lVar3 < 0x12ff7b7) {
    if (0x12ff7b3 < lVar3) {
      return 0x7e;
    }
    if (lVar3 == 0x2468) {
      return 0xfffa;
    }
    if (lVar3 < 0x2469) {
      if ((lVar3 == 0x137f) || (lVar3 == 0x138f)) {
        return 0xfa;
      }
    }
    else {
      if (lVar3 == 0xef53) {
        uVar2 = FUN_0019e9d8(param_3,param_4);
        return uVar2;
      }
      if (lVar3 == 0x11954) {
        return 32000;
      }
      if (lVar3 == 0x2478) {
        return 0xfffa;
      }
    }
  }
  else {
    if (lVar3 == 0x52654973) {
      return 0xfc17;
    }
    if (lVar3 < 0x52654974) {
      uVar2 = 10000;
      if ((lVar3 == 0x12ff7b7) || (uVar2 = 65000, lVar3 == 0xbd00bd0)) {
        return uVar2;
      }
    }
    else {
      if (lVar3 == 0x58465342) {
        return 0x7fffffff;
      }
      if (lVar3 == 0xf2f52010) {
        return 32000;
      }
      if (lVar3 == 0x54190100) {
        return 32000;
      }
    }
  }
  return 0x7f;
}

