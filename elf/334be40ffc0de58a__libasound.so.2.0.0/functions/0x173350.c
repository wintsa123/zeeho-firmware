// 功能：功能未能确认；检查 uVar1 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00173350
// address: 0x173350
// body: available
// range: 0x173350-0x17340b inclusive
// range: 0x173424-0x173433 inclusive
// range: 0x173614-0x17361b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00173350(long param_1,short *param_2,long *param_3,undefined8 param_4,ulong param_5,
                 uint param_6)

{
  uint uVar1;
  short *extraout_x1;
  long *plVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  code *extraout_x8;
  code *extraout_x8_00;
  ulong uVar5;
  ulong extraout_x9;
  ulong extraout_x9_00;
  long lVar6;
  long extraout_x10;
  long extraout_x10_00;
  ulong extraout_x11;
  ulong extraout_x11_00;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined8 auStack_410 [128];
  
  uVar5 = (ulong)param_6;
  UNRECOVERED_JUMPTABLE = (code *)(&PTR_LAB_001d7ee0)[*(uint *)(param_1 + 0x184)];
  lVar6 = -(uVar5 * 8 + 0x16 & 0xffffffff0);
  puVar3 = (undefined8 *)((long)auStack_410 + lVar6 + 0x400);
  puVar4 = (undefined1 *)((long)auStack_410 + (lVar6 - (uVar5 * 4 + 0x12 & 0x7fffffff0)) + 0x400);
  for (lVar6 = 0; (uint)lVar6 < param_6; lVar6 = lVar6 + 1) {
    uVar7 = (ulong)*(uint *)((long)param_3 + 0xc);
    uVar1 = (int)param_3[1] + *(uint *)((long)param_3 + 0xc) * (int)param_4;
    auVar8._4_4_ = 0;
    auVar8._0_4_ = uVar1;
    auVar8._8_8_ = param_2;
    plVar2 = param_3;
    if ((uVar1 & 7) != 0) {
      auVar8 = FUN_00137d7c();
      plVar2 = param_3;
      UNRECOVERED_JUMPTABLE = extraout_x8;
      uVar5 = extraout_x9;
      lVar6 = extraout_x10;
      uVar7 = extraout_x11;
    }
    param_2 = auVar8._8_8_;
    param_3 = plVar2 + 2;
    puVar3[lVar6] = *plVar2 + (auVar8._0_8_ >> 3 & 0x1fffffff);
    if ((uVar7 & 7) != 0) {
      FUN_00137da8();
      param_2 = extraout_x1;
      UNRECOVERED_JUMPTABLE = extraout_x8_00;
      uVar5 = extraout_x9_00;
      lVar6 = extraout_x10_00;
      uVar7 = extraout_x11_00;
    }
    *(uint *)(puVar4 + lVar6 * 4) = (uint)(uVar7 >> 3) & 0x1fffffff;
  }
  while( true ) {
    uVar1 = (int)param_5 - 1;
    param_5 = (ulong)uVar1;
    if (uVar1 == 0xffffffff) {
      return;
    }
    if (param_6 != 0) break;
    param_2 = param_2 + uVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00173408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((long)*param_2,param_2,*puVar3);
  return;
}

