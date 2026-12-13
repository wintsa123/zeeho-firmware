// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: zip_file_set_external_attributes
// address: 0x1089bc
// body: available
// range: 0x1089bc-0x108abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
zip_file_set_external_attributes
          (long param_1,long param_2,undefined8 param_3,char param_4,uint param_5)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  char cVar7;
  
  lVar2 = FUN_00105f8c(param_1,param_2,0,0);
  if (lVar2 == 0) {
    return 0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x24) >> 1 & 1) != 0) {
    uVar4 = 0x19;
LAB_001089fc:
    zip_error_set(param_1 + 0x10,uVar4,0);
    return 0xffffffff;
  }
  lVar2 = *(long *)(param_1 + 0x58) + param_2 * 0x20;
  lVar5 = *(long *)(*(long *)(param_1 + 0x58) + param_2 * 0x20);
  if (lVar5 == 0) {
    cVar7 = '\x03';
    uVar6 = 0x81b60000;
  }
  else {
    cVar7 = *(char *)(lVar5 + 9);
    uVar6 = *(uint *)(lVar5 + 0x58);
  }
  puVar3 = *(uint **)(lVar2 + 8);
  if (param_4 == cVar7 && uVar6 == param_5) {
    if (puVar3 == (uint *)0x0) {
      return 0;
    }
    uVar1 = *puVar3;
    *puVar3 = uVar1 & 0xffffffef;
    if ((uVar1 & 0xffffffef) == 0) {
      FUN_00105694();
      *(undefined8 *)(lVar2 + 8) = 0;
      return 0;
    }
    *(char *)((long)puVar3 + 9) = cVar7;
    puVar3[0x16] = uVar6;
    return 0;
  }
  if (puVar3 == (uint *)0x0) {
    lVar5 = FUN_00105720(lVar5);
    *(long *)(lVar2 + 8) = lVar5;
    if (lVar5 == 0) {
      uVar4 = 0xe;
      goto LAB_001089fc;
    }
  }
  puVar3 = *(uint **)(lVar2 + 8);
  *(char *)((long)puVar3 + 9) = param_4;
  *puVar3 = *puVar3 | 0x10;
  puVar3[0x16] = param_5;
  return 0;
}

