// 功能：功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00172f94
// address: 0x172f94
// body: available
// range: 0x172f94-0x173047 inclusive
// range: 0x173064-0x173073 inclusive
// range: 0x173254-0x17325b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00172f94(long param_1,long param_2,long *param_3,undefined8 param_4,ulong param_5,
                 uint param_6)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  code *UNRECOVERED_JUMPTABLE;
  code *extraout_x8;
  code *extraout_x8_00;
  ulong uVar7;
  ulong extraout_x9;
  ulong extraout_x9_00;
  long lVar8;
  long extraout_x10;
  long extraout_x10_00;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 auStack_410 [128];
  
  uVar7 = (ulong)param_6;
  UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_001d7de0)[*(uint *)(param_1 + 0x180)];
  lVar8 = -(uVar7 * 8 + 0x16 & 0xffffffff0);
  puVar5 = (undefined8 *)((long)auStack_410 + lVar8 + 0x400);
  uVar3 = uVar7 * 4 + 0x12 & 0x7fffffff0;
  puVar6 = (undefined1 *)((long)auStack_410 + (lVar8 - uVar3) + 0x400);
  for (lVar8 = 0; (uint)lVar8 < param_6; lVar8 = lVar8 + 1) {
    uVar9 = (ulong)*(uint *)((long)param_3 + 0xc);
    uVar2 = (int)param_3[1] + *(uint *)((long)param_3 + 0xc) * (int)param_4;
    auVar10._4_4_ = 0;
    auVar10._0_4_ = uVar2;
    auVar10._8_8_ = param_2;
    plVar4 = param_3;
    if ((uVar2 & 7) != 0) {
      auVar10 = FUN_00137d7c();
      plVar4 = param_3;
      UNRECOVERED_JUMPTABLE = extraout_x8;
      uVar7 = extraout_x9;
      lVar8 = extraout_x10;
      uVar9 = extraout_x11;
    }
    param_3 = plVar4 + 2;
    lVar1 = *plVar4 + (auVar10._0_8_ >> 3 & 0x1fffffff);
    auVar11._8_8_ = auVar10._8_8_;
    auVar11._0_8_ = lVar1;
    puVar5[lVar8] = lVar1;
    if ((uVar9 & 7) != 0) {
      auVar11 = FUN_00137da8();
      UNRECOVERED_JUMPTABLE = extraout_x8_00;
      uVar7 = extraout_x9_00;
      lVar8 = extraout_x10_00;
      uVar9 = extraout_x11_00;
    }
    param_2 = auVar11._8_8_;
    uVar3 = auVar11._0_8_;
    *(uint *)(puVar6 + lVar8 * 4) = (uint)(uVar9 >> 3) & 0x1fffffff;
  }
  while( true ) {
    uVar2 = (int)param_5 - 1;
    param_5 = (ulong)uVar2;
    if (uVar2 == 0xffffffff) {
      return;
    }
    if (param_6 != 0) break;
    param_2 = param_2 + uVar7 * 2;
  }
                    /* WARNING: Could not recover jumptable at 0x00173044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar3,param_2,*puVar5);
  return;
}

