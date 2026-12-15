// 功能：功能未能确认；可见对 imaxdiv 的调用。
// rea decompile_all
// name: FUN_00437da4
// address: 0x437da4
// body: available
// range: 0x437da4-0x437f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00437da4(void)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  long __numer;
  intmax_t __denom;
  uint uVar6;
  undefined *puVar7;
  undefined *puVar8;
  char *pcVar9;
  imaxdiv_t iVar10;
  
  puVar7 = &DAT_004b0000;
  __numer = FUN_00437d10();
LAB_00437dd4:
  do {
    iVar2 = DAT_004b0f48;
    pcVar9 = DAT_004b0f38;
    bVar3 = DAT_004b0f48 != 0x2f;
    if ((DAT_004b0f48 != 0x2a && bVar3) && (DAT_004b0f48 != 0x25)) {
      return __numer;
    }
    FUN_00436c68();
    __denom = FUN_00437d10();
    bVar4 = iVar2 == 0x25;
    if ((!(bVar4 || !bVar3)) || (__denom != 0)) {
      if ((!(!bVar4 || __numer != -0x8000000000000000)) && (__denom == -1)) {
        __numer = 0;
        goto LAB_00437dd4;
      }
      if (__numer != -0x8000000000000000 || bVar3) {
        if (iVar2 == 0x2a) goto LAB_00437f04;
        if (!(!bVar4 && bVar3)) goto LAB_00437ed8;
      }
      else {
        if (__denom == -1) goto LAB_00437ec4;
LAB_00437ed8:
        iVar10 = imaxdiv(__numer,__denom);
        __numer = iVar10.rem;
        if (iVar2 == 0x2f) {
          __numer = iVar10.quot;
        }
      }
    }
    else {
      if (DAT_004b0de8 == 0) break;
      if (iVar2 != 0x2a) {
LAB_00437ec4:
        __denom = 1;
        goto LAB_00437ed8;
      }
      __denom = 1;
LAB_00437f04:
      __numer = __numer * __denom;
    }
    DAT_004b0f4c = 6;
  } while( true );
  DAT_004b0df8 = pcVar9;
  uVar6 = 0;
LAB_00437e3c:
  uVar5 = uVar6;
  if (pcVar9 != (char *)0x0) goto LAB_00437e58;
  puVar8 = puVar7;
  if (uVar6 != 0) {
    *(undefined8 *)(puVar7 + 0xdf8) = 0;
    puVar8 = puVar7 + 0xdd8;
  }
LAB_00437e4c:
  uVar5 = FUN_00436af0("division by 0");
  puVar7 = puVar8;
LAB_00437e58:
  cVar1 = *pcVar9;
  if (cVar1 != '\0') {
    uVar6 = (uint)(cVar1 == ' ');
    if (cVar1 == '\t') {
      uVar6 = 1;
    }
    if (uVar6 != 0) goto code_r0x00437e84;
  }
  puVar8 = puVar7;
  if (uVar5 != 0) {
    puVar8 = puVar7 + 0xdd8;
    *(char **)(puVar7 + 0xdf8) = pcVar9;
  }
  goto LAB_00437e4c;
code_r0x00437e84:
  pcVar9 = pcVar9 + 1;
  goto LAB_00437e3c;
}

