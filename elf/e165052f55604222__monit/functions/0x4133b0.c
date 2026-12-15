// 功能：功能未能确认；可见调用方 yylex。
// rea decompile_all
// name: FUN_004133b0
// address: 0x4133b0
// body: available
// range: 0x4133b0-0x413477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004133b0(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  undefined **ppuVar10;
  long lVar11;
  long *extraout_x8;
  long *plVar12;
  undefined1 *unaff_x29;
  undefined1 *puVar13;
  undefined8 unaff_x30;
  undefined1 auVar14 [16];
  
  lVar5 = DAT_004a28d0;
  puVar7 = DAT_004a28c8;
  auVar14._8_8_ = param_2;
  auVar14._0_8_ = param_1;
  uVar4 = (undefined1)param_1;
  ppuVar8 = &PTR_s_WEBSOCKET_004a2000;
  *DAT_004a28c8 = DAT_004a28f0;
  plVar12 = (long *)(lVar5 + DAT_004a28d8 * 8);
  lVar5 = *(long *)(lVar5 + DAT_004a28d8 * 8);
  lVar11 = *(long *)(lVar5 + 8);
  if ((undefined1 *)(lVar11 + 2U) <= puVar7) {
LAB_00413458:
    puVar7[-1] = uVar4;
    uVar4 = puVar7[-1];
    yytext = param_2;
    ppuVar8[0x119] = puVar7 + -1;
    *(undefined1 *)(ppuVar8 + 0x11e) = uVar4;
    return;
  }
  ppuVar9 = (undefined **)(lVar11 + (DAT_004a28e0 + 2));
  puVar6 = (undefined1 *)(lVar11 + *(long *)(lVar5 + 0x18) + 2);
  puVar2 = (undefined1 *)register0x00000008;
  do {
    uVar4 = auVar14[0];
    lVar5 = *plVar12;
    ppuVar10 = *(undefined ***)(lVar5 + 8);
    puVar3 = puVar2;
    puVar13 = unaff_x29;
    if (ppuVar9 <= ppuVar10) {
      iVar1 = (int)ppuVar9;
      ppuVar9 = ppuVar8 + 0x116;
      param_2 = (long)((int)puVar6 - iVar1);
      puVar7 = puVar7 + param_2;
      param_2 = auVar14._8_8_ + param_2;
      puVar6 = *(undefined1 **)(lVar5 + 0x18);
      *(int *)(ppuVar8 + 0x11c) = (int)puVar6;
      *(int *)(lVar5 + 0x20) = (int)puVar6;
      if ((undefined1 *)((long)ppuVar10 + 2U) <= puVar7) goto LAB_00413458;
      puVar3 = puVar2 + -0x10;
      puVar13 = puVar2 + -0x10;
      *(undefined1 **)(puVar2 + -0x10) = unaff_x29;
      *(undefined8 *)(puVar2 + -8) = unaff_x30;
      unaff_x30 = 0x41344c;
      auVar14 = FUN_0040b064("flex scanner push-back overflow");
      plVar12 = extraout_x8;
    }
    ppuVar9 = (undefined **)((long)ppuVar9 + -1);
    puVar6 = puVar6 + -1;
    *puVar6 = *(undefined1 *)ppuVar9;
    puVar2 = puVar3;
    unaff_x29 = puVar13;
  } while( true );
}

