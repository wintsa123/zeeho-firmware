// 功能：功能未能确认；可见对 valid_array_reference、find_variable 的调用。
// rea decompile_all
// name: bind_int_variable
// address: 0x433a54
// body: available
// range: 0x433a54-0x433b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long bind_int_variable(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  
  iVar3 = valid_array_reference(param_1,0);
  if (iVar3 == 0) {
    lVar4 = find_variable(param_1);
    bVar2 = false;
    uVar5 = 0;
    if (lVar4 != 0) goto LAB_00433abc;
LAB_00433af4:
    lVar4 = bind_variable(param_1,param_2,0);
  }
  else {
    bVar2 = true;
    lVar4 = array_variable_part(param_1,0,0);
    if (lVar4 == 0) {
      uVar5 = 0;
    }
    else {
LAB_00433abc:
      uVar1 = *(uint *)(lVar4 + 0x28);
      *(uint *)(lVar4 + 0x28) = uVar1 & 0xffffffef;
      uVar5 = uVar1 & 0x10;
      if ((uVar1 >> 2 & 1) == 0) {
        if (!bVar2) goto LAB_00433af4;
      }
      else if (!bVar2) {
        lVar4 = bind_array_variable(param_1,0,param_2,0);
        goto LAB_00433b0c;
      }
    }
    lVar4 = assign_array_element(param_1,param_2,0);
  }
LAB_00433b0c:
  if (lVar4 != 0) {
    if (uVar5 != 0) {
      *(uint *)(lVar4 + 0x28) = *(uint *)(lVar4 + 0x28) | 0x10;
    }
    uVar5 = *(uint *)(lVar4 + 0x28);
    *(uint *)(lVar4 + 0x28) = uVar5 & 0xffffefff;
    if ((uVar5 >> 0xb & 1) != 0) {
      internal_warning("%s: assigning integer to name reference",param_1);
    }
  }
  return lVar4;
}

