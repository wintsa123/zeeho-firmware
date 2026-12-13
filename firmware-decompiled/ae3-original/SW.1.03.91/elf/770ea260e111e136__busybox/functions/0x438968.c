// 功能：功能未能确认；可见对 strlen、strtok 的调用。
// rea decompile_all
// name: FUN_00438968
// address: 0x438968
// body: available
// range: 0x438968-0x438cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00438968(void)

{
  long lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  long lVar7;
  size_t sVar8;
  undefined1 *puVar9;
  long *plVar10;
  long lVar11;
  char *__s;
  undefined1 *puVar12;
  char *pcVar13;
  char *__s_00;
  undefined8 uVar14;
  undefined1 *puVar15;
  char *local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  
  uVar3 = FUN_004343c0();
  __s = (char *)*DAT_004bddd0;
  if (__s == (char *)0x0) {
    __s = (char *)FUN_00437fec(&DAT_0049adab);
LAB_004389a4:
    if (__s == (char *)0x0) {
      __s = (char *)(DAT_004be048 + 0x54);
    }
  }
  else if ((*__s == '-') && (__s[1] == '\0')) {
    uVar3 = uVar3 | 2;
    __s = (char *)FUN_00437fec(&DAT_004a363a);
    goto LAB_004389a4;
  }
  cVar2 = *__s;
  if (cVar2 == '/') goto LAB_00438ba4;
  if (cVar2 == '.') {
    cVar2 = __s[1];
    if ((cVar2 != '.') || (cVar2 = __s[2], cVar2 != '.')) {
      if (cVar2 == '/') goto LAB_00438ba4;
      if (cVar2 == '\0') goto LAB_00438ba4;
    }
  }
  else if (cVar2 == '\0') {
    pcVar13 = ".";
    goto LAB_004389e4;
  }
  pcVar13 = __s;
LAB_004389e4:
  local_88 = (char *)FUN_00437fec("CDPATH");
  do {
    if (local_88 == (char *)0x0) {
      __s = pcVar13;
      goto LAB_00438a98;
    }
    cVar2 = *local_88;
    __s = (char *)FUN_004368e0(&local_88,pcVar13);
    iVar4 = FUN_004076b0(__s,auStack_80);
  } while ((iVar4 < 0) || ((local_70 & 0xf000) != 0x4000));
  uVar5 = uVar3 | 2;
  if (cVar2 == ':' || cVar2 == '\0') {
    uVar5 = uVar3;
  }
  uVar3 = uVar5;
LAB_00438a98:
  do {
    lVar11 = DAT_004be048;
    *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
    if ((uVar3 & 1) == 0) {
      pcVar6 = (char *)FUN_00434000(__s);
      lVar1 = DAT_004be058;
      uVar14 = *(undefined8 *)(DAT_004be058 + 8);
      if (*__s != '/') {
        lVar7 = *(long *)(lVar11 + 0x20);
        if (lVar7 == lVar11 + 0x54) goto LAB_00438c54;
        uVar14 = FUN_00436394(lVar7,uVar14);
      }
      sVar8 = strlen(__s);
      puVar9 = (undefined1 *)FUN_00435fc4(sVar8 + 2,uVar14);
      lVar11 = *(long *)(lVar1 + 8);
      puVar15 = (undefined1 *)(lVar11 + 1);
      if (*__s == '/') {
        *puVar9 = 0x2f;
        puVar12 = puVar9 + 1;
        __s_00 = pcVar6 + 1;
        if ((__s[1] == '/') && (__s[2] != '/')) {
          puVar12 = puVar9 + 2;
          puVar9[1] = 0x2f;
          pcVar6 = pcVar6 + 2;
          goto LAB_00438b44;
        }
      }
      else {
        if (puVar9[-1] == '/') {
          puVar12 = puVar9;
        }
        else {
          *puVar9 = 0x2f;
          puVar12 = puVar9 + 1;
        }
        __s_00 = pcVar6;
        if ((puVar15 < puVar12) && (*(char *)(lVar11 + 1) == '/')) {
LAB_00438b44:
          puVar15 = (undefined1 *)(lVar11 + 2);
          __s_00 = pcVar6;
        }
      }
      pcVar6 = strtok(__s_00,"/");
      while (pcVar6 != (char *)0x0) {
        if (*pcVar6 == '.') {
          if (pcVar6[1] == '.') {
            puVar9 = puVar12;
            if (pcVar6[2] != '\0') goto LAB_00438c10;
            do {
              puVar12 = puVar9;
              if (puVar9 <= puVar15) break;
              puVar12 = puVar9 + -1;
              pcVar6 = puVar9 + -2;
              puVar9 = puVar12;
            } while (*pcVar6 != '/');
          }
          else if (pcVar6[1] != '\0') goto LAB_00438c10;
        }
        else {
LAB_00438c10:
          puVar9 = (undefined1 *)FUN_00436394(pcVar6,puVar12);
          *puVar9 = 0x2f;
          puVar12 = puVar9 + 1;
        }
        pcVar6 = strtok((char *)0x0,"/");
      }
      puVar12[-(ulong)(puVar15 < puVar12)] = 0;
      pcVar6 = *(char **)(lVar1 + 8);
      if (pcVar6 != (char *)0x0) {
        __s = pcVar6;
      }
    }
    else {
LAB_00438c54:
      pcVar6 = (char *)0x0;
    }
    uVar5 = chdir(__s);
    __s = (char *)(ulong)uVar5;
    if (uVar5 == 0) {
      FUN_00434ab4(pcVar6,1);
      lVar1 = DAT_004bde70;
      iVar4 = DAT_004bdd4c;
      for (lVar11 = 0; lVar11 != 0xf8; lVar11 = lVar11 + 8) {
        for (plVar10 = *(long **)(lVar1 + lVar11); plVar10 != (long *)0x0;
            plVar10 = (long *)*plVar10) {
          if ((*(int *)(plVar10 + 2) == 0) ||
             (((*(int *)(plVar10 + 2) == 2 && ((**(byte **)plVar10[1] >> 1 & 1) == 0)) &&
              (0 < iVar4)))) {
            *(undefined1 *)((long)plVar10 + 0x14) = 1;
          }
        }
      }
    }
    FUN_00432ef4();
    if (uVar5 == 0) {
      if ((uVar3 >> 1 & 1) != 0) {
        FUN_00434ba0("%s\n",*(undefined8 *)(DAT_004be048 + 0x20));
      }
      return 0;
    }
    FUN_00433874("can\'t cd to %s: %m",pcVar13);
LAB_00438ba4:
    pcVar13 = __s;
  } while( true );
}

