// 功能：功能未能确认；可见对 strlen、qsort 的调用。
// rea decompile_all
// name: FUN_00461de8
// address: 0x461de8
// body: available
// range: 0x461de8-0x4621f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x461e68 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x462140 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00461de8(undefined8 param_1,long param_2)

{
  void *pvVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  size_t sVar13;
  long lVar14;
  void *__base;
  int iVar15;
  long *plVar16;
  ulong uVar17;
  long *plVar18;
  ulong uVar19;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  char *local_18;
  long local_10;
  byte *local_8;
  
  DAT_004bdd54 = 2;
  local_10 = 0;
  uVar4 = FUN_0047c67c(param_2,&DAT_004a963f,auStack_28,auStack_28,&local_20,&local_10,&local_18);
  if ((uVar4 >> 7 & 1) != 0) {
    DAT_004be484 = DAT_004be484 | 0x80000000;
  }
  cVar3 = DAT_004be016;
  if (((uVar4 >> 0x11 & 1) != 0) &&
     ((*local_18 == '\0' || (cVar3 = *local_18, local_18[1] != '\0')))) {
    pcVar9 = "bad -t parameter";
LAB_00461e68:
                    /* WARNING: Subroutine does not return */
    FUN_004083a8(pcVar9);
  }
  do {
    DAT_004be016 = cVar3;
    if (local_10 == 0) {
      plVar18 = (long *)(param_2 + (long)optind * 8);
      if (*(long *)(param_2 + (long)optind * 8) == 0) {
        plVar18 = plVar18 + -1;
        *plVar18 = (long)&DAT_004aab40;
      }
      uVar17 = 0;
      __base = (void *)0x0;
      do {
        uVar19 = -(uVar17 >> 0x1f) & 0xfffffff800000000 | uVar17 << 3;
        uVar12 = FUN_00486154(*plVar18);
        while( true ) {
          if ((DAT_004be484 >> 6 & 1) == 0) {
            lVar11 = FUN_0047bedc(uVar12);
          }
          else {
            lVar11 = FUN_0047be14(uVar12,0);
          }
          iVar15 = (int)uVar17;
          if (lVar11 == 0) break;
          __base = (void *)FUN_00486e7c(__base,0x806,uVar17);
          *(long *)((long)__base + uVar19) = lVar11;
          uVar19 = uVar19 + 8;
          uVar17 = (ulong)(iVar15 + 1);
        }
        FUN_0047b6e0(uVar12);
        plVar18 = plVar18 + 1;
      } while (*plVar18 != 0);
      if (DAT_004bdf40 == (long *)0x0) {
        DAT_004bdf40 = (long *)FUN_00408b94(0x20);
        *(undefined4 *)(DAT_004bdf40 + 1) = 1;
      }
      if ((DAT_004be484 >> 4 & 1) != 0) {
        uVar6 = DAT_004be484 >> 3;
        uVar4 = 1;
        while( true ) {
          if (iVar15 <= (int)uVar4) {
            return 0;
          }
          iVar7 = FUN_00461b18(__base,(void *)((long)__base + 8));
          if ((int)-(uVar6 & 1) < iVar7) break;
          uVar4 = uVar4 + 1;
          __base = (void *)((long)__base + 8);
        }
        fprintf(stderr,"Check line %u\n",uVar4);
        return 1;
      }
      if ((DAT_004be484 >> 5 & 1) != 0) {
        for (lVar11 = 0; (int)lVar11 < iVar15; lVar11 = lVar11 + 1) {
          pcVar9 = *(char **)((long)__base + lVar11 * 8);
          sVar13 = strlen(pcVar9);
          uVar4 = (int)sVar13 + 4U & 0xfffffffc;
          lVar14 = FUN_00408b70(pcVar9,uVar4 + 4);
          *(long *)((long)__base + lVar11 * 8) = lVar14;
          *(int *)(lVar14 + (ulong)uVar4) = (int)lVar11;
        }
      }
      qsort(__base,(long)iVar15,8,FUN_00461b18);
      if ((DAT_004be484 >> 3 & 1) != 0) {
        DAT_004be484 = DAT_004be484 | 0x40000000;
        iVar7 = 0;
        for (lVar11 = 1; (int)lVar11 < iVar15; lVar11 = lVar11 + 1) {
          pvVar1 = (void *)((long)__base + (long)iVar7 * 8);
          iVar8 = FUN_00461b18(pvVar1,(void *)((long)__base + lVar11 * 8));
          if (iVar8 == 0) {
            free(*(void **)((long)__base + lVar11 * 8));
          }
          else {
            iVar7 = iVar7 + 1;
            *(undefined8 *)((long)pvVar1 + 8) = *(undefined8 *)((long)__base + lVar11 * 8);
          }
        }
        if (iVar15 != 0) {
          uVar17 = (ulong)(iVar7 + 1);
        }
      }
      if ((DAT_004be484 >> 0xf & 1) != 0) {
        uVar12 = FUN_00408ca4(local_20,0x241);
        FUN_00408d9c(uVar12,1);
      }
      lVar11 = 0;
      uVar4 = 0;
      if ((DAT_004be484 & 0x40) == 0) {
        uVar4 = 10;
      }
      for (; (int)lVar11 < (int)uVar17; lVar11 = lVar11 + 1) {
        printf("%s%c",*(undefined8 *)((long)__base + lVar11 * 8),(ulong)uVar4);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0047b734(0);
    }
    plVar18 = DAT_004bdf40;
    plVar16 = (long *)&DAT_004bdf40;
    while (plVar10 = plVar18, plVar10 != (long *)0x0) {
      plVar16 = plVar10;
      plVar18 = (long *)*plVar10;
    }
    lVar11 = FUN_00408b94(0x20);
    *plVar16 = lVar11;
    iVar15 = 0;
    local_8 = (byte *)FUN_00480a0c(&local_10);
LAB_00461f7c:
    cVar3 = DAT_004be016;
  } while (*local_8 == 0);
  uVar5 = FUN_0046182c(&local_8);
  lVar14 = lVar11 + (long)(iVar15 << 1) * 4;
  *(undefined4 *)(lVar14 + 8) = uVar5;
  if (*local_8 == 0x2e) {
    local_8 = local_8 + 1;
    uVar5 = FUN_0046182c(&local_8);
    *(undefined4 *)(lVar14 + 0xc) = uVar5;
  }
  while (uVar4 = (uint)*local_8, uVar4 != 0) {
    pbVar2 = local_8 + 1;
    if (uVar4 == 0x2c) {
      if (iVar15 == 0) {
        iVar15 = 1;
        local_8 = pbVar2;
        break;
      }
      iVar15 = iVar15 + 1;
    }
    pcVar9 = strchr("ngMucszbrdfimS:T:o:k:*t:",uVar4);
    if (pcVar9 == (char *)0x0) {
      pcVar9 = "unknown key option";
      goto LAB_00461e68;
    }
    uVar6 = (int)pcVar9 - 0x4a9640;
    uVar4 = 1 << (ulong)(uVar6 & 0x1f);
    if ((uVar4 & 0xfffff078) != 0) {
      pcVar9 = "unknown sort type";
      goto LAB_00461e68;
    }
    if (iVar15 != 0 && uVar6 == 7) {
      uVar4 = 0x80000000;
    }
    *(uint *)(lVar11 + 0x18) = *(uint *)(lVar11 + 0x18) | uVar4;
    local_8 = pbVar2;
  }
  goto LAB_00461f7c;
}

