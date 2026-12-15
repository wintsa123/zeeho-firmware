// 功能：功能未能确认；可见对 fflush、readline 的调用。
// rea decompile_all
// name: FUN_0041a080
// address: 0x41a080
// body: available
// range: 0x41a080-0x41a557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41a3e4 to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0041a080(long param_1,FILE *param_2)

{
  undefined *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  ushort **ppuVar8;
  __int32_t **pp_Var9;
  byte *__src;
  long lVar10;
  uint uVar11;
  ushort *puVar12;
  byte *__s;
  char *__s_00;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  undefined *local_20;
  int local_4;
  
  iVar13 = 0;
  local_20 = &DAT_00433e1c;
  iVar14 = 0;
  iVar3 = 0;
  iVar6 = 0;
  __s_00 = (char *)0x0;
  __s = (byte *)0x0;
  local_4 = 0;
LAB_0041a0dc:
  fflush(*(FILE **)(param_1 + 0x20));
  if (param_2 != (FILE *)0x0) {
    uVar11 = 100;
    if (__s == (byte *)0x0) {
      uVar11 = 0;
    }
    iVar5 = 0;
    goto LAB_0041a0f8;
  }
  puVar1 = &DAT_00433e08;
  if (0 < iVar6) {
    puVar1 = local_20;
  }
  free(__s);
  __s = (byte *)readline(puVar1);
  if (__s == (byte *)0x0) {
    if (DAT_00432980 != 0) {
      putchar(10);
    }
LAB_0041a170:
    if ((iVar6 != 0) && (iVar3 = FUN_00408f58(__s_00), iVar3 == 0)) {
      iVar3 = FUN_00414490(param_1,__s_00,param_2,iVar14);
      iVar13 = iVar13 + iVar3;
    }
LAB_0041a198:
    free(__s_00);
    free(__s);
    return 0 < iVar13;
  }
  if (*__s != 0) {
    add_history();
  }
LAB_0041a258:
  if (DAT_00433d38 != 0) {
    if (param_2 != (FILE *)0x0) goto LAB_0041a170;
    DAT_00433d38 = 0;
  }
  local_4 = local_4 + 1;
  if ((iVar6 == 0) && (iVar5 = FUN_00408f58(__s), iVar5 != 0)) {
    if ((*(uint *)(param_1 + 0x50) >> 6 & 1) != 0) {
      puts((char *)__s);
    }
    goto LAB_0041a294;
  }
  if ((*__s == 0x2e || *__s == 0x23) && (iVar6 == 0)) {
    if ((*(uint *)(param_1 + 0x50) >> 6 & 1) != 0) {
      puts((char *)__s);
    }
    if (*__s != 0x2e) goto LAB_0041a294;
    iVar5 = FUN_00414fe4(__s,param_1);
    if (iVar5 == 2) goto LAB_0041a198;
    if (iVar5 == 0) goto LAB_0041a528;
    iVar13 = iVar13 + 1;
    goto LAB_0041a294;
  }
  ppuVar8 = __ctype_b_loc();
  puVar12 = *ppuVar8;
  pbVar15 = __s;
  while( true ) {
    bVar2 = *pbVar15;
    if ((puVar12[bVar2] >> 0xd & 1) == 0) break;
    pbVar15 = pbVar15 + 1;
  }
  if ((bVar2 == 0x2f) && (iVar5 = FUN_00408f58(pbVar15 + 1), iVar5 != 0)) {
LAB_0041a344:
    if (__s_00 != (char *)0x0) {
      __s_00[iVar6] = ';';
      __s_00[(long)iVar6 + 1] = '\0';
      iVar5 = sqlite3_complete(__s_00);
      __s_00[iVar6] = '\0';
      if (iVar5 == 0) goto LAB_0041a354;
    }
    __s[0] = ';';
    __s[1] = '\0';
  }
  else {
    pp_Var9 = __ctype_tolower_loc();
    if ((((*pp_Var9)[bVar2] & 0xffU) == 0x67) &&
       ((((*pp_Var9)[pbVar15[1]] & 0xffU) == 0x6f && (iVar5 = FUN_00408f58(pbVar15 + 2), iVar5 != 0)
        ))) goto LAB_0041a344;
  }
LAB_0041a354:
  iVar5 = FUN_0040602c(__s);
  if (iVar3 <= iVar6 + iVar5 + 2) {
    iVar3 = iVar6 + iVar5 + 100;
    __s_00 = realloc(__s_00,(long)iVar3);
    if (__s_00 == (char *)0x0) {
      do {
        uVar11 = (uint)puVar12;
        FUN_0040a310();
        do {
          do {
            pcVar7 = fgets((char *)(__s + iVar5),uVar11 - iVar5,param_2);
            lVar10 = (long)iVar5;
            if (pcVar7 == (char *)0x0) {
              if (iVar5 == 0) {
                free(__s);
                __s = (byte *)0x0;
                goto LAB_0041a170;
              }
              __s[iVar5] = 0;
LAB_0041a1d0:
              if (__s == (byte *)0x0) goto LAB_0041a170;
              goto LAB_0041a258;
            }
            while( true ) {
              iVar5 = (int)lVar10;
              if (__s[lVar10] == 0) break;
              lVar10 = lVar10 + 1;
            }
            if ((iVar5 != 0) && (__s[lVar10 + -1] == 10)) {
              iVar4 = iVar5 + -1;
              if ((iVar4 != 0) && (__s[(long)iVar4 + -1] == 0xd)) {
                iVar4 = iVar5 + -2;
              }
              __s[iVar4] = 0;
              goto LAB_0041a1d0;
            }
LAB_0041a0f8:
          } while (iVar5 + 99 < (int)uVar11);
          uVar11 = (uVar11 + 0x32) * 2;
          __s = realloc(__s,(long)(int)uVar11);
          puVar12 = (ushort *)(ulong)uVar11;
        } while (__s != (byte *)0x0);
      } while( true );
    }
  }
  if (iVar6 == 0) {
    pbVar15 = __s;
    do {
      __src = pbVar15;
      iVar14 = (int)__src - (int)__s;
      if (*__src == 0) break;
      pbVar15 = __src + 1;
    } while (((*ppuVar8)[*__src] >> 0xd & 1) != 0);
    if (iVar3 < 1 || __s_00 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("nAlloc>0 && zSql!=0","shell.c",0x3cd2,"process_input");
    }
    iVar4 = -iVar14;
    memcpy(__s_00,__src,(long)((iVar5 + 1) - iVar14));
    iVar14 = local_4;
  }
  else {
    iVar4 = iVar6 + 1;
    __s_00[iVar6] = '\n';
    memcpy(__s_00 + iVar4,__s,(long)(iVar5 + 1));
  }
  iVar5 = iVar5 + iVar4;
  if (iVar5 == 0) {
LAB_0041a528:
    iVar6 = 0;
  }
  else {
    lVar10 = 0;
    do {
      if (iVar5 - iVar6 <= (int)lVar10) goto LAB_0041a488;
      lVar10 = lVar10 + 1;
    } while (__s_00[iVar6 + lVar10 + -1] != ';');
    iVar6 = sqlite3_complete(__s_00);
    if (iVar6 == 0) goto LAB_0041a488;
    iVar6 = FUN_00414490(param_1,__s_00,param_2,iVar14);
    iVar13 = iVar13 + iVar6;
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0040cb58();
      *(undefined4 *)(param_1 + 0x14) = 0;
      goto LAB_0041a528;
    }
    FUN_0040f224(param_1);
    iVar6 = 0;
  }
  goto LAB_0041a294;
LAB_0041a488:
  iVar6 = FUN_00408f58(__s_00);
  if (iVar6 != 0) {
    if ((*(uint *)(param_1 + 0x50) >> 6 & 1) != 0) {
      puts(__s_00);
    }
    goto LAB_0041a528;
  }
  iVar6 = iVar5;
LAB_0041a294:
  if (((iVar13 != 0) && (DAT_00433e00 != 0)) && ((param_2 != (FILE *)0x0 || (DAT_00432980 == 0))))
  goto LAB_0041a170;
  goto LAB_0041a0dc;
}

