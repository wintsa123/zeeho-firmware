// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: tilde_expand
// address: 0x138e08
// body: available
// range: 0x138e08-0x13906f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long tilde_expand(char *param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  size_t __n;
  char *pcVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  size_t __n_00;
  int iVar11;
  int iVar12;
  
  pcVar4 = strchr(param_1,0x7e);
  sVar5 = strlen(param_1);
  if (pcVar4 == (char *)0x0) {
    iVar12 = (int)sVar5 + 1;
  }
  else {
    iVar12 = (int)sVar5 + 0x10;
  }
  lVar6 = xmalloc((long)iVar12);
  iVar8 = 0;
  do {
    sVar5 = strlen(param_1);
    puVar2 = tilde_additional_prefixes;
    if (*param_1 == '~' || *param_1 == '\0') {
      iVar11 = 0;
    }
    else {
      iVar11 = (int)sVar5;
      if (tilde_additional_prefixes != (undefined *)0x0) {
        for (pcVar4 = param_1; iVar1 = (int)pcVar4 - (int)param_1, iVar1 < iVar11;
            pcVar4 = pcVar4 + 1) {
          puVar10 = (undefined8 *)puVar2;
          while (pcVar7 = (char *)*puVar10, pcVar7 != (char *)0x0) {
            puVar10 = puVar10 + 1;
            sVar5 = strlen(pcVar7);
            iVar3 = strncmp(pcVar4,pcVar7,sVar5);
            if (iVar3 == 0) {
              iVar11 = (int)sVar5 + -1 + iVar1;
              goto LAB_00138ef4;
            }
          }
        }
      }
    }
LAB_00138ef4:
    iVar1 = iVar8 + iVar11;
    if (iVar12 <= iVar1) {
      iVar12 = iVar12 + iVar11 + 0x14;
      lVar6 = xrealloc(lVar6,(long)(iVar12 + 1));
    }
    pcVar4 = param_1 + iVar11;
    strncpy((char *)(lVar6 + iVar8),param_1,(long)iVar11);
    sVar5 = strlen(pcVar4);
    puVar2 = tilde_additional_suffixes;
    lVar9 = 0;
    while( true ) {
      iVar8 = (int)lVar9;
      __n_00 = (size_t)iVar8;
      if (((int)sVar5 <= iVar8) || (pcVar4[lVar9] == '/')) break;
      puVar10 = (undefined8 *)puVar2;
      while ((puVar2 != (undefined *)0x0 && (pcVar7 = (char *)*puVar10, pcVar7 != (char *)0x0))) {
        __n = strlen(pcVar7);
        iVar3 = strncmp(pcVar4 + lVar9,pcVar7,__n);
        puVar10 = puVar10 + 1;
        if (iVar3 == 0) goto LAB_00138fb8;
      }
      lVar9 = lVar9 + 1;
    }
LAB_00138fb8:
    if (iVar11 == 0 && iVar8 == 0) {
      *(undefined1 *)(lVar6 + iVar1) = 0;
      return lVar6;
    }
    pcVar7 = (char *)xmalloc((long)(iVar8 + 1));
    strncpy(pcVar7,pcVar4,__n_00);
    pcVar7[__n_00] = '\0';
    param_1 = pcVar4 + __n_00;
    pcVar4 = (char *)tilde_expand_word(pcVar7);
    if (pcVar4 != (char *)0x0) {
      xfree(pcVar7);
      pcVar7 = pcVar4;
    }
    sVar5 = strlen(pcVar7);
    iVar8 = iVar1 + (int)sVar5;
    if (iVar12 <= iVar8) {
      iVar12 = iVar12 + (int)sVar5 + 0x14;
      lVar6 = xrealloc(lVar6,(long)(iVar12 + 1));
    }
    strcpy((char *)(lVar6 + iVar1),pcVar7);
    xfree(pcVar7);
  } while( true );
}

