// 功能：功能未能确认；可见对 strlen、__assert_fail 的调用。
// rea decompile_all
// name: _dl_important_hwcaps
// address: 0x10c530
// body: available
// range: 0x10c530-0x10cbb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10cad4 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10cbb4 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
_dl_important_hwcaps(long param_1,undefined8 param_2,ulong *param_3,undefined8 *param_4)

{
  char *__s;
  uint *puVar1;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  void *pvVar10;
  void *pvVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  void *pvVar15;
  void *pvVar16;
  undefined8 *puVar17;
  long *plVar18;
  ulong uVar19;
  uint *puVar20;
  ulong uVar21;
  long *plVar22;
  long lVar23;
  uint *puVar24;
  int *piVar25;
  ulong uVar26;
  undefined8 *puVar27;
  size_t __n;
  size_t sVar28;
  uint uVar29;
  ulong uVar30;
  size_t asStack_4b0 [128];
  byte local_38;
  
  uVar19 = (ulong)(param_1 != 0);
  uVar14 = DAT_0012bd20 & DAT_0012bd28;
  if (uVar14 == 0) {
    uVar30 = uVar19 + 1;
  }
  else {
    uVar6 = 0;
    do {
      uVar30 = uVar19 + 1;
      if ((uVar14 >> (uVar6 & 0x3f) & 1) != 0) {
        uVar30 = uVar19 + 2;
        uVar19 = uVar19 + 1;
      }
      uVar6 = uVar6 + 1;
    } while ((-(1L << (uVar6 & 0x3f)) & uVar14) != 0);
  }
  if (DAT_0012bd80 != (long *)0x0) {
    piVar25 = (int *)DAT_0012bd80[0x54];
    if ((ulong)*(ushort *)(DAT_0012bd80 + 0x56) != 0) {
      uVar19 = 0;
      do {
        if (*piVar25 == 4) {
          puVar1 = (uint *)(*(long *)(piVar25 + 4) + *DAT_0012bd80);
          puVar24 = puVar1 + 3;
          puVar20 = puVar1;
          if (0xc < *(ulong *)(piVar25 + 10)) {
            do {
              uVar29 = puVar20[1];
              if ((((puVar20[2] == 2) && (*puVar20 == 4)) && (*puVar24 == 0x554e47)) &&
                 (10 < uVar29)) {
                uVar2 = puVar20[5];
                puVar24 = puVar20 + 6;
                uVar30 = uVar30 + puVar20[4];
                puVar1 = (uint *)((long)puVar24 + ((ulong)uVar29 - 8));
                DAT_0012bd20 = DAT_0012bd20 | uVar2;
                DAT_0012bd28 = DAT_0012bd28 | uVar2;
                lVar12 = -(uVar30 * 0x10 + 0x10);
                puVar17 = (undefined8 *)((long)asStack_4b0 + lVar12 + 0x400);
                uVar19 = 0;
                if (puVar24 < puVar1) {
                  do {
                    __s = (char *)((long)puVar24 + 1);
                    sVar28 = strlen(__s);
                    if ((1 << (ulong)((byte)*puVar24 & 0x1f) & uVar2) == 0) {
                      uVar30 = uVar30 - 1;
                      uVar6 = uVar19 + 1;
                    }
                    else {
                      *(char **)((long)asStack_4b0 + uVar19 * 0x10 + lVar12 + 0x400) = __s;
                      *(size_t *)((long)asStack_4b0 + uVar19 * 0x10 + lVar12 + 0x408) = sVar28;
                      uVar6 = uVar19 + 2;
                      uVar19 = uVar19 + 1;
                    }
                    puVar24 = (uint *)(__s + sVar28 + 1);
                    puVar17 = (undefined8 *)((long)asStack_4b0 + lVar12 + 0x400);
                  } while (puVar24 < puVar1);
                }
                else {
                  uVar6 = 1;
                }
                goto LAB_0010c708;
              }
              puVar20 = (uint *)((long)puVar20 +
                                ((ulong)*puVar20 + 3 & 0xfffffffffffffffc) +
                                ((ulong)uVar29 + 3 & 0xfffffffffffffffc) + 0xc);
              puVar24 = puVar20 + 3;
            } while ((ulong)((long)puVar24 - (long)puVar1) < *(ulong *)(piVar25 + 10));
          }
        }
        uVar19 = uVar19 + 1;
        piVar25 = piVar25 + 0xe;
      } while (uVar19 != *(ushort *)(DAT_0012bd80 + 0x56));
    }
  }
  uVar6 = 1;
  uVar19 = 0;
  puVar17 = (undefined8 *)((long)asStack_4b0 + (0x400 - (uVar30 * 0x10 + 0x10)));
LAB_0010c708:
  uVar13 = uVar19;
  if (uVar14 != 0) {
    uVar13 = uVar19 + 1;
    uVar7 = 0;
    do {
      uVar21 = uVar14 >> (uVar7 & 0x3f);
      uVar6 = uVar13;
      while (uVar13 = uVar6, (uVar21 & 1) != 0) {
        uVar21 = 1L << (uVar7 & 0x3f);
        uVar26 = uVar21 ^ uVar14;
        uVar6 = uVar19 + 2;
        uVar7 = uVar7 + 1;
        puVar17[uVar19 * 2] = &DAT_00117d48;
        puVar17[uVar19 * 2 + 1] = 0;
        if (uVar21 == uVar14) goto LAB_0010c778;
        uVar6 = uVar13 + 1;
        uVar14 = uVar26;
        uVar19 = uVar13;
        uVar21 = uVar26 >> (uVar7 & 0x3f);
      }
      uVar7 = uVar7 + 1;
    } while( true );
  }
LAB_0010c778:
  if (param_1 != 0) {
    puVar17[uVar13 * 2] = param_1;
    puVar17[uVar13 * 2 + 1] = param_2;
    uVar13 = uVar6;
    uVar6 = uVar6 + 1;
  }
  puVar17[uVar13 * 2] = &DAT_00119d58;
  puVar17[uVar13 * 2 + 1] = 3;
  if (uVar30 != uVar6) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m == cnt","dl-hwcaps.c",0xa6,"_dl_important_hwcaps");
  }
  sVar28 = puVar17[1];
  if (uVar30 == 1) {
    *param_3 = 2;
    puVar8 = malloc(sVar28 + 0x21);
    if (puVar8 == (undefined8 *)0x0) goto LAB_0010cac0;
    pvVar15 = (void *)*puVar17;
    puVar17 = puVar8 + 4;
    *puVar8 = puVar17;
    puVar8[1] = sVar28 + 1;
    puVar8[2] = puVar17;
    puVar8[3] = 0;
    pvVar15 = memcpy(puVar17,pvVar15,sVar28);
    *(undefined1 *)((long)pvVar15 + sVar28) = 0x2f;
    *param_4 = puVar8[1];
  }
  else {
    puVar27 = puVar17 + uVar30 * 2;
    __n = puVar27[-1];
    lVar12 = sVar28 + 2 + __n;
    uVar29 = (uint)uVar30;
    if (2 < uVar30) {
      lVar12 = lVar12 * 2;
      lVar23 = 0;
      plVar22 = puVar17 + 3;
      do {
        lVar23 = lVar23 + 1;
        lVar12 = lVar12 + *plVar22 + 1;
        plVar22 = plVar22 + 2;
      } while (uVar30 - 2 != lVar23);
      if ((uVar30 != 3) &&
         ((0x3f < uVar30 || (lVar12 + 0x80U >> ((ulong)(0x43 - uVar29) & 0x3f) != 0))))
      goto LAB_0010cac0;
      lVar12 = lVar12 << ((ulong)(uVar29 - 3) & 0x3f);
    }
    iVar4 = 1 << (ulong)(uVar29 & 0x1f);
    uVar14 = (ulong)iVar4;
    *param_3 = uVar14;
    puVar8 = malloc(uVar14 * 0x10 + lVar12);
    if (puVar8 == (undefined8 *)0x0) {
LAB_0010cac0:
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0xc,0,0,"cannot create capability list");
    }
    puVar9 = puVar8 + uVar14 * 2;
    iVar5 = 1 << (ulong)(uVar29 - 1 & 0x1f);
    pvVar15 = (void *)*puVar17;
    *puVar8 = puVar9;
    puVar8[2] = puVar9;
    if (uVar30 == 2) {
      sVar3 = puVar17[3];
      pvVar16 = memcpy(puVar9,(void *)puVar17[2],sVar3);
      *(undefined1 *)((long)pvVar16 + sVar3) = 0x2f;
      pvVar15 = memcpy((void *)((long)pvVar16 + sVar3 + 1),pvVar15,sVar28);
      *(undefined1 *)((long)pvVar15 + sVar28) = 0x2f;
    }
    else {
      uVar19 = (ulong)iVar5;
      pvVar16 = (void *)puVar27[-2];
      do {
        uVar19 = uVar19 - 2;
        pvVar10 = memcpy(puVar9,pvVar16,__n);
        pvVar11 = (void *)((long)pvVar10 + __n + 1);
        *(undefined1 *)((long)pvVar10 + __n) = 0x2f;
        puVar17 = puVar27;
        lVar12 = uVar30 - 2;
        do {
          while (((long)(1 << (ulong)((uint)lVar12 & 0x1f)) & uVar19) == 0) {
            puVar17 = puVar17 + -2;
            lVar12 = lVar12 + -1;
            if (lVar12 == 0) goto LAB_0010c8e8;
          }
          puVar9 = puVar17 + -4;
          sVar3 = puVar17[-3];
          puVar17 = puVar17 + -2;
          pvVar10 = memcpy(pvVar11,(void *)*puVar9,sVar3);
          pvVar11 = (void *)((long)pvVar10 + sVar3 + 1);
          lVar12 = lVar12 + -1;
          *(undefined1 *)((long)pvVar10 + sVar3) = 0x2f;
        } while (lVar12 != 0);
LAB_0010c8e8:
        pvVar11 = memcpy(pvVar11,pvVar15,sVar28);
        puVar9 = (undefined8 *)((long)pvVar11 + sVar28 + 1);
        *(undefined1 *)((long)pvVar11 + sVar28) = 0x2f;
      } while (uVar19 != 0);
    }
    uVar19 = 0;
    puVar17 = puVar8 + 1;
    do {
      uVar19 = uVar19 + 1;
      *puVar17 = 0;
      puVar17 = puVar17 + 2;
    } while (uVar19 < (ulong)(1L << (uVar30 & 0x3f)));
    do {
      uVar30 = uVar30 - 1;
      uVar19 = uVar14;
      puVar17 = puVar8;
      while (uVar19 != 0) {
        while (uVar19 = uVar19 - 1, ((long)(1 << (ulong)((uint)uVar30 & 0x1f)) & uVar19) != 0) {
          puVar17[1] = puVar17[1] + puVar27[-1] + 1;
          puVar17 = puVar17 + 2;
        }
        puVar17 = puVar17 + 2;
      }
      puVar27 = puVar27 + -2;
    } while (uVar30 != 0);
    plVar22 = puVar8 + 4;
    local_38 = (byte)(uVar29 - 1);
    uVar19 = (ulong)(iVar4 + -2);
    uVar14 = 1L << ((ulong)local_38 & 0x3f);
    if (uVar19 != uVar14) {
      plVar18 = plVar22;
      uVar30 = uVar19;
      do {
        while (uVar30 = uVar30 - 1, (uVar30 & 1) != 0) {
          *plVar18 = plVar18[-4] + plVar18[-3];
          plVar18 = plVar18 + 2;
          if (uVar30 == uVar14) goto LAB_0010c9f8;
        }
        *plVar18 = plVar18[-2];
        plVar18 = plVar18 + 2;
      } while (uVar30 != uVar14);
LAB_0010c9f8:
      plVar22 = plVar22 + (uVar19 - uVar14) * 2;
    }
    uVar29 = -iVar5;
    do {
      uVar14 = uVar14 - 1;
      *plVar22 = *(long *)((long)plVar22 +
                          (-(ulong)(uVar29 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar29 << 4)) +
                 __n + 1;
      plVar22 = plVar22 + 2;
    } while (uVar14 != 0);
    *param_4 = puVar8[1];
  }
  return puVar8;
}

