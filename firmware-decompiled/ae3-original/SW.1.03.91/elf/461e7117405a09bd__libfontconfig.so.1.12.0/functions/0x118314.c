// 功能：功能未能确认；可见对 FcLangSetHasLang、FcLangSetCompare 的调用。
// rea decompile_all
// name: FUN_00118314
// address: 0x118314
// body: available
// range: 0x118314-0x1183e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00118314(undefined8 param_1,undefined8 param_2,undefined1 (*param_3) [16])

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  iVar1 = FUN_0011af14();
  iVar2 = FUN_0011af14(param_2);
  if (iVar1 == 3) {
    if (iVar2 == 3) {
      iVar1 = FUN_001162cc(extraout_x1);
LAB_00118368:
      auVar6 = FUN_0011af14(param_2);
      *param_3 = auVar6;
      if (iVar1 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0x3ff0000000000000;
        if (iVar1 != 1) {
          uVar5 = 0x4000000000000000;
        }
      }
      goto LAB_0011838c;
    }
    if (iVar2 == 8) {
      uVar3 = extraout_x1_00;
      uVar4 = extraout_x1;
      goto LAB_001183a0;
    }
  }
  else if (iVar1 == 8) {
    if (iVar2 == 3) {
      uVar3 = extraout_x1;
      uVar4 = extraout_x1_00;
LAB_001183a0:
      iVar1 = FcLangSetHasLang(uVar3,uVar4);
      goto LAB_00118368;
    }
    if (iVar2 == 8) {
      iVar1 = FcLangSetCompare(extraout_x1);
      goto LAB_00118368;
    }
  }
  uVar5 = 0xbff0000000000000;
LAB_0011838c:
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar5;
  return auVar6;
}

