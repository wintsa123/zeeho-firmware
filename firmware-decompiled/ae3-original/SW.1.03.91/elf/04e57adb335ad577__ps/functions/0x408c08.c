// 功能：功能未能确认；可见对 strdup、strchr 的调用。
// rea decompile_all
// name: FUN_00408c08
// address: 0x408c08
// body: available
// range: 0x408c08-0x409027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00408c08(long param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  byte *__s;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  size_t sVar7;
  size_t sVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined8 *puVar14;
  char *pcVar15;
  ulong __n;
  int iVar16;
  
  iVar16 = 0;
  __s = (byte *)strdup(*(char **)(param_1 + 0x18));
  bVar2 = true;
  pbVar4 = __s;
  while( true ) {
    if ((*pbVar4 < 0x2d) && ((1L << ((ulong)*pbVar4 & 0x3f) & 0x100100000601U) != 0)) {
      if (bVar2) {
        pcVar13 = "improper format list";
        free(__s);
        goto LAB_00408c74;
      }
      bVar2 = true;
    }
    else if (bVar2) {
      iVar16 = iVar16 + 1;
      bVar2 = false;
    }
    if (pbVar4[1] == 0) break;
    pbVar4 = pbVar4 + 1;
  }
  if (iVar16 == 0) {
    pcVar13 = "empty format list";
    free(__s);
LAB_00408c74:
    pcVar15 = *(char **)(param_1 + 0x18);
    pcVar5 = strchr(pcVar15,0x25);
    if (pcVar5 == (char *)0x0) {
      return pcVar13;
    }
    iVar16 = 0;
    pcVar13 = pcVar15;
    do {
      pcVar5 = pcVar13 + 1;
      if (*pcVar13 != '%') {
        if (*pcVar13 == '\0') {
LAB_00408cb8:
          __s = (byte *)strdup(pcVar15);
          goto LAB_00408cd4;
        }
        iVar16 = iVar16 + 1;
        pcVar13 = pcVar5;
        while( true ) {
          pcVar5 = pcVar13 + 1;
          cVar1 = *pcVar13;
          if (cVar1 == '%') break;
          pcVar13 = pcVar5;
          if (cVar1 == '\0') goto LAB_00408cb8;
        }
      }
      pcVar13 = pcVar5 + 1;
      iVar16 = iVar16 + 1;
      if (*pcVar5 == '\0') {
        return "improper AIX field descriptor";
      }
    } while( true );
  }
  if (bVar2) {
    *pbVar4 = 0;
  }
  pbVar4 = __s;
  while (iVar16 = iVar16 + -1, iVar16 != -1) {
    if (pbVar4 == (byte *)0x0) {
      FUN_00403b3c("ps/sortformat.c",0x107,"please report this bug");
    }
    pbVar6 = (byte *)strpbrk((char *)pbVar4," ,\t\n");
    if (iVar16 != 0 && pbVar6 != (byte *)0x0) {
      *pbVar6 = 0;
    }
    pcVar15 = strchr((char *)pbVar4,0x3d);
    pcVar13 = pcVar15;
    if (pcVar15 != (char *)0x0) {
      pcVar13 = pcVar15 + 1;
      *pcVar15 = '\0';
    }
    pcVar5 = strchr((char *)pbVar4,0x3a);
    pcVar15 = pcVar5;
    if (pcVar5 != (char *)0x0) {
      pcVar15 = pcVar5 + 1;
      *pcVar5 = '\0';
      sVar7 = strspn(pcVar15,"0123456789");
      sVar8 = strlen(pcVar15);
      if ((((sVar7 != sVar8) || (pcVar5[1] == '0')) || (pcVar5[1] == '\0')) ||
         (iVar3 = atoi(pcVar15), iVar3 < 1)) {
        pcVar13 = "column widths must be unsigned decimal numbers";
        free(__s);
        goto LAB_00408c74;
      }
    }
    plVar9 = (long *)FUN_00408acc(pbVar4,pcVar13);
    if (plVar9 == (long *)0x0) {
      if (DAT_00423520 == '\0') {
        snprintf(&DAT_00423520,0x50,"unknown user-defined format specifier \"%s\"",(char *)pbVar4);
      }
      pcVar13 = &DAT_00423520;
      free(__s);
      goto LAB_00408c74;
    }
    plVar10 = plVar9;
    if (pcVar15 == (char *)0x0) {
LAB_00408ecc:
      while( true ) {
        if ((long *)*plVar10 == (long *)0x0) break;
        plVar10 = (long *)*plVar10;
      }
    }
    else {
      if (*plVar9 != 0) {
        pcVar13 = "can not set width for a macro (multi-column) format specifier";
        free(__s);
        goto LAB_00408c74;
      }
      iVar3 = atoi(pcVar15);
      *(int *)(plVar9 + 3) = iVar3;
      if (iVar3 < 1) {
        FUN_00403b3c("ps/sortformat.c",0x12d,"please report this bug");
        goto LAB_00408ecc;
      }
    }
    *plVar10 = *(long *)(param_1 + 8);
    *(long **)(param_1 + 8) = plVar9;
    pbVar4 = pbVar6;
    if (pbVar6 != (byte *)0x0) {
      pbVar4 = pbVar6 + 1;
    }
  }
LAB_00408d54:
  free(__s);
  DAT_00423570 = 1;
  return (char *)0x0;
LAB_00408cd4:
  iVar16 = iVar16 + -1;
  if (iVar16 == -1) goto LAB_00408d54;
  if (*pcVar15 == '%') {
    if (pcVar15[1] == '%') {
      pcVar15 = pcVar15 + 1;
      *__s = 0x25;
      __n = 1;
      goto LAB_00408fb4;
    }
    lVar11 = FUN_004065a0();
    pcVar15 = pcVar15 + 2;
    if (lVar11 == 0) {
      free(__s);
      return "unknown AIX field descriptor";
    }
    puVar12 = (undefined8 *)FUN_00408acc(*(undefined8 *)(lVar11 + 8),*(undefined8 *)(lVar11 + 0x10))
    ;
    if (puVar12 == (undefined8 *)0x0) {
      free(__s);
      return "AIX field descriptor processing bug";
    }
    puVar14 = puVar12;
    while( true ) {
      if ((undefined8 *)*puVar14 == (undefined8 *)0x0) break;
      puVar14 = (undefined8 *)*puVar14;
    }
  }
  else {
    __n = strcspn(pcVar15,"%");
    memcpy(__s,pcVar15,__n);
LAB_00408fb4:
    __s[__n] = 0;
    pcVar15 = pcVar15 + __n;
    puVar12 = malloc(0x30);
    if (0x7fffffff < __n) {
      __n = 0x7fffffff;
    }
    *(int *)(puVar12 + 3) = (int)__n;
    pcVar13 = strdup((char *)__s);
    *puVar12 = 0;
    puVar12[1] = pcVar13;
    *(undefined4 *)((long)puVar12 + 0x24) = 0x40000000;
    puVar12[2] = 0;
    *(undefined8 *)((long)puVar12 + 0x1c) = 0x300000000;
    puVar14 = puVar12;
  }
  *puVar14 = *(undefined8 *)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar12;
  goto LAB_00408cd4;
}

