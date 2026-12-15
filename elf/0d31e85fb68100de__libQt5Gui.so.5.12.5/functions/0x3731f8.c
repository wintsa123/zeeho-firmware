// 功能：功能未能确认；函数体调用了 FUN_0036e184、FUN_0036e26c。
// rea decompile_all
// name: FUN_003731f8
// address: 0x3731f8
// body: available
// range: 0x3731f8-0x373353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003731f8(long *param_1,int param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  undefined8 uStack_20;
  long local_18;
  undefined4 local_10;
  int local_c;
  int iStack_8;
  
  uVar8 = (ulong)param_2;
  uVar10 = (ulong)param_3;
  lVar11 = param_1[2] + uVar8 * 0x20;
  lVar1 = param_1[2] + uVar10 * 0x20;
  lVar9 = *(long *)(*param_1 + 8);
  lVar15 = (long)*(int *)(lVar11 + 8) * 8;
  lVar14 = (long)*(int *)(lVar11 + 0xc) * 8;
  lVar13 = (long)*(int *)(lVar1 + 8) * 8;
  lVar11 = (long)*(int *)(lVar1 + 0xc) * 8;
  iVar3 = *(int *)(lVar9 + lVar15);
  iVar4 = *(int *)(lVar9 + lVar14);
  iVar5 = *(int *)(lVar9 + lVar13);
  iVar6 = *(int *)(lVar9 + lVar11);
  if (iVar4 < iVar3) {
    iVar4 = iVar3;
  }
  if (iVar5 < iVar6) {
    iVar6 = iVar5;
  }
  if (iVar6 < iVar4) {
    uVar2 = uVar10 | uVar8 << 0x20;
    if (param_3 < param_2) {
      uVar2 = uVar8 | uVar10 << 0x20;
    }
    plVar12 = param_1 + 0xb;
    cVar7 = FUN_0036e184(plVar12,uVar2);
    if (cVar7 == '\0') {
      FUN_0036e26c(plVar12);
      local_c = param_2;
      iStack_8 = param_3;
      FUN_0036dd80(&local_70,lVar9 + lVar15,lVar9 + lVar14,lVar9 + lVar13,lVar9 + lVar11);
      local_38 = local_70;
      uStack_30 = uStack_68;
      local_28 = local_60;
      uStack_20 = uStack_58;
      local_18 = local_50;
      if ((local_60 != 0) && (local_50 != 0)) {
        local_10 = *(undefined4 *)(*param_1 + 4);
        FUN_003730ec(param_1 + 9,&local_38);
        lVar11 = *param_1;
        local_40 = FUN_0036df14(&local_38);
        FUN_00372400(lVar11);
        return 1;
      }
    }
  }
  return 0;
}

