// 功能：功能未能确认；可见对 copy_redirect、dispose_redirects 的调用。
// rea decompile_all
// name: FUN_00429754
// address: 0x429754
// body: available
// range: 0x429754-0x4298f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4298f0 to 0x42b204 dispose_redirects (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00429754(long *param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar6 = (undefined8 *)0x0;
  puVar5 = (undefined8 *)0x0;
  DAT_004b0c60 = 0;
  while (param_1 != (long *)0x0) {
    iVar2 = (int)param_1[3];
    if (iVar2 == 4 || iVar2 == 8) {
      puVar4 = (undefined8 *)copy_redirect(param_1);
      *puVar4 = 0;
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = puVar4;
        puVar6 = puVar4;
      }
      else {
        *puVar6 = puVar4;
        puVar6 = puVar4;
      }
    }
    else if (((iVar2 == 0xe) && ((*(uint *)((long)param_1 + 0x14) & 1) == 0)) &&
            ((int)param_1[1] == 1)) {
      if (((*(byte **)param_1[4] != (byte *)0x0) &&
          (bVar3 = **(byte **)param_1[4], bVar3 != 0x7b && bVar3 != 0x7e)) &&
         ((uVar1 = bVar3 - 0x24 & 0xff, 0x3c < uVar1 ||
          ((0x10000000003ff201U >> ((ulong)uVar1 & 0x3f) & 1) == 0)))) {
        *(undefined4 *)(param_1 + 3) = 10;
      }
      FUN_00429268(param_1);
      *(undefined4 *)(param_1 + 3) = 0xe;
    }
    else {
      FUN_00429268(param_1);
    }
    param_1 = (long *)*param_1;
    if (param_1 != (long *)0x0) {
      FUN_00428e44(&DAT_00482157);
    }
  }
  if (puVar5 != (undefined8 *)0x0) {
    if (DAT_004b0c30 == 0) {
      FUN_00428e44(&DAT_00482157);
      puVar6 = puVar5;
      do {
        FUN_00429268(puVar6);
        FUN_00428e44(&DAT_0048326d);
        puVar6 = (undefined8 *)*puVar6;
      } while (puVar6 != (undefined8 *)0x0);
      DAT_004b0c60 = 1;
      dispose_redirects(puVar5);
      return;
    }
    DAT_004b0c38 = puVar5;
  }
  return;
}

