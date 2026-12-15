// 功能：功能未能确认；可见对 strsep、qsort 的调用。
// rea decompile_all
// name: FUN_00459d3c
// address: 0x459d3c
// body: available
// range: 0x459d3c-0x45a17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x459d98 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x459de0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x459f50 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00459d3c(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  void *__ptr;
  char *pcVar7;
  ulong uVar8;
  int *__base;
  ulong __nmemb;
  uint __c;
  long *plVar9;
  long lVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  int local_48;
  undefined4 local_44;
  char local_20 [8];
  char *pcStack_18;
  byte *local_10;
  char *local_8;
  
  uVar2 = FUN_0047c67c(param_2,"^b:c:f:d:sn",&pcStack_18,&pcStack_18,&pcStack_18,&local_10);
  lVar10 = (long)optind;
  plVar9 = (long *)(param_2 + lVar10 * 8);
  if ((uVar2 & 7) == 0) {
    pcVar5 = "expected a list of bytes, characters, or fields";
  }
  else {
    if ((uVar2 >> 3 & 1) == 0) {
      __c = 9;
    }
    else {
      __c = (uint)*local_10;
      if ((*local_10 != 0) && (local_10[1] != 0)) {
        pcVar5 = "the delimiter must be a single character";
        goto LAB_00459d98;
      }
    }
    if ((uVar2 >> 2 & 1) == 0) {
      __nmemb = (ulong)(uVar2 & 0x10);
      if ((uVar2 >> 4 & 1) != 0) {
        pcVar5 = "suppressing non-delimited lines makes sense%s";
LAB_00459de0:
                    /* WARNING: Subroutine does not return */
        FUN_004083a8(pcVar5," only when operating on fields");
      }
      if (__c != 9) {
        pcVar5 = "a delimiter may be specified%s";
        goto LAB_00459de0;
      }
    }
    else {
      __nmemb = 0;
    }
    __base = (int *)0x0;
    while( true ) {
      local_10 = (byte *)strsep(&pcStack_18,",");
      uVar2 = (uint)__nmemb;
      if (local_10 == (byte *)0x0) break;
      if (*local_10 != 0) {
        pcVar5 = strsep((char **)&local_10,"-");
        if ((*pcVar5 == '\0') || (iVar3 = FUN_004865fc(), iVar3 == 0)) {
          iVar3 = 0;
        }
        else {
          iVar3 = iVar3 + -1;
        }
        if (local_10 == (byte *)0x0) {
LAB_00459e28:
          iVar4 = -1;
        }
        else if (*local_10 == 0) {
          iVar4 = 0x7fffffff;
        }
        else {
          iVar4 = FUN_004865fc();
          if (iVar4 == 0) {
            iVar4 = 0x7fffffff;
          }
          iVar4 = iVar4 + -1;
          if (iVar3 == iVar4) goto LAB_00459e28;
        }
        __base = (int *)FUN_00486e7c(__base,0x804,__nmemb);
        __base[__nmemb * 2] = iVar3;
        __base[__nmemb * 2 + 1] = iVar4;
        __nmemb = (ulong)(uVar2 + 1);
      }
    }
    if (uVar2 != 0) {
      qsort(__base,__nmemb,8,FUN_00459d2c);
      if (*(long *)(param_2 + lVar10 * 8) == 0) {
        plVar9 = plVar9 + -1;
        *plVar9 = (long)&DAT_004aab40;
      }
      local_44 = 0;
      do {
        lVar10 = FUN_00486114(*plVar9);
        if (lVar10 == 0) {
          local_44 = 1;
        }
        else {
          iVar3 = 0;
          while (local_8 = (char *)FUN_0047bedc(lVar10), local_8 != (char *)0x0) {
            sVar6 = strlen(local_8);
            __ptr = (void *)FUN_00408b94((long)((int)sVar6 + 1));
            pcVar5 = local_8;
            uVar1 = DAT_004be484;
            if ((DAT_004be484 & 3) == 0) {
              if (__c == 10) {
                iVar4 = *__base;
                if (iVar4 <= iVar3) {
                  uVar8 = 0;
                  do {
                    if (iVar3 <= iVar4) goto LAB_0045a008;
                    iVar4 = iVar4 + 1;
                  } while (((iVar4 <= __base[uVar8 * 2 + 1]) && (__base[uVar8 * 2 + 1] != -1)) ||
                          ((uVar1 = (int)uVar8 + 1, uVar8 = (ulong)uVar1, uVar1 < uVar2 &&
                           (iVar4 = __base[uVar8 * 2], iVar4 <= iVar3))));
                }
              }
              else {
                local_20[0] = (char)__c;
                local_20[1] = 0;
                pcVar7 = strchr(local_8,__c);
                if (pcVar7 != (char *)0x0) {
                  pcVar7 = (char *)0x0;
                  iVar4 = -1;
                  local_48 = 0;
                  for (uVar8 = 0; local_8 != (char *)0x0 && (uint)uVar8 < uVar2;
                      uVar8 = (ulong)((uint)uVar8 + 1)) {
                    iVar12 = __base[uVar8 * 2];
                    do {
                      for (; local_8 != (char *)0x0 && iVar4 < iVar12; iVar4 = iVar4 + 1) {
                        pcVar7 = strsep(&local_8,local_20);
                      }
                      if ((pcVar7 != (char *)0x0 && iVar4 == iVar12) &&
                         (*(char *)((long)__ptr + (long)iVar4) == '\0')) {
                        if (local_48 != 0) {
                          putchar_unlocked(__c);
                        }
                        fputs_unlocked(pcVar7,stdout);
                        *(undefined1 *)((long)__ptr + (long)iVar4) = 0x58;
                        local_48 = local_48 + 1;
                      }
                      iVar12 = iVar12 + 1;
                    } while (((iVar12 <= __base[uVar8 * 2 + 1]) && (local_8 != (char *)0x0)) &&
                            (__base[uVar8 * 2 + 1] != -1));
                  }
                  goto LAB_00459f94;
                }
                if ((uVar1 >> 4 & 1) == 0) {
LAB_0045a008:
                  puts(pcVar5);
                }
              }
            }
            else {
              for (piVar11 = __base + 1; __base + 1 + __nmemb * 2 != piVar11; piVar11 = piVar11 + 2)
              {
                lVar13 = (long)piVar11[-1];
                do {
                  iVar4 = (int)lVar13;
                  if ((int)sVar6 <= iVar4) break;
                  if (*(char *)((long)__ptr + lVar13) == '\0') {
                    *(undefined1 *)((long)__ptr + lVar13) = 0x58;
                    putchar_unlocked((uint)(byte)local_8[lVar13]);
                  }
                  lVar13 = lVar13 + 1;
                } while (iVar4 + 1 <= *piVar11);
              }
LAB_00459f94:
              putchar_unlocked(10);
            }
            free(__ptr);
            iVar3 = iVar3 + 1;
            free(pcVar5);
          }
          FUN_0047b6e0(lVar10);
        }
        plVar9 = plVar9 + 1;
        if (*plVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0047b734(local_44);
        }
      } while( true );
    }
    pcVar5 = "missing list of positions";
    local_10 = (byte *)0x0;
  }
LAB_00459d98:
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar5);
}

