// 功能：功能未能确认；可见对 bcmp 的调用。
// rea decompile_all
// name: FUN_001fbe90
// address: 0x1fbe90
// body: available
// range: 0x1fbe90-0x1fc02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001fbe90(uint param_1,void *param_2,size_t param_3,long *param_4,long param_5)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  
  uVar3 = FUN_001f8858(param_2,param_3);
  uVar10 = param_4[4];
  uVar6 = *(uint *)(*param_4 + 0x28);
  uVar2 = 0;
  if (uVar6 != 0) {
    uVar2 = uVar3 / uVar6;
  }
  uVar6 = *(uint *)(*param_4 + (ulong)(uVar3 - uVar2 * uVar6) * 4 + 0x78);
  if ((uVar6 == 0xffffffff) || (uVar5 = (ulong)uVar6, uVar10 < uVar5 + 0x1c)) {
    return 0;
  }
  lVar9 = param_4[1];
  iVar8 = 0;
  uVar7 = uVar10 / 0x28;
  while( true ) {
    lVar1 = lVar9 + uVar5;
    if ((((*(byte *)(lVar9 + uVar5) == param_1) && ((long)*(int *)(lVar1 + 4) == param_3)) &&
        (*(uint *)(lVar1 + 8) + param_3 <= uVar10)) &&
       (iVar4 = bcmp(param_2,(void *)(lVar9 + (ulong)*(uint *)(lVar1 + 8)),param_3), iVar4 == 0)) {
      uVar2 = *(uint *)(lVar1 + 0x14);
      uVar5 = (ulong)uVar2;
      if (((uVar5 + 0x18 <= uVar10) && (*(char *)(lVar9 + uVar5 + 0x12) != '\0')) &&
         ((uVar2 + *(int *)(lVar9 + (ulong)uVar2) <= uVar10 && (param_5 + 0x18 + uVar5 <= uVar10))))
      {
        return lVar9 + uVar5;
      }
    }
    uVar2 = *(uint *)(lVar1 + 0x10);
    if (uVar2 == uVar6) {
      return 0;
    }
    if (uVar7 == 0) break;
    if (iVar8 != 0) {
      if (uVar10 < (ulong)uVar6 + 0x1c) {
        return 0;
      }
      uVar6 = *(uint *)(lVar9 + (ulong)uVar6 + 0x10);
    }
    iVar8 = 1 - iVar8;
    if (uVar2 == 0xffffffff) {
      return 0;
    }
    uVar5 = (ulong)uVar2;
    uVar7 = uVar7 - 1;
    if (uVar10 < uVar5 + 0x1c) {
      return 0;
    }
  }
  return 0;
}

