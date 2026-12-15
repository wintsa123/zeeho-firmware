// 功能：功能未能确认；函数体调用了 FUN_004632d0、FUN_00463378。
// rea decompile_all
// name: FUN_00400e10
// address: 0x400e10
// body: available
// range: 0x400e10-0x400f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00400e10(uint *param_1,long param_2,uint *param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  long *plVar12;
  ulong uVar13;
  uint auStack_260 [128];
  
  uVar13 = param_2 - (long)param_1;
  lVar7 = FUN_004632d0("to_outpunct");
  uVar4 = FUN_00463378(0x2e,lVar7);
  uVar5 = FUN_00463378(0x2c,lVar7);
  if ((uVar13 < 0x8001) || (iVar6 = FUN_004633d8(uVar13), iVar6 != 0)) {
    bVar2 = true;
    puVar8 = (uint *)((long)auStack_260 + (0x200 - (uVar13 + 0x1e & 0xfffffffffffffff0)));
  }
  else {
    puVar8 = (uint *)FUN_00437870(uVar13);
    bVar2 = false;
    if (puVar8 == (uint *)0x0) {
      return param_1;
    }
  }
  puVar9 = (uint *)FUN_0043b060(puVar8,param_1,uVar13);
  lVar1 = tpidr_el0;
  plVar12 = *(long **)((undefined *)0x18 + lVar1);
  while( true ) {
    puVar11 = param_3 + -1;
    puVar9 = puVar9 + -1;
    if (puVar9 < puVar8) break;
    uVar10 = *puVar9;
    param_3 = puVar11;
    if (uVar10 - 0x30 < 10) {
      *puVar11 = *(uint *)(*plVar12 + (long)(int)(uVar10 + 3) * 8 + 0x40);
    }
    else {
      if (((lVar7 != 0) && ((uVar10 & 0xfffffffd) == 0x2c)) &&
         (bVar3 = uVar10 != 0x2e, uVar10 = uVar4, bVar3)) {
        uVar10 = uVar5;
      }
      *puVar11 = uVar10;
    }
  }
  if (!bVar2) {
    FUN_00437fd0(puVar8);
  }
  return param_3;
}

