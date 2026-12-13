// 功能：功能未能确认；可见对 QHashedString::compare 的调用。
// rea decompile_all
// name: FUN_0038280c
// address: 0x38280c
// body: available
// range: 0x38280c-0x38299f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0038280c(long *param_1,long *param_2)

{
  byte *pbVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ushort *puVar7;
  ulong uVar8;
  ushort *puVar9;
  ulong *puVar10;
  long lVar11;
  long local_10;
  uint local_8;
  
  if ((int)param_1[1] == 0) {
    puVar10 = (ulong *)0x0;
  }
  else {
    local_10 = *param_2;
    lVar11 = *param_1;
    FUN_0021a4f0();
    local_8 = 0;
    puVar9 = (ushort *)(local_10 + *(long *)(local_10 + 0x10));
    puVar7 = puVar9 + *(int *)(local_10 + 4);
    uVar4 = QV4::String::toArrayIndex<QChar>((QChar *)puVar9,(QChar *)puVar7);
    if (uVar4 == 0xffffffff) {
      for (; puVar9 < puVar7; puVar9 = puVar9 + 1) {
        uVar4 = (uint)*puVar9 + uVar4 * 0x1f;
      }
    }
    local_8 = uVar4;
    FUN_0021a56c(&local_10);
    uVar2 = *(uint *)(param_1 + 1);
    uVar5 = 0;
    if (uVar2 != 0) {
      uVar5 = uVar4 / uVar2;
    }
    puVar10 = *(ulong **)(lVar11 + (ulong)(uVar4 - uVar5 * uVar2) * 8);
  }
  local_10 = *param_2;
  FUN_0021a4f0();
  local_8 = 0;
  for (; puVar10 != (ulong *)0x0; puVar10 = (ulong *)(*puVar10 & 0xfffffffffffffffc)) {
    uVar4 = (uint)puVar10[1];
    if (uVar4 == *(uint *)(local_10 + 4)) {
      uVar2 = *(uint *)((long)puVar10 + 0xc);
      puVar9 = (ushort *)(local_10 + *(long *)(local_10 + 0x10));
      uVar5 = local_8;
      if (local_8 == 0) {
        uVar5 = QV4::String::toArrayIndex<QChar>((QChar *)puVar9,(QChar *)(puVar9 + (int)uVar4));
        if (uVar5 == 0xffffffff) {
          for (puVar7 = puVar9; puVar7 < puVar9 + (int)uVar4; puVar7 = puVar7 + 1) {
            uVar5 = (uint)*puVar7 + uVar5 * 0x1f;
          }
        }
      }
      if (uVar2 == uVar5) {
        uVar8 = puVar10[3];
        if ((*puVar10 & 1) == 0) {
          uVar6 = 0;
          do {
            if (uVar6 == uVar4) goto LAB_00382980;
            puVar7 = puVar9 + uVar6;
            pbVar1 = (byte *)(uVar8 + uVar6);
            uVar6 = uVar6 + 1;
          } while (*puVar7 == (ushort)*pbVar1);
        }
        else {
          cVar3 = QHashedString::compare
                            ((QChar *)puVar9,(QChar *)(uVar8 + *(long *)(uVar8 + 0x10)),uVar4);
          if (cVar3 != '\0') break;
        }
      }
    }
  }
LAB_00382980:
  FUN_0021a56c(&local_10);
  return puVar10;
}

