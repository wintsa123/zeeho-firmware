// 功能：功能未能确认；函数体调用了 FUN_00438090、FUN_00438368。
// rea decompile_all
// name: FUN_0044ce10
// address: 0x44ce10
// body: available
// range: 0x44ce10-0x44ce53 inclusive
// range: 0x44ce58-0x44cf13 inclusive
// range: 0x44cf18-0x44cf5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044ce10(long param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long *plVar10;
  uint uVar11;
  
  iVar7 = *(int *)(param_2 + 4);
  plVar10 = *(long **)(param_1 + 0x70);
  if (0 < iVar7) {
    lVar8 = 0;
    iVar9 = 0;
    do {
      while( true ) {
        lVar6 = *plVar10;
        uVar1 = *(uint *)(*(long *)(param_2 + 8) + lVar8);
        uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
        if (((*(char *)(lVar6 + uVar3 + 8) != '\b') ||
            (uVar11 = *(uint *)(lVar6 + uVar3), 0x3f < uVar11)) ||
           (((ulong)plVar10[0x12] >> ((ulong)uVar11 & 0x3f) & 1) == 0)) break;
        uVar11 = *(uint *)(param_1 + 0xac);
        if (uVar11 == *(uint *)(param_1 + 0xb0)) {
          uVar2 = uVar11 << 1;
          lVar6 = FUN_00438090(*(undefined8 *)(param_1 + 0xb8),
                               -(ulong)((uVar11 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                               (ulong)uVar2 << 3);
          if (lVar6 == 0) {
            return 0xc;
          }
          uVar11 = *(uint *)(param_1 + 0xac);
          *(uint *)(param_1 + 0xb0) = uVar2;
          *(long *)(param_1 + 0xb8) = lVar6;
        }
        else {
          lVar6 = *(long *)(param_1 + 0xb8);
        }
        uVar4 = FUN_00438368(1,0x20);
        *(undefined8 *)(lVar6 + (long)(int)uVar11 * 8) = uVar4;
        puVar5 = *(undefined4 **)(*(long *)(param_1 + 0xb8) + (long)(int)uVar11 * 8);
        if (puVar5 == (undefined4 *)0x0) {
          return 0xc;
        }
        iVar7 = *(int *)(param_2 + 4);
        iVar9 = iVar9 + 1;
        puVar5[1] = uVar1;
        lVar8 = lVar8 + 4;
        *(uint *)(param_1 + 0xac) = uVar11 + 1;
        *puVar5 = param_3;
        if (iVar7 <= iVar9) {
          return 0;
        }
      }
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 4;
    } while (iVar9 < iVar7);
  }
  return 0;
}

