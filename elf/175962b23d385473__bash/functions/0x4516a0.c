// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: alias_expand
// address: 0x4516a0
// body: available
// range: 0x4516a0-0x451adf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

char * alias_expand(char *param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  char *__s;
  char *__dest;
  ushort **ppuVar9;
  long lVar10;
  size_t sVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  char *__s_00;
  int iVar15;
  
  uVar13 = 0;
  sVar8 = strlen(param_1);
  iVar12 = (int)sVar8 + 1;
  __s = (char *)xmalloc((long)iVar12);
  __dest = (char *)xmalloc((long)iVar12);
  *__s = '\0';
  iVar6 = 0;
  DAT_004b2538 = 1;
  do {
    *__dest = '\0';
    iVar15 = 0;
    bVar4 = false;
    iVar5 = iVar6;
    while( true ) {
      cVar2 = param_1[iVar5];
      if (cVar2 == '\0') break;
      if (bVar4) {
LAB_00451824:
        bVar4 = false;
      }
      else if (cVar2 == ' ' || cVar2 == '\t') {
        iVar15 = 0;
      }
      else if (cVar2 == '\\') {
        bVar1 = param_1[(long)iVar5 + 1];
        if (bVar1 == 0) {
LAB_0045183c:
          if (iVar6 != iVar5) goto LAB_00451850;
          if (param_1[iVar6] == '\0') goto LAB_00451738;
          iVar5 = iVar6;
          goto LAB_00451850;
        }
        ppuVar9 = __ctype_b_loc();
        if (((*ppuVar9)[bVar1] >> 10 & 1) == 0) {
          bVar4 = true;
        }
        else {
          iVar15 = iVar15 + 1;
        }
      }
      else if (cVar2 == '\'' || cVar2 == '\"') {
        iVar5 = FUN_00451268(param_1,iVar5);
        if (param_1[iVar5] == '\0') break;
        ppuVar9 = __ctype_b_loc();
        iVar15 = iVar15 + ((*ppuVar9)[(byte)param_1[(long)iVar5 + 1]] >> 10 & 1);
      }
      else if (iVar15 == 0) {
        lVar10 = mbschr("\r\n;|&(");
        if (lVar10 != 0) {
          DAT_004b2538 = DAT_004b2538 + 1;
          goto LAB_00451824;
        }
        goto LAB_0045183c;
      }
      iVar5 = iVar5 + 1;
    }
    if (iVar6 == iVar5) {
LAB_00451738:
      free(__dest);
      return __s;
    }
LAB_00451850:
    iVar3 = iVar5 - iVar6;
    sVar8 = strlen(__s);
    iVar7 = (int)sVar8;
    iVar15 = iVar3 + 1 + iVar7;
    if (iVar12 <= iVar15) {
      do {
        iVar12 = iVar12 + iVar3 + 0x32;
      } while (iVar12 <= iVar15);
      __s = (char *)xrealloc(__s,(long)iVar12);
    }
    strncpy(__s + iVar7,param_1 + iVar6,(long)iVar3);
    __s[iVar3 + iVar7] = '\0';
    if (DAT_004b2538 == 0) {
      uVar14 = 0;
      if (param_1[iVar5] != '\0') {
        lVar10 = mbschr("\r\n;|&(");
        uVar14 = (uint)(lVar10 != 0);
      }
    }
    else {
      uVar14 = 1;
    }
    iVar6 = iVar5;
    DAT_004b2538 = uVar14;
    while( true ) {
      if ((((param_1[iVar6] & 0xdfU) == 0) || (param_1[iVar6] == 9)) ||
         (lVar10 = mbschr(&DAT_00482c74), lVar10 != 0)) break;
      cVar2 = param_1[iVar6];
      if (cVar2 == '\\') {
        iVar6 = iVar6 + 1;
LAB_00451a44:
        if (param_1[iVar6] == '\0') break;
      }
      else if (cVar2 == '\'' || cVar2 == '\"') {
        iVar6 = FUN_00451268(param_1,iVar6);
        goto LAB_00451a44;
      }
      iVar6 = iVar6 + 1;
    }
    iVar15 = iVar6 - iVar5;
    if ((iVar15 == 0) && (param_1[iVar6] != '\0')) {
      iVar6 = iVar6 + 1;
      iVar15 = 1;
    }
    uVar13 = uVar13 | uVar14;
    strncpy(__dest,param_1 + iVar5,(long)iVar15);
    __dest[iVar15] = '\0';
    lVar10 = mbschr(__dest,0x5c);
    if (lVar10 != 0) {
      uVar13 = 0;
    }
    if (((*__dest == '\0') || ((uVar13 == 0 && (alias_expand_all == 0)))) ||
       (lVar10 = find_alias(__dest), lVar10 == 0)) {
      iVar3 = iVar6 - iVar5;
      sVar8 = strlen(__s);
      iVar7 = (int)sVar8;
      iVar15 = iVar3 + 1 + iVar7;
      if (iVar12 <= iVar15) {
        do {
          iVar12 = iVar12 + iVar7 + iVar3 + 0x32;
        } while (iVar12 <= iVar15);
        __s = (char *)xrealloc(__s,(long)iVar12);
      }
      uVar13 = 0;
      strncpy(__s + iVar7,param_1 + iVar5,(long)iVar3);
      __s[iVar3 + iVar7] = '\0';
    }
    else {
      __s_00 = *(char **)(lVar10 + 8);
      sVar8 = strlen(__s_00);
      sVar11 = strlen(__s);
      iVar5 = (int)sVar8;
      iVar15 = iVar5 + 3 + (int)sVar11;
      if (iVar12 <= iVar15) {
        do {
          iVar12 = iVar12 + iVar5 + 0x32;
        } while (iVar12 <= iVar15);
        __s = (char *)xrealloc(__s,(long)iVar12);
      }
      strcpy(__s + (int)sVar11,__s_00);
      if (iVar5 == 0) {
        uVar13 = 0;
      }
      if ((uVar13 == 0) || (__s_00[(long)iVar5 + -1] != ' ' && __s_00[(long)iVar5 + -1] != '\t')) {
        uVar13 = (uint)(alias_expand_all != 0);
      }
      else {
        uVar13 = 1;
      }
    }
    DAT_004b2538 = 0;
  } while( true );
}

