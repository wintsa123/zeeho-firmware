// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004ade1c
// address: 0x4ade1c
// body: available
// range: 0x4ade1c-0x4ae1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004ade1c(void)

{
  int iVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  char *pcVar10;
  long *plVar11;
  long lVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  undefined1 *puVar16;
  char *pcVar17;
  char *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  uVar4 = FUN_004a97f0();
  pcVar13 = (char *)*DAT_00526d78;
  if (pcVar13 == (char *)0x0) {
    pcVar13 = (char *)FUN_004ad44c(&DAT_0050cb10);
LAB_004ade84:
    if (pcVar13 == (char *)0x0) {
      pcVar13 = (char *)(DAT_00529370 + 0x54);
    }
  }
  else if ((*pcVar13 == '-') && (pcVar13[1] == '\0')) {
    uVar4 = uVar4 | 2;
    pcVar13 = (char *)FUN_004ad44c(&DAT_0050c875);
    goto LAB_004ade84;
  }
  cVar3 = *pcVar13;
  pcVar6 = pcVar13;
  if (cVar3 != '/') {
    if (cVar3 == '.') {
      cVar3 = pcVar13[1];
      if (((cVar3 != '.') || (cVar3 = pcVar13[2], cVar3 != '.')) &&
         ((cVar3 == '/' || (cVar3 == '\0')))) {
LAB_004adf24:
        pcVar6 = pcVar13;
        goto LAB_004adf28;
      }
    }
    else if (cVar3 == '\0') {
      pcVar13 = ".";
    }
    local_88 = (char *)FUN_004ad44c("CDPATH");
    do {
      if (local_88 == (char *)0x0) goto LAB_004adf24;
      cVar3 = *local_88;
      pcVar6 = (char *)FUN_004abd00(&local_88,pcVar13);
      iVar5 = FUN_0045e770(pcVar6,auStack_80);
    } while ((iVar5 < 0) || ((local_70 & 0xf000) != 0x4000));
    uVar4 = uVar4 | (uint)(cVar3 != '\0' && cVar3 != ':') << 1;
  }
LAB_004adf28:
  lVar12 = DAT_00529370;
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  pcVar10 = pcVar6;
  pcVar17 = (char *)0x0;
  if ((uVar4 & 1) != 0) goto LAB_004ae0bc;
  lVar7 = FUN_004a9438(pcVar6);
  lVar2 = DAT_00529368;
  uVar15 = *(undefined8 *)(DAT_00529368 + 8);
  if (*pcVar6 == '/') {
LAB_004adf8c:
    lVar12 = FUN_00401240(pcVar6);
    puVar9 = (undefined1 *)FUN_004ab3ec(lVar12 + 2,uVar15);
    lVar12 = *(long *)(lVar2 + 8);
    puVar16 = (undefined1 *)(lVar12 + 1);
    if (*pcVar6 == '/') {
      *puVar9 = 0x2f;
      puVar14 = puVar9 + 1;
      lVar8 = lVar7 + 1;
      if ((pcVar6[1] == '/') && (pcVar6[2] != '/')) {
        puVar14 = puVar9 + 2;
        puVar9[1] = 0x2f;
        lVar8 = lVar7 + 2;
        puVar16 = (undefined1 *)(lVar12 + 2);
      }
    }
    else {
      puVar14 = puVar9;
      if (puVar9[-1] != '/') {
        puVar14 = puVar9 + 1;
        *puVar9 = 0x2f;
      }
      lVar8 = lVar7;
      if (puVar16 < puVar14) {
        if (*(char *)(lVar12 + 1) == '/') {
          puVar16 = (undefined1 *)(lVar12 + 2);
        }
      }
    }
    pcVar10 = (char *)FUN_0043aec0(lVar8,&DAT_0050ebb7);
    while (pcVar10 != (char *)0x0) {
      if (*pcVar10 == '.') {
        if (pcVar10[1] == '.') {
          puVar9 = puVar14;
          if (pcVar10[2] != '\0') goto LAB_004ae084;
          do {
            puVar14 = puVar9;
            if (puVar9 <= puVar16) break;
            puVar14 = puVar9 + -1;
            pcVar10 = puVar9 + -2;
            puVar9 = puVar14;
          } while (*pcVar10 != '/');
        }
        else if (pcVar10[1] != '\0') goto LAB_004ae084;
      }
      else {
LAB_004ae084:
        puVar9 = (undefined1 *)FUN_004ab7c0(pcVar10,puVar14);
        puVar14 = puVar9 + 1;
        *puVar9 = 0x2f;
      }
      pcVar10 = (char *)FUN_0043aec0(0,&DAT_0050ebb7);
    }
    puVar14[-(ulong)(puVar16 < puVar14)] = 0;
    pcVar10 = *(char **)(lVar2 + 8);
    if (pcVar10 != (char *)0x0) {
      pcVar17 = pcVar10;
      goto LAB_004ae0bc;
    }
  }
  else {
    lVar8 = *(long *)(lVar12 + 0x20);
    if (lVar8 != lVar12 + 0x54) {
      uVar15 = FUN_004ab7c0(lVar8,uVar15);
      goto LAB_004adf8c;
    }
  }
  pcVar10 = pcVar6;
  pcVar17 = (char *)0x0;
LAB_004ae0bc:
  iVar5 = FUN_00402570(pcVar10);
  if (iVar5 == 0) goto LAB_004ae0e4;
  while (FUN_004a8358(), iVar5 != 0) {
    FUN_004a8ccc("can\'t cd to %s: %m",pcVar13);
LAB_004ae0e4:
    FUN_004a9ebc(pcVar17,1);
    lVar2 = DAT_00526e78;
    iVar1 = DAT_00526cc0;
    for (lVar12 = 0; lVar12 != 0xf8; lVar12 = lVar12 + 8) {
      for (plVar11 = *(long **)(lVar2 + lVar12); plVar11 != (long *)0x0; plVar11 = (long *)*plVar11)
      {
        if ((*(int *)(plVar11 + 2) == 0) ||
           (((*(int *)(plVar11 + 2) == 2 && ((**(byte **)plVar11[1] >> 1 & 1) == 0)) && (0 < iVar1))
           )) {
          *(undefined1 *)((long)plVar11 + 0x14) = 1;
        }
      }
    }
  }
  if ((uVar4 >> 1 & 1) != 0) {
    FUN_004a9fa8(&DAT_0050f017,*(undefined8 *)(DAT_00529370 + 0x20));
  }
  return 0;
}

