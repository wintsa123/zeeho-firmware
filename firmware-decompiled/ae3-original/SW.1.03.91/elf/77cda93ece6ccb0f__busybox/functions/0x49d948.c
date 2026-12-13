// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_0049d948
// address: 0x49d948
// body: available
// range: 0x49d948-0x49d9b3 inclusive
// range: 0x49d9b8-0x49dafb inclusive
// range: 0x49db00-0x49db53 inclusive
// range: 0x49db58-0x49db6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0049d948(undefined1 *param_1,ulong param_2,long param_3,long param_4)

{
  short sVar1;
  undefined1 uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ushort auStack_190 [128];
  
  if (param_2 == 1) {
    return param_1;
  }
  uVar11 = (ulong)(param_4 == 0);
  lVar3 = -(param_2 * 2 + 0x10 & 0xfffffffffffffff0);
  uVar13 = (param_4 == 0) + 1;
  FUN_00401980((long)auStack_190 + lVar3 + 0x100,0);
  uVar15 = uVar11;
LAB_0049d9e4:
  do {
    lVar12 = *(long *)(param_1 + uVar11 * 8);
    sVar1 = *(short *)((long)auStack_190 + uVar11 * 2 + lVar3 + 0x100) + 1;
    lVar5 = *(long *)(lVar12 + 0x28);
    *(short *)((long)auStack_190 + uVar11 * 2 + lVar3 + 0x100) = sVar1;
    if ((lVar12 == lVar5) && (*(int *)(lVar12 + 0x3dc) != -1)) {
      uVar14 = (uint)param_2;
joined_r0x0049da1c:
      uVar14 = uVar14 - 1;
      if ((uint)uVar15 < uVar14) {
        uVar10 = (ulong)uVar14;
        lVar5 = *(long *)(param_1 + uVar10 * 8);
        plVar6 = *(long **)(lVar5 + 0x3b8);
        if (plVar6 != (long *)0x0) {
          while( true ) {
            lVar8 = *plVar6;
            plVar6 = plVar6 + 1;
            if (lVar8 == 0) break;
            if (lVar12 == lVar8) goto LAB_0049da48;
          }
        }
        puVar9 = *(uint **)(lVar5 + 0x3c0);
        if (puVar9 != (uint *)0x0) {
          uVar4 = *puVar9;
          do {
            uVar4 = uVar4 - 1;
            if (uVar4 == 0xffffffff) goto joined_r0x0049da1c;
          } while (lVar12 != *(long *)(puVar9 + (ulong)uVar4 * 2 + 2));
          plVar6 = *(long **)(lVar12 + 0x3b8);
          if (plVar6 == (long *)0x0) {
LAB_0049da48:
            uVar7 = (ulong)(uVar14 - (uint)uVar15);
            uVar16 = (ulong)uVar13;
            FUN_00401640(param_1 + uVar11 * 8,param_1 + uVar16 * 8,uVar7 << 3);
            *(long *)(param_1 + uVar10 * 8) = lVar12;
            if (param_3 != 0) {
              uVar2 = *(undefined1 *)(param_3 + uVar11);
              FUN_00401640(param_3 + uVar11,param_3 + uVar16,uVar7);
              *(undefined1 *)(param_3 + uVar10) = uVar2;
            }
            if (param_2 - uVar11 <
                (ulong)*(ushort *)((long)auStack_190 + uVar16 * 2 + lVar3 + 0x100))
            goto LAB_0049d9cc;
            FUN_00401640((long)auStack_190 + uVar11 * 2 + lVar3 + 0x100,
                         (long)auStack_190 + uVar16 * 2 + lVar3 + 0x100,uVar7 << 1);
            *(short *)((long)auStack_190 + uVar10 * 2 + lVar3 + 0x100) = sVar1;
            goto LAB_0049d9e4;
          }
          do {
            lVar8 = *plVar6;
            plVar6 = plVar6 + 1;
            if (lVar8 == 0) goto LAB_0049da48;
          } while (lVar5 != lVar8);
        }
        goto joined_r0x0049da1c;
      }
    }
    if (param_2 == uVar13) {
      return (undefined1 *)(auStack_190 + 0x80);
    }
LAB_0049d9cc:
    uVar11 = (ulong)uVar13;
    uVar15 = (ulong)uVar13;
    uVar13 = uVar13 + 1;
    FUN_00401980((long)auStack_190 + uVar11 * 2 + lVar3 + 0x100,0,(param_2 - uVar11) * 2);
  } while( true );
}

