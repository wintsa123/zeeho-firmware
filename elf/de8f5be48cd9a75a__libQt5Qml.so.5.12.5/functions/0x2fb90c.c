// 功能：功能未能确认；可见调用方 QQmlPropertyCache::appendProperty。
// rea decompile_all
// name: FUN_002fb90c
// address: 0x2fb90c
// body: available
// range: 0x2fb90c-0x2fb9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fb90c(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  
  iVar2 = *(int *)(*param_1 + 4);
  uVar11 = *(uint *)(*param_1 + 8);
  cVar5 = FUN_001bd1f8();
  lVar6 = *param_1;
  uVar1 = iVar2 + 1;
  uVar11 = uVar11 & 0x7fffffff;
  if ((cVar5 == '\0') && (uVar1 <= uVar11)) {
    puVar7 = (undefined8 *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 0x20);
    if (puVar7 == (undefined8 *)0x0) goto LAB_002fb960;
    uVar4 = param_2[1];
    *puVar7 = *param_2;
    puVar7[1] = uVar4;
    uVar9 = param_2[2];
    uVar10 = param_2[3];
  }
  else {
    uVar4 = *param_2;
    uVar3 = param_2[1];
    uVar9 = param_2[2];
    uVar10 = param_2[3];
    if (uVar11 > uVar1 || uVar1 == uVar11) {
      uVar8 = *(uint *)(lVar6 + 8) & 0x7fffffff;
    }
    else {
      uVar8 = *(int *)(lVar6 + 4) + 1;
    }
    FUN_002fb718(param_1,*(int *)(lVar6 + 4),uVar8,(ulong)(uVar11 <= uVar1 && uVar1 != uVar11) << 3)
    ;
    lVar6 = *param_1;
    puVar7 = (undefined8 *)(lVar6 + *(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 4) * 0x20);
    if (puVar7 == (undefined8 *)0x0) goto LAB_002fb960;
    *puVar7 = uVar4;
    puVar7[1] = uVar3;
  }
  puVar7[2] = uVar9;
  puVar7[3] = uVar10;
LAB_002fb960:
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

