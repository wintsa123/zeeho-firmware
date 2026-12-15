// 功能：功能未能确认；函数体调用了 FUN_0036f210、FUN_00371818。
// rea decompile_all
// name: FUN_003718a4
// address: 0x3718a4
// body: available
// range: 0x3718a4-0x371a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003718a4(long *param_1)

{
  long lVar1;
  undefined1 uVar2;
  short *psVar3;
  ushort *puVar4;
  undefined2 *puVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar6 = 0;
  iVar7 = 0;
  while( true ) {
    lVar9 = *param_1;
    lVar8 = lVar9 + 0x10;
    if (*(int *)(*(long *)(lVar9 + 0x10) + 4) <= iVar7) break;
    psVar3 = (short *)FUN_0036f210(lVar8,iVar7);
    if (*psVar3 == -1) {
      if ((int)uVar6 != *(int *)((long)param_1 + 0xc)) {
        *(undefined4 *)(param_1[2] + (long)*(int *)((long)param_1 + 0xc) * 0x20 + -0x14) =
             *(undefined4 *)(param_1[2] + (-(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar6 << 5) + 8);
      }
      uVar6 = (ulong)*(uint *)((long)param_1 + 0xc);
    }
    else {
      local_20 = 0;
      local_18 = 0;
      local_10 = 0xffffffffffffffff;
      uStack_8 = 0x100000000;
      puVar4 = (ushort *)FUN_0036f210(lVar8,iVar7);
      local_18 = CONCAT44(local_18._4_4_,(uint)*puVar4);
      puVar5 = (undefined2 *)FUN_0036f210(lVar8,iVar7 + 1);
      local_18 = (ulong)CONCAT24(*puVar5,(undefined4)local_18);
      FUN_00371818(param_1 + 1,&local_20);
    }
    iVar7 = iVar7 + 1;
  }
  if ((int)uVar6 != *(int *)((long)param_1 + 0xc)) {
    *(undefined4 *)(param_1[2] + (long)*(int *)((long)param_1 + 0xc) * 0x20 + -0x14) =
         *(undefined4 *)(param_1[2] + (-(uVar6 >> 0x1f) & 0xffffffe000000000 | uVar6 << 5) + 8);
  }
  iVar7 = *(int *)((long)param_1 + 0xc);
  for (lVar8 = 0; (int)lVar8 < iVar7; lVar8 = lVar8 + 1) {
    lVar1 = param_1[2] + lVar8 * 0x20;
    uVar2 = FUN_0036e8f4(*(long *)(lVar9 + 8) + (long)*(int *)(lVar1 + 0xc) * 8,
                         *(long *)(lVar9 + 8) + (long)*(int *)(lVar1 + 8) * 8);
    *(undefined1 *)(lVar1 + 0x1d) = uVar2;
    *(undefined1 *)(lVar1 + 0x1e) = uVar2;
  }
  return;
}

