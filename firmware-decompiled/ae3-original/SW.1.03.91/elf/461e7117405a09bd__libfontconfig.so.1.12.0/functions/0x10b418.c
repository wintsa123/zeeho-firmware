// 功能：功能未能确认；可见对 time、fputs 的调用。
// rea decompile_all
// name: FcConfigUptoDate
// address: 0x10b418
// body: available
// range: 0x10b418-0x10b52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FcConfigUptoDate(undefined8 *param_1)

{
  time_t tVar1;
  int iVar2;
  int iVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  
  tVar1 = time((time_t *)0x0);
  if ((param_1 == (undefined8 *)0x0) &&
     (param_1 = (undefined8 *)FUN_0010b3a0(), param_1 == (undefined8 *)0x0)) {
    return 0;
  }
  auVar4 = FUN_0010aa40(param_1[3]);
  iVar2 = auVar4._8_4_;
  auVar5 = FUN_0010aa40(*param_1);
  iVar3 = auVar5._8_4_;
  auVar6 = FUN_0010aa40(param_1[1]);
  if ((iVar2 == 0) || (auVar4._0_8_ - param_1[0xe] < 1)) {
    if ((iVar3 == 0) || (auVar5._0_8_ - param_1[0xe] < 1)) {
      if ((auVar6._8_4_ == 0) || (auVar6._0_8_ - param_1[0xe] < 1)) goto LAB_0010b510;
      if (iVar2 != 0) goto LAB_0010b4cc;
      if (iVar3 != 0) goto LAB_0010b4dc;
      goto LAB_0010b4ec;
    }
    if (iVar2 != 0) goto LAB_0010b4cc;
LAB_0010b4dc:
    if (auVar5._0_8_ - tVar1 < 1) goto LAB_0010b4e8;
  }
  else {
LAB_0010b4cc:
    if (auVar4._0_8_ - tVar1 < 1) {
      if (iVar3 != 0) goto LAB_0010b4dc;
LAB_0010b4e8:
      if (auVar6._8_4_ == 0) {
        return 0;
      }
LAB_0010b4ec:
      if (auVar6._0_8_ - tVar1 < 1) {
        return 0;
      }
    }
  }
  fputs("Fontconfig warning: Directory/file mtime in the future. New fonts may not be detected.\n",
        _stderr);
LAB_0010b510:
  param_1[0xe] = tVar1;
  return 1;
}

