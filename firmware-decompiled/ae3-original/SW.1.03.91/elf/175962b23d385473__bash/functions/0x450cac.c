// 功能：功能未能确认；可见对 test_binop、test_unop 的调用。
// rea decompile_all
// name: FUN_00450cac
// address: 0x450cac
// body: available
// range: 0x450cac-0x450e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x450d38 to 0x450ab0 FUN_00450ab0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x450e00 to 0x4501f8 FUN_004501f8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x450e54 to 0x450be4 FUN_00450be4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00450cac(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong extraout_x1;
  ulong uVar8;
  undefined *puVar9;
  ulong uVar10;
  byte *pbVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 extraout_x8;
  
  puVar9 = &DAT_004b2000;
  uVar8 = 0;
  uVar14 = 1;
  uVar10 = (ulong)DAT_004b2508;
  uVar7 = (ulong)DAT_004b250c;
  lVar13 = DAT_004b2500;
LAB_00450cd4:
  iVar4 = (int)uVar10;
  if (iVar4 < (int)uVar7) goto LAB_00450cec;
  if ((int)uVar8 != 0) {
    *(int *)(puVar9 + 0x508) = iVar4;
    puVar9 = puVar9 + 0x3c0;
  }
  do {
    while( true ) {
      iVar4 = (int)uVar10;
      FUN_00450220();
      uVar7 = extraout_x1;
      uVar14 = extraout_x8;
LAB_00450cec:
      uVar5 = (ulong)iVar4;
      pbVar11 = *(byte **)(lVar13 + uVar5 * 8);
      bVar1 = *pbVar11;
      uVar12 = (uint)bVar1;
      iVar2 = (int)uVar7;
      if (bVar1 != 0x21) break;
      if (pbVar11[1] != 0) {
        if ((int)uVar8 != 0) {
          *(int *)(puVar9 + 0x508) = iVar4;
        }
LAB_00450d14:
        if ((iVar4 + 2 < iVar2) &&
           (uVar12 = (uint)bVar1, iVar2 = test_binop(*(undefined8 *)(lVar13 + (uVar5 + 1) * 8)),
           iVar2 != 0)) {
          uVar8 = FUN_00450ab0();
          return uVar8;
        }
        if ((uVar12 != 0x2d) || (pbVar11[2] != 0)) {
          *(int *)(puVar9 + 0x508) = iVar4 + 1;
          return (ulong)(uVar12 != 0);
        }
        iVar4 = test_unop(pbVar11);
        if (iVar4 != 0) {
          uVar8 = FUN_00450be4();
          return uVar8;
        }
        pcVar6 = "%s: unary operator expected";
        goto LAB_00450e00;
      }
      iVar4 = 0;
      while( true ) {
        iVar3 = (int)uVar5;
        uVar10 = uVar5 & 0xffffffff;
        if (((iVar2 <= iVar3) || (pcVar6 = *(char **)(lVar13 + uVar5 * 8), *pcVar6 != '!')) ||
           (pcVar6[1] != '\0')) {
          if (iVar4 != 0) {
            if ((int)uVar8 != 0) {
              *(int *)(puVar9 + 0x508) = iVar3;
            }
            iVar4 = FUN_00450cac();
            return (ulong)(iVar4 == 0);
          }
          goto LAB_00450cd4;
        }
        uVar8 = (ulong)(iVar3 + 1U);
        uVar5 = uVar5 + 1;
        if (iVar2 <= (int)uVar5) break;
        iVar4 = (int)uVar14 - iVar4;
        uVar8 = 1;
      }
      *(uint *)(puVar9 + 0x508) = iVar3 + 1U;
      puVar9 = puVar9 + 0x3c0;
    }
    if ((int)uVar8 != 0) {
      *(int *)(puVar9 + 0x508) = iVar4;
    }
    if ((bVar1 != 0x28) || (pbVar11[1] != 0)) goto LAB_00450d14;
    uVar12 = iVar4 + 1;
    uVar10 = (ulong)uVar12;
    *(uint *)(puVar9 + 0x508) = uVar12;
    uVar8 = 0;
  } while (iVar2 <= (int)uVar12);
  uVar8 = FUN_00450efc();
  pbVar11 = *(byte **)(*(long *)(puVar9 + 0x500) + (long)*(int *)(puVar9 + 0x508) * 8);
  if (pbVar11 == (byte *)0x0) {
    pcVar6 = "`)\' expected";
  }
  else {
    if ((*pbVar11 == 0x29) && (pbVar11[1] == 0)) {
      *(int *)(puVar9 + 0x508) = *(int *)(puVar9 + 0x508) + 1;
      return uVar8;
    }
    pcVar6 = "`)\' expected, found %s";
  }
LAB_00450e00:
                    /* WARNING: Subroutine does not return */
  FUN_004501f8(pcVar6,pbVar11);
}

