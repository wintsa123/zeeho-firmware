// 功能：功能未能确认；可见将 0 写入 DAT_00525118 的操作。
// rea decompile_all
// name: FUN_00491558
// address: 0x491558
// body: available
// range: 0x491558-0x4916ab inclusive
// range: 0x4916b0-0x491797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x491788 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00491558(char *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  char *pcVar8;
  char cVar9;
  ulong uVar10;
  undefined1 auStack_c0 [128];
  
  DAT_00525108 = FUN_00494c60(DAT_00529dd8,DAT_00529db8,&DAT_00525100,&DAT_005250f8);
  puVar2 = (undefined8 *)FUN_00437870(0x18);
  lVar4 = DAT_00525100;
  DAT_00525110 = puVar2;
  if (puVar2 == (undefined8 *)0x0) {
    pcVar8 = "cannot create search path array";
  }
  else {
    uVar10 = (DAT_00525100 * 4 + 0x4fU) / 0x28;
    plVar3 = (long *)FUN_00437870(uVar10 * 0x280);
    *puVar2 = plVar3;
    if (plVar3 != (long *)0x0) {
      plVar3[1] = (long)"system search path";
      plVar3[2] = 0;
      plVar3[3] = (long)"/lib/";
      DAT_00529e28 = plVar3;
      plVar3[4] = 5;
      DAT_00525118 = 0;
      if (lVar4 != 0) {
        lVar6 = 0;
        plVar7 = plVar3 + 5;
        do {
          lVar6 = lVar6 + 1;
          *(undefined4 *)plVar7 = 0;
          plVar7 = (long *)((long)plVar7 + 4);
        } while (lVar6 != lVar4);
      }
      plVar7 = plVar3 + uVar10 * 5;
      *plVar3 = (long)plVar7;
      plVar7[3] = (long)"/usr/lib/";
      plVar7[4] = 9;
      lVar6 = 0;
      plVar7[1] = (long)"system search path";
      plVar7[2] = 0;
      puVar2[1] = plVar7;
      plVar7 = plVar7 + 5;
      if (lVar4 != 0) {
        do {
          lVar6 = lVar6 + 1;
          *(undefined4 *)plVar7 = 0;
          plVar7 = (long *)((long)plVar7 + 4);
        } while (lVar4 != lVar6);
      }
      plVar3[uVar10 * 5] = 0;
      puVar2[2] = 0;
      DAT_00528f28 = 9;
      if ((param_1 == (char *)0x0) || (cVar9 = *param_1, cVar9 == '\0')) {
        DAT_00525120 = (long *)0xffffffffffffffff;
        return;
      }
      lVar4 = FUN_00401240(param_1);
      uVar5 = FUN_00401d00(auStack_c0 + (0x80 - (lVar4 + 0x1fU & 0xfffffffffffffff0)),param_1,
                           lVar4 + 1);
      lVar4 = 1;
      do {
        bVar1 = cVar9 - 0x3a;
        param_1 = param_1 + 1;
        cVar9 = *param_1;
        if (bVar1 < 2) {
          lVar4 = lVar4 + 1;
        }
      } while (cVar9 != '\0');
      DAT_00525120 = (long *)FUN_00437870((lVar4 + 1) * 8);
      if (DAT_00525120 != (long *)0x0) {
        FUN_00491040(uVar5,DAT_00525120,&DAT_005079e0,DAT_00525130,"LD_LIBRARY_PATH",0,0);
        if (*DAT_00525120 == 0) {
          FUN_00437fd0();
          DAT_00525120 = (long *)0xffffffffffffffff;
        }
        DAT_00525128 = 0;
        return;
      }
    }
    pcVar8 = "cannot create cache for search path";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00495308(0xc,0,0,pcVar8);
}

