// 功能：功能未能确认；可见对 __assert_fail、strncpy 的调用。
// rea decompile_all
// name: FUN_001c9a08
// address: 0x1c9a08
// body: available
// range: 0x1c9a08-0x1c9e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c9e78 to 0x193ae0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001c9a08(long *param_1,uint param_2,long *param_3,undefined4 *param_4)

{
  long *plVar1;
  char *__nptr;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  char *pcVar9;
  char *__dest;
  int iVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong __n;
  char *local_30;
  char *local_8;
  
  if (param_1 == (long *)0x0) {
    local_30 = (char *)0x0;
  }
  else {
    plVar8 = param_1;
    if (param_4 == (undefined4 *)0x0) {
      lVar6 = 0;
    }
    else {
      lVar6 = 0;
      if (param_1[3] == 0) {
        uVar5 = (param_2 ^ 1) & 1;
        if ((int)param_1[2] != 0) {
          uVar5 = 1;
        }
        if (uVar5 != 0) {
          *param_4 = 0;
          if (param_3 != (long *)0x0) {
            *param_3 = param_1[1];
          }
          return (char *)*param_1;
        }
      }
    }
    do {
      if (*plVar8 == 0) break;
      plVar1 = plVar8 + 3;
      lVar6 = lVar6 + plVar8[1];
      plVar8 = (long *)*plVar1;
    } while ((long *)*plVar1 != (long *)0x0);
    local_30 = malloc(lVar6 + 1);
    __dest = local_30;
    if (local_30 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("str","libplist/src/xplist.c",0x30d,"text_parts_get_content");
    }
    do {
      while( true ) {
        if ((char *)*param_1 == (char *)0x0) goto LAB_001c9d08;
        __n = param_1[1];
        strncpy(__dest,(char *)*param_1,__n);
        __dest[__n] = '\0';
        pcVar9 = __dest + __n;
        uVar5 = param_2 & 1;
        if ((int)param_1[2] != 0) {
          uVar5 = 0;
        }
        if (uVar5 != 0) break;
LAB_001c9a8c:
        param_1 = (long *)param_1[3];
        __dest = pcVar9;
        if (param_1 == (long *)0x0) goto LAB_001c9d08;
      }
      if (__n != 0) {
        if (__n != 1) {
          uVar13 = 0;
          do {
            uVar7 = uVar13 + 1;
            if (__dest[uVar13] == '&') {
              pcVar9 = __dest + uVar7;
              uVar3 = uVar7;
              if (__n <= uVar13) {
LAB_001c9b44:
                free(local_30);
                return (char *)0x0;
              }
              while( true ) {
                uVar12 = uVar3;
                if (uVar12 == __n) goto LAB_001c9b44;
                if (__dest[uVar12] == ';') break;
                uVar3 = uVar12 + 1;
                uVar13 = uVar12;
              }
              __nptr = pcVar9 + 1;
              if (__dest + uVar12 < __nptr) goto LAB_001c9b44;
              iVar10 = (int)uVar12 - (int)uVar7;
              iVar4 = strncmp(pcVar9,"amp",3);
              iVar11 = iVar10;
              if (iVar4 == 0) {
                iVar4 = iVar10 + 1;
              }
              else {
                iVar4 = strncmp(pcVar9,"apos",4);
                if (iVar4 == 0) {
                  iVar4 = iVar10 + 1;
                  pcVar9[-1] = '\'';
                }
                else {
                  iVar4 = strncmp(pcVar9,"quot",4);
                  if (iVar4 == 0) {
                    iVar4 = iVar10 + 1;
                    pcVar9[-1] = '\"';
                  }
                  else {
                    iVar4 = strncmp(pcVar9,"lt",2);
                    if (iVar4 == 0) {
                      iVar4 = iVar10 + 1;
                      pcVar9[-1] = '<';
                    }
                    else {
                      iVar4 = strncmp(pcVar9,"gt",2);
                      if (iVar4 == 0) {
                        iVar4 = iVar10 + 1;
                        pcVar9[-1] = '>';
                      }
                      else {
                        if ((*pcVar9 != '#') || (local_8 = (char *)0x0, 8 < iVar10))
                        goto LAB_001c9b44;
                        if ((pcVar9[1] & 0xdfU) == 0x58) {
                          if (iVar10 < 3) goto LAB_001c9b44;
                          uVar7 = strtoull(pcVar9 + 2,&local_8,0x10);
                        }
                        else {
                          if (iVar10 < 2) goto LAB_001c9b44;
                          uVar7 = strtoull(__nptr,&local_8,10);
                        }
                        if ((0x10fffe < uVar7 - 1) || ((long)local_8 - (long)pcVar9 != (long)iVar10)
                           ) goto LAB_001c9b44;
                        uVar5 = (uint)uVar7;
                        iVar4 = iVar10 + 1;
                        bVar2 = (byte)uVar7;
                        if (uVar7 < 0x10000) {
                          if (uVar7 < 0x800) {
                            if (uVar7 < 0x80) {
                              pcVar9[-1] = bVar2;
                            }
                            else {
                              pcVar9[-1] = (char)(uVar7 >> 6) + -0x40;
                              *pcVar9 = (bVar2 & 0x3f) + 0x80;
                              pcVar9 = __nptr;
                              iVar11 = iVar10 + -1;
                              iVar4 = iVar10;
                            }
                          }
                          else {
                            *pcVar9 = ((byte)(uVar5 >> 6) & 0x3f) + 0x80;
                            pcVar9[-1] = (char)(uVar7 >> 0xc) + -0x20;
                            iVar4 = iVar10 + -1;
                            pcVar9[1] = (bVar2 & 0x3f) + 0x80;
                            pcVar9 = pcVar9 + 2;
                            iVar11 = iVar10 + -2;
                          }
                        }
                        else {
                          pcVar9[-1] = (char)(uVar7 >> 0x12) + -0x10;
                          *pcVar9 = ((byte)(uVar5 >> 0xc) & 0x3f) + 0x80;
                          pcVar9[1] = ((byte)(uVar5 >> 6) & 0x3f) + 0x80;
                          pcVar9[2] = (bVar2 & 0x3f) + 0x80;
                          pcVar9 = pcVar9 + 3;
                          iVar11 = iVar10 + -3;
                          iVar4 = iVar10 + -2;
                        }
                      }
                    }
                  }
                }
              }
              memmove(pcVar9,__dest + uVar13 + 2,__n - uVar12);
              uVar7 = uVar12 - (long)iVar11;
              __n = __n - (long)iVar4;
              if (__n == 0) goto LAB_001c9cf8;
            }
            uVar13 = uVar7;
          } while (uVar7 < __n - 1);
          pcVar9 = __dest + __n;
        }
        goto LAB_001c9a8c;
      }
LAB_001c9cf8:
      param_1 = (long *)param_1[3];
    } while (param_1 != (long *)0x0);
LAB_001c9d08:
    *__dest = '\0';
    if (param_3 != (long *)0x0) {
      *param_3 = (long)__dest - (long)local_30;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 1;
    }
  }
  return local_30;
}

