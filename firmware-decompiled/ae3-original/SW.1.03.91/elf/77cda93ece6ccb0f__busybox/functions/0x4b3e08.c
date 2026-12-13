// 功能：功能未能确认；可见将 0 写入 DAT_005292e8 的操作。
// rea decompile_all
// name: FUN_004b3e08
// address: 0x4b3e08
// body: available
// range: 0x4b3e08-0x4b4307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004b3f9c) */
/* WARNING: Removing unreachable block (ram,0x004b3fa4) */
/* WARNING: Removing unreachable block (ram,0x004b3fac) */
/* WARNING: Removing unreachable block (ram,0x004b3fc8) */
/* WARNING: Removing unreachable block (ram,0x004b3fb0) */
/* WARNING: Removing unreachable block (ram,0x004b4014) */
/* WARNING: Removing unreachable block (ram,0x004b4038) */
/* WARNING: Removing unreachable block (ram,0x004b3fc4) */

void FUN_004b3e08(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined **ppuVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long *plVar8;
  int *piVar9;
  undefined **ppuVar10;
  undefined8 uVar11;
  char *pcVar12;
  long lVar13;
  int *piVar14;
  long *plVar15;
  uint local_154;
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [312];
  
  lVar7 = FUN_004a5984(0x310);
  DAT_00529370 = lVar7;
  *(long *)(lVar7 + 0x20) = lVar7 + 0x54;
  *(long *)(lVar7 + 0x28) = lVar7 + 0x54;
  *(long *)(lVar7 + 0x2f0) = lVar7 + 0xe8;
  plVar8 = (long *)FUN_004a5984(0x220);
  DAT_00529368 = plVar8;
  *plVar8 = (long)(plVar8 + 4);
  plVar8[1] = (long)(plVar8 + 5);
  plVar8[3] = 0x1f8;
  plVar8[2] = (long)(plVar8 + 0x44);
  piVar9 = (int *)FUN_004a5984(0x2d8);
  ppuVar10 = (undefined **)&DAT_004cd178;
  piVar14 = piVar9 + 0x5a;
  DAT_00529378 = piVar9;
  do {
    ppuVar2 = ppuVar10 + 3;
    *piVar14 = *(int *)ppuVar10;
    *(undefined **)(piVar14 + 2) = ppuVar10[1];
    *(undefined **)(piVar14 + 4) = ppuVar10[2];
    ppuVar10 = ppuVar2;
    piVar14 = piVar14 + 8;
  } while (ppuVar2 != &PTR_s_end_of_file_004cd280);
  uVar11 = FUN_00401080(piVar9 + 0xb1,"LINENO=");
  *(undefined8 *)(piVar9 + 0x9c) = uVar11;
  DAT_00526e60 = FUN_004a5984(0x138);
  DAT_00526e78 = FUN_004a5984(0xf8);
  DAT_00526e88 = FUN_004c8154(0x17);
  iVar5 = FUN_00401e90(auStack_138);
  lVar7 = DAT_00529370;
  if (iVar5 != 0) {
    DAT_005292e8 = 0;
    DAT_005292cc = 0;
    FUN_004a8540();
    puVar4 = PTR_DAT_00525218;
    *(undefined4 *)(PTR_DAT_00525218 + 0x10) = 0;
    *(undefined4 *)(puVar4 + 0x14) = 0;
    while (piVar14 = DAT_00529378, (undefined8 *)PTR_DAT_00525218 != &DAT_00526da8) {
      FUN_004a86c4();
    }
    while (*(long *)(piVar14 + 6) != 0) {
      FUN_004a9258(0);
    }
    while (DAT_00526e70 != 0) {
      FUN_004b2b3c(0);
    }
    lVar7 = 0;
    goto LAB_004b4264;
  }
  *(undefined1 **)(DAT_00529370 + 0x38) = auStack_138;
  uVar6 = FUN_00445f90();
  *(undefined4 *)(lVar7 + 8) = uVar6;
  FUN_004ad4e8();
  FUN_004a9408(auStack_150);
  local_154 = 0;
  pcVar12 = (char *)*param_2;
  if (pcVar12 != (char *)0x0) {
    local_154 = (uint)(*pcVar12 == '-');
  }
  *(char **)(lVar7 + 0x30) = pcVar12;
  lVar13 = 0;
  DAT_00526d78 = param_2 + 1;
  do {
    lVar3 = lVar7 + lVar13;
    lVar13 = lVar13 + 1;
    *(undefined1 *)(lVar3 + 0x55) = 2;
  } while (lVar13 != 0xf);
  iVar5 = FUN_004aa03c(1,&local_154);
  if (iVar5 != 0) {
    FUN_004a7fcc(1);
  }
  plVar8 = DAT_00526d78;
  lVar13 = *(long *)(lVar7 + 0x18);
  if (*DAT_00526d78 == 0) {
    if (lVar13 != 0) {
      FUN_004a8ccc("%s requires an argument",&DAT_0050cd93);
    }
    *(undefined1 *)(lVar7 + 0x5b) = 1;
  }
  if ((((*(uint *)(lVar7 + 0x58) & 0xff0000ff) == 0x1000002) &&
      (iVar5 = FUN_0045fb18(0), iVar5 != 0)) && (iVar5 = FUN_0045fb18(1), iVar5 != 0)) {
    *(undefined1 *)(lVar7 + 0x58) = 1;
  }
  if (*(char *)(lVar7 + 0x59) == '\x02') {
    *(undefined1 *)(lVar7 + 0x59) = *(undefined1 *)(lVar7 + 0x58);
  }
  pcVar12 = (char *)(lVar7 + 0x55);
  do {
    if (*pcVar12 == '\x02') {
      *pcVar12 = '\0';
    }
    pcVar12 = pcVar12 + 1;
  } while (pcVar12 != (char *)(lVar7 + 100));
  if (lVar13 == 0) {
    plVar15 = plVar8;
    if (*(char *)(lVar7 + 0x5b) == '\0') {
      FUN_004a9468(*plVar8,0);
      goto LAB_004b41bc;
    }
  }
  else {
    plVar15 = plVar8 + 1;
    *(long *)(lVar7 + 0x18) = *plVar8;
    plVar1 = plVar8 + 1;
    plVar8 = plVar15;
    if (*plVar1 != 0) {
LAB_004b41bc:
      DAT_00526d60 = *plVar8;
      *(long *)(lVar7 + 0x30) = DAT_00526d60;
      plVar15 = plVar8 + 1;
    }
  }
  piVar14 = DAT_00529378;
  DAT_00529378[1] = 1;
  *(long **)(piVar14 + 4) = plVar15;
  piVar14[2] = -1;
  for (; *plVar15 != 0; plVar15 = plVar15 + 1) {
    *piVar14 = *piVar14 + 1;
  }
  FUN_004a9cc8();
  if (local_154 != 0) {
    FUN_004b29c8("/etc/profile");
    lVar7 = FUN_004ad44c(&DAT_0050cb10);
    if (lVar7 != 0) {
      FUN_004b29c8("$HOME/.profile");
    }
  }
  if (((*(char *)(DAT_00529370 + 0x58) != '\0') &&
      (pcVar12 = (char *)FUN_004ad44c(&DAT_0050cdb2), pcVar12 != (char *)0x0)) && (*pcVar12 != '\0')
     ) {
    FUN_004b29c8();
  }
  FUN_004a8b08(auStack_150);
  lVar7 = DAT_00529370;
  if (*(long *)(DAT_00529370 + 0x18) != 0) {
    FUN_004ae744(*(long *)(DAT_00529370 + 0x18),*(char *)(DAT_00529370 + 0x5b) == '\0');
  }
  if (*(char *)(lVar7 + 0x5b) != '\0') goto LAB_004b4268;
  if (*(long *)(lVar7 + 0x18) == 0) goto LAB_004b4268;
LAB_004b4264:
  do {
    FUN_004b2774();
LAB_004b4268:
    if (*(char *)(lVar7 + 0x58) != '\0') {
      lVar13 = FUN_004ad44c("HISTFILE");
      if (lVar13 == 0) {
        lVar13 = FUN_004ad44c(&DAT_0050cb10);
        if (lVar13 != 0) {
          *(int *)(lVar7 + 0x40) = *(int *)(lVar7 + 0x40) + 1;
          uVar11 = FUN_004a4a3c(lVar13,".ash_history");
          FUN_004a90a4("HISTFILE",uVar11);
          FUN_00437fd0(uVar11);
          FUN_004a8358();
          lVar13 = FUN_004ad44c("HISTFILE");
          if (lVar13 != 0) goto LAB_004b42d4;
        }
      }
      else {
LAB_004b42d4:
        *(long *)(DAT_00526e88 + 0x20) = lVar13;
      }
      FUN_004ad44c("HISTFILESIZE");
      lVar7 = DAT_00526e88;
      uVar6 = FUN_004c817c();
      *(undefined4 *)(lVar7 + 0x18) = uVar6;
    }
    FUN_004b27f8(1);
  } while( true );
}

