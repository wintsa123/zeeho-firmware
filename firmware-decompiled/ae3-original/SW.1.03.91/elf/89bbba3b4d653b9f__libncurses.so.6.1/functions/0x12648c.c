// 功能：功能未能确认；可见对 _nc_home_terminfo、strlen 的调用。
// rea decompile_all
// name: _nc_first_db
// address: 0x12648c
// body: available
// range: 0x12648c-0x1268e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1266cc to 0x113910 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _nc_first_db(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  undefined8 *puVar6;
  void *__ptr;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  size_t sVar13;
  ulong uVar14;
  char *pcVar15;
  char *pcVar16;
  long local_30 [4];
  char *local_10;
  char *pcStack_8;
  
  *param_1 = 0;
  lVar11 = (long)_DAT_0014b2c8;
  *param_2 = 0;
  if (lVar11 != 0) {
    cVar2 = FUN_00126308();
    if (cVar2 == '\0') {
      return;
    }
    FUN_00126214();
  }
  sVar13 = 0;
  local_30[0] = _DAT_0014b1d8;
  local_10 = "/usr/share/terminfo";
  pcStack_8 = "/usr/share/terminfo";
  FUN_0012624c("TERMINFO",1);
  local_30[1] = _DAT_0014b300;
  local_30[2] = _nc_home_terminfo();
  FUN_0012624c(&DAT_001330e1,2);
  FUN_0012624c("TERMINFO_DIRS",3);
  lVar11 = 0;
  local_30[3] = _DAT_0014b320;
  do {
    if (local_30[lVar11] == 0) {
      local_30[lVar11] = (long)&DAT_00134368;
    }
    plVar8 = local_30 + lVar11;
    lVar11 = lVar11 + 1;
    sVar5 = strlen((char *)*plVar8);
    sVar13 = sVar13 + sVar5 + 2;
  } while (lVar11 != 6);
  _DAT_0014b2c8 = malloc(sVar13);
  if (_DAT_0014b2c8 == (char *)0x0) {
    return;
  }
  *_DAT_0014b2c8 = '\0';
  lVar11 = 0;
  do {
    pcVar16 = _DAT_0014b2c8;
    pcVar15 = (char *)local_30[lVar11];
    if (*pcVar15 != '\0') {
      sVar13 = strlen(_DAT_0014b2c8);
      pcVar10 = pcVar16 + sVar13;
      if (pcVar10 != pcVar16) {
        pcVar16 = pcVar10 + 1;
        *pcVar10 = ':';
      }
      strcpy(pcVar16,pcVar15);
    }
    pcVar16 = _DAT_0014b2c8;
    lVar11 = lVar11 + 1;
  } while (lVar11 != 6);
  sVar13 = 2;
  for (pcVar15 = _DAT_0014b2c8; *pcVar15 != '\0'; pcVar15 = pcVar15 + 1) {
    if (*pcVar15 == ':') {
      sVar13 = sVar13 + 1;
    }
  }
  puVar6 = calloc(sVar13,8);
  _DAT_0014b2d0 = puVar6;
  __ptr = calloc(sVar13,0x80);
  if ((puVar6 == (undefined8 *)0x0) || (__ptr == (void *)0x0)) {
    free(pcVar16);
    _DAT_0014b2c8 = (char *)0x0;
  }
  else {
    *puVar6 = pcVar16;
    lVar11 = 0;
    uVar14 = 1;
    while( true ) {
      pcVar15 = _DAT_0014b2c8 + lVar11;
      pcVar16 = _DAT_0014b2c8 + lVar11;
      if (*pcVar16 == '\0') break;
      lVar11 = lVar11 + 1;
      if (*pcVar16 == ':') {
        uVar12 = -(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
        pcVar16 = *(char **)((long)_DAT_0014b2d0 + (uVar12 - 8));
        if (((long)pcVar15 - (long)pcVar16 != 3) ||
           ((iVar3 = strncmp(pcVar16,"b64:",4), iVar3 != 0 &&
            (iVar3 = strncmp(pcVar16,"hex:",4), iVar3 != 0)))) {
          *pcVar15 = '\0';
          uVar14 = (ulong)((int)uVar14 + 1);
          *(char **)((long)_DAT_0014b2d0 + uVar12) = _DAT_0014b2c8 + lVar11;
        }
      }
    }
    uVar14 = 0;
    while( true ) {
      puVar6 = _DAT_0014b2d0;
      uVar12 = -(uVar14 >> 0x1f) & 0xfffffff800000000 | uVar14 << 3;
      if (*(char **)((long)_DAT_0014b2d0 + uVar12) == (char *)0x0) break;
      if (**(char **)((long)_DAT_0014b2d0 + uVar12) == '\0') {
        pcVar16 = strdup("/usr/share/terminfo");
        *(char **)((long)puVar6 + uVar12) = pcVar16;
      }
      pcVar16 = *(char **)((long)puVar6 + uVar12);
      pcVar15 = pcVar16;
      while( true ) {
        pcVar10 = pcVar15 + 1;
        cVar2 = *pcVar15;
        if (cVar2 == '\0') break;
        pcVar15 = pcVar10;
        if (((cVar2 != '\\') || (*pcVar10 != '\n')) && (1 < (byte)(cVar2 - 9U))) {
          *pcVar16 = cVar2;
          pcVar16 = pcVar16 + 1;
        }
      }
      *pcVar16 = '\0';
      puVar6 = _DAT_0014b2d0;
      lVar11 = 0;
      plVar8 = (long *)((long)_DAT_0014b2d0 + uVar12);
      do {
        if ((int)uVar14 <= (int)lVar11) goto LAB_001267b8;
        puVar1 = puVar6 + lVar11;
        lVar11 = lVar11 + 1;
        iVar3 = strcmp((char *)*plVar8,(char *)*puVar1);
      } while (iVar3 != 0);
      uVar14 = (ulong)((int)uVar14 - 1);
      do {
        plVar7 = plVar8 + 1;
        *plVar8 = *plVar7;
        plVar8 = plVar8 + 1;
      } while (*plVar7 != 0);
LAB_001267b8:
      uVar14 = (ulong)((int)uVar14 + 1);
    }
    iVar3 = 0;
    while( true ) {
      lVar11 = (long)iVar3;
      pcVar16 = (char *)_DAT_0014b2d0[lVar11];
      if (pcVar16 == (char *)0x0) break;
      plVar8 = (long *)((long)__ptr + lVar11 * 0x80);
      iVar4 = strncmp(pcVar16,"b64:",4);
      if (((iVar4 == 0) || (iVar4 = strncmp(pcVar16,"hex:",4), iVar4 == 0)) ||
         ((iVar4 = FUN_0012d100(pcVar16,plVar8), iVar4 == 0 &&
          (((*(uint *)(plVar8 + 2) & 0xf000) == 0x4000 ||
           (((*(uint *)(plVar8 + 2) & 0xf000) == 0x8000 && (plVar8[6] != 0)))))))) {
        plVar7 = (long *)((long)__ptr + 8);
        plVar9 = plVar7 + (long)iVar3 * 0x10;
        for (; plVar9 != plVar7; plVar7 = plVar7 + 0x10) {
          if ((*plVar8 == plVar7[-1]) && (plVar8[1] == *plVar7)) goto LAB_00126848;
        }
      }
      else {
LAB_00126848:
        plVar8 = _DAT_0014b2d0 + lVar11;
        do {
          plVar7 = plVar8 + 1;
          *plVar8 = *plVar7;
          plVar8 = plVar8 + 1;
        } while (*plVar7 != 0);
        iVar3 = iVar3 + -1;
      }
      iVar3 = iVar3 + 1;
    }
    _DAT_0014b2d8 = iVar3;
    _DAT_0014b2e0 = time((time_t *)0x0);
  }
  free(__ptr);
  return;
}

