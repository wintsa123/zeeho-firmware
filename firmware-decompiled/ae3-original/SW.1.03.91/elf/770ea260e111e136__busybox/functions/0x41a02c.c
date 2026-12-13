// 功能：功能未能确认；可见对 ferror_unlocked、fclose 的调用。
// rea decompile_all
// name: FUN_0041a02c
// address: 0x41a02c
// body: available
// range: 0x41a02c-0x41a573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41a200 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41a35c to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0041a02c(char *param_1,undefined8 *param_2)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  FILE *__stream;
  char *__ptr;
  char *pcVar6;
  undefined1 *puVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  char *__s2;
  char *__s2_00;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  char *local_8;
  
  if (param_2 == (undefined8 *)0x0) {
    param_2 = (undefined8 *)FUN_00408b94(0x18);
  }
  __stream = (FILE *)FUN_004860dc(param_1);
  iVar3 = 0;
  puVar15 = (undefined8 *)0x0;
  lVar14 = 0;
  do {
    __ptr = (char *)FUN_0047bedc(__stream);
    if (__ptr == (char *)0x0) {
      iVar3 = ferror_unlocked(__stream);
      if (iVar3 == 0) {
        fclose(__stream);
        return param_2;
      }
      pcVar6 = "%s: I/O error";
      __ptr = param_1;
LAB_0041a200:
                    /* WARNING: Subroutine does not return */
      FUN_004083a8(pcVar6,__ptr);
    }
    while (puVar7 = (undefined1 *)FUN_00407fcc(__ptr,0x5c), puVar7 != (undefined1 *)0x0) {
      *puVar7 = 0;
      local_8 = (char *)FUN_0047bedc(__stream);
      if (local_8 == (char *)0x0) break;
      pcVar6 = (char *)FUN_00408f08("%s%s",__ptr,local_8);
      free(__ptr);
      free(local_8);
      __ptr = pcVar6;
    }
    local_8 = __ptr;
    pcVar6 = (char *)FUN_00419628(&local_8);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '#')) {
      iVar4 = strcmp(pcVar6,"mapping");
      if (iVar4 == 0) {
        lVar14 = FUN_00408b94(0x30);
        while (lVar8 = FUN_00419628(&local_8), lVar8 != 0) {
          lVar10 = FUN_00486e7c(*(undefined8 *)(lVar14 + 0x10),0x804,*(undefined4 *)(lVar14 + 0xc));
          uVar1 = *(uint *)(lVar14 + 0xc);
          *(long *)(lVar14 + 0x10) = lVar10;
          *(uint *)(lVar14 + 0xc) = uVar1 + 1;
          uVar11 = FUN_00408bb4(lVar8);
          *(undefined8 *)
           (lVar10 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3)) = uVar11;
        }
        plVar2 = (long *)param_2[2];
        plVar13 = param_2 + 2;
        while (plVar9 = plVar2, plVar9 != (long *)0x0) {
          plVar13 = plVar9;
          plVar2 = (long *)*plVar9;
        }
        iVar3 = 2;
        *plVar13 = lVar14;
      }
      else {
        iVar4 = strcmp(pcVar6,"iface");
        if (iVar4 == 0) {
          puVar15 = (undefined8 *)FUN_00408b94(0x28);
          uVar11 = FUN_00419628(&local_8);
          __s2 = (char *)FUN_00419628(&local_8);
          __s2_00 = (char *)FUN_00419628(&local_8);
          if (__s2_00 == (char *)0x0) {
            pcVar6 = "too few parameters for line \"%s\"";
          }
          else {
            local_8 = (char *)FUN_00484ef4(local_8);
            if (*local_8 == '\0') {
              uVar11 = FUN_00408bb4(uVar11);
              puVar15[2] = uVar11;
              if (__s2 == (char *)0x0) {
                *puVar15 = 0;
              }
              else {
                lVar8 = 0;
                do {
                  puVar16 = (undefined8 *)(&PTR_PTR_00487fe0)[lVar8];
                  if (puVar16 == (undefined8 *)0x0) break;
                  iVar3 = strcmp((char *)*puVar16,__s2);
                  lVar8 = lVar8 + 1;
                } while (iVar3 != 0);
                *puVar15 = puVar16;
                if (puVar16 != (undefined8 *)0x0) {
                  iVar3 = *(int *)(puVar16 + 1);
                  lVar8 = 0;
                  do {
                    if (iVar3 <= (int)lVar8) {
                      lVar10 = 0;
                      break;
                    }
                    lVar12 = lVar8 * 0x18;
                    lVar10 = puVar16[2] + lVar12;
                    lVar8 = lVar8 + 1;
                    iVar4 = strcmp(*(char **)(puVar16[2] + lVar12),__s2_00);
                  } while (iVar4 != 0);
                  puVar15[1] = lVar10;
                  if (lVar10 != 0) {
                    iVar3 = 1;
                    FUN_004809d0(param_2 + 1,puVar15);
                    goto LAB_0041a118;
                  }
                  pcVar6 = "unknown method \"%s\"";
                  __ptr = __s2_00;
                  goto LAB_0041a200;
                }
              }
              pcVar6 = "unknown address type \"%s\"";
              __ptr = __s2;
            }
            else {
              pcVar6 = "too many parameters \"%s\"";
            }
          }
          goto LAB_0041a200;
        }
        iVar4 = strcmp(pcVar6,"auto");
        if (iVar4 == 0) {
          while (lVar8 = FUN_00419628(&local_8), lVar8 != 0) {
            lVar10 = FUN_00480ac4(*param_2,lVar8);
            if (lVar10 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_004080b8("interface declared auto twice \"%s\"",__ptr);
            }
            uVar11 = FUN_00408bb4(lVar8);
            FUN_004809d0(param_2,uVar11);
          }
          iVar3 = 0;
        }
        else {
          iVar4 = strcmp(pcVar6,"source");
          if (iVar4 == 0) {
            uVar11 = FUN_00419628(&local_8);
            FUN_0041a02c(uVar11,param_2);
          }
          else if (iVar3 == 1) {
            if (*local_8 == '\0') {
              pcVar6 = "option with empty value \"%s\"";
              goto LAB_0041a200;
            }
            iVar4 = strcmp(pcVar6,"post-up");
            if (iVar4 == 0) {
              pcVar6 = pcVar6 + 5;
            }
            else {
              iVar4 = strcmp(pcVar6,"pre-down");
              if (iVar4 == 0) {
                pcVar6 = pcVar6 + 4;
              }
            }
            iVar4 = FUN_00407d98(&DAT_0049eae4,pcVar6);
            if (iVar4 < 0) {
              iVar4 = *(int *)(puVar15 + 3);
              lVar8 = 0;
              lVar10 = puVar15[4];
              while ((int)lVar8 < iVar4) {
                lVar12 = lVar8 * 0x10;
                lVar8 = lVar8 + 1;
                iVar5 = strcmp(*(char **)(lVar10 + lVar12),pcVar6);
                if (iVar5 == 0) {
                  pcVar6 = "duplicate option \"%s\"";
                  goto LAB_0041a200;
                }
              }
            }
            lVar8 = FUN_00486e7c(puVar15[4],0x1004,*(undefined4 *)(puVar15 + 3));
            iVar4 = *(int *)(puVar15 + 3);
            puVar15[4] = lVar8;
            uVar11 = FUN_00408bb4(pcVar6);
            iVar5 = *(int *)(puVar15 + 3);
            *(undefined8 *)(lVar8 + (long)iVar4 * 0x10) = uVar11;
            lVar8 = puVar15[4];
            uVar11 = FUN_00408bb4(local_8);
            *(undefined8 *)(lVar8 + (long)iVar5 * 0x10 + 8) = uVar11;
            *(int *)(puVar15 + 3) = *(int *)(puVar15 + 3) + 1;
          }
          else {
            if (iVar3 != 2) {
LAB_0041a39c:
              pcVar6 = "misplaced option \"%s\"";
              goto LAB_0041a200;
            }
            iVar4 = strcmp(pcVar6,"script");
            if (iVar4 == 0) {
              if (*(long *)(lVar14 + 0x18) != 0) {
                pcVar6 = "duplicate script in mapping \"%s\"";
                goto LAB_0041a200;
              }
              FUN_00419628(&local_8);
              uVar11 = FUN_00408bb4();
              *(undefined8 *)(lVar14 + 0x18) = uVar11;
            }
            else {
              iVar4 = strcmp(pcVar6,"map");
              if (iVar4 != 0) goto LAB_0041a39c;
              uVar11 = FUN_00486e7c(*(undefined8 *)(lVar14 + 0x28),0x802,
                                    *(undefined4 *)(lVar14 + 0x20));
              *(undefined8 *)(lVar14 + 0x28) = uVar11;
              FUN_00419628(&local_8);
              iVar4 = *(int *)(lVar14 + 0x20);
              lVar8 = *(long *)(lVar14 + 0x28);
              uVar11 = FUN_00408bb4();
              *(undefined8 *)(lVar8 + (long)iVar4 * 8) = uVar11;
              *(int *)(lVar14 + 0x20) = *(int *)(lVar14 + 0x20) + 1;
            }
          }
        }
      }
    }
LAB_0041a118:
    free(__ptr);
  } while( true );
}

