// 功能：功能未能确认；可见对 __libc_scratch_buffer_grow_preserve、__libc_alloca_cutoff 的调用。
// rea decompile_all
// name: FUN_0014c268
// address: 0x14c268
// body: available
// range: 0x14c268-0x14e13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14c4d0 to 0x169ad8 __libc_fatal (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x14cb5c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14ce24 to 0x169ad8 __libc_fatal (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14d0e4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x14e028 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14e048 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x14e0d8 to 0x12a960 __assert_fail (external=false, t
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


uint FUN_0014c268(long param_1,wchar_t *param_2,int param_3,undefined8 param_4,ulong *param_5,
                 uint param_6,int param_7,int *param_8,char *param_9,int param_10,char *param_11,
                 undefined4 param_12)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *__s;
  wint_t *pwVar3;
  int *piVar4;
  ulong uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  wint_t wVar15;
  long lVar16;
  undefined4 *puVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  size_t sVar20;
  uint *puVar21;
  undefined *puVar22;
  uint uVar23;
  uint *puVar24;
  undefined8 uVar25;
  undefined4 *puVar26;
  byte bVar27;
  undefined4 *puVar28;
  char *pcVar29;
  char *pcVar30;
  byte bVar31;
  byte bVar32;
  uint *puVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  code *pcVar38;
  ulong uVar39;
  ulong uVar40;
  uint uVar41;
  ulong uVar42;
  uint *puVar43;
  bool bVar44;
  uint uVar45;
  long lVar46;
  char *pcVar47;
  wchar_t *__s_00;
  undefined1 **ppuVar48;
  ulong uVar49;
  ulong uVar50;
  void *__ptr;
  uint uVar51;
  undefined1 *puVar52;
  undefined1 auStack_5b0 [128];
  undefined1 *local_480;
  int local_46c;
  ulong local_450;
  wchar_t *local_448;
  mbstate_t local_440 [5];
  int local_414;
  undefined1 *local_410;
  ulong uStack_408;
  undefined1 auStack_400 [1024];
  
  puVar10 = auStack_5b0 + 0x80;
  local_410 = auStack_400;
  local_450 = 0;
  uStack_408 = 0x400;
  if (param_11 == (char *)0xffffffffffffffff) {
    puVar22 = PTR_00246d90;
    lVar46 = tpidr_el0;
    param_11 = *(char **)(*(long *)(*(long *)(puVar22 + lVar46) + 8) + 0x50);
    param_12 = *(undefined4 *)(*(long *)(*(long *)(puVar22 + lVar46) + 8) + 0x60);
    if (0xfd < (byte)(*param_11 - 1U)) {
      param_11 = (char *)0x0;
    }
  }
  if (*param_8 == 0) {
    uVar49 = 0;
    uVar42 = 0;
    uVar50 = 0;
    puVar9 = auStack_400;
LAB_0014c394:
    local_480 = (undefined1 *)0x0;
    lVar46 = -(uVar50 + 0x1e & 0xfffffffffffffff0);
    puVar10 = auStack_5b0 + lVar46 + 0x80;
    puVar19 = auStack_5b0 + lVar46 + 0x80;
  }
  else {
    lVar46 = 0;
    uVar49 = 0xe;
    uVar50 = 0;
    uVar42 = 0;
    puVar9 = auStack_400;
    while( true ) {
      lVar16 = FUN_0015ea38(param_8,uVar50,puVar9 + lVar46,&local_450);
      param_8 = *(int **)(puVar9 + lVar46 + 0x20);
      uVar50 = uVar50 + lVar16;
      uVar42 = uVar42 + 1;
      if (*param_8 == 0) break;
      if (uVar49 == uVar42) {
        cVar11 = __libc_scratch_buffer_grow_preserve(&local_410);
        if (cVar11 == '\0') goto LAB_0014ca90;
        lVar46 = lVar46 + 0x48;
        uVar49 = uStack_408 / 0x48;
        puVar9 = local_410;
      }
      else {
        lVar46 = lVar46 + 0x48;
      }
    }
    uVar49 = local_450;
    if (local_450 < uVar50) {
      uVar49 = uVar50;
    }
    if (0x5555555 < uVar49) {
      puVar22 = PTR_00246e40;
      lVar46 = tpidr_el0;
      param_6 = 0xffffffff;
      *(undefined4 *)(puVar22 + lVar46) = 0x4b;
      goto LAB_0014ca94;
    }
    uVar50 = uVar49 * 0x18;
    if ((uVar50 < 0x8001) || (iVar13 = __libc_alloca_cutoff(uVar50), iVar13 != 0))
    goto LAB_0014c394;
    puVar19 = malloc(uVar50);
    if (puVar19 == (undefined1 *)0x0) {
LAB_0014ca90:
      param_6 = 0xffffffff;
      goto LAB_0014ca94;
    }
    local_480 = puVar19;
  }
  __s = puVar19 + uVar49 * 0x14;
  iVar13 = 0;
  if ((*(uint *)(param_1 + 0x74) & 4) != 0) {
    iVar13 = 0xff;
  }
  memset(__s,iVar13,uVar49 * 4);
  if (uVar42 == 0) {
    if (uVar49 != 0) goto LAB_0014c484;
  }
  else {
    puVar52 = puVar9;
    do {
      while( true ) {
        if (*(int *)(puVar52 + 0x2c) != -1) {
          *(undefined4 *)(__s + (long)*(int *)(puVar52 + 0x2c) * 4) = 0;
        }
        if (*(int *)(puVar52 + 0x28) != -1) {
          *(undefined4 *)(__s + (long)*(int *)(puVar52 + 0x28) * 4) = 0;
        }
        lVar46 = *(long *)(puVar52 + 0x38);
        if (lVar46 != 0) break;
LAB_0014c408:
        puVar52 = puVar52 + 0x48;
        if (puVar9 + uVar42 * 0x48 == puVar52) goto LAB_0014c478;
      }
      if (lVar46 == 1) {
        *(undefined4 *)(__s + (long)*(int *)(puVar52 + 0x30) * 4) = *(undefined4 *)(puVar52 + 0x34);
        *(undefined4 *)(puVar19 + (long)*(int *)(puVar52 + 0x30) * 4 + uVar49 * 0x10) =
             *(undefined4 *)(puVar52 + 0x40);
        goto LAB_0014c408;
      }
      puVar1 = puVar52 + 0x48;
      (**(code **)(DAT_00248598 + (ulong)*(uint *)(puVar52 + 8) * 8))
                (puVar52,lVar46,__s + (long)*(int *)(puVar52 + 0x30) * 4,
                 puVar19 + (long)*(int *)(puVar52 + 0x30) * 4 + uVar49 * 0x10);
      puVar52 = puVar1;
    } while (puVar9 + uVar42 * 0x48 != puVar1);
LAB_0014c478:
    if (uVar49 != 0) {
LAB_0014c484:
      uVar50 = 0;
      do {
        while (uVar14 = *(uint *)(__s + uVar50 * 4), (int)uVar14 < 6) {
          if (2 < (int)uVar14) goto LAB_0014c7cc;
          if (((int)uVar14 < 2) && ((int)uVar14 < 0)) {
            if (uVar14 == 0xffffffff) {
              if ((*(uint *)(param_1 + 0x74) >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("s->_flags2 & _IO_FLAGS2_FORTIFY","vfprintf.c",0x769,
                              "printf_positional");
              }
                    /* WARNING: Subroutine does not return */
              __libc_fatal("*** invalid %N$ use detected ***\n");
            }
            goto LAB_0014c7c8;
          }
LAB_0014c7a0:
          iVar13 = (int)param_5[3];
          puVar17 = (undefined4 *)*param_5;
          if ((iVar13 < 0) && (*(int *)(param_5 + 3) = iVar13 + 8, iVar13 + 8 < 1)) {
            puVar17 = (undefined4 *)(param_5[1] + (long)iVar13);
          }
          else {
            *param_5 = (long)puVar17 + 0xbU & 0xfffffffffffffff8;
          }
          *(undefined4 *)(puVar19 + uVar50 * 0x10) = *puVar17;
LAB_0014c7f0:
          uVar50 = uVar50 + 1;
          if (uVar49 <= uVar50) goto LAB_0014c530;
        }
        if (uVar14 == 0x100) {
LAB_0014c7cc:
          iVar13 = (int)param_5[3];
          puVar18 = (undefined8 *)*param_5;
          if ((iVar13 < 0) && (*(int *)(param_5 + 3) = iVar13 + 8, iVar13 + 8 < 1)) {
            puVar18 = (undefined8 *)(param_5[1] + (long)iVar13);
          }
          else {
            *param_5 = (long)puVar18 + 0xfU & 0xfffffffffffffff8;
          }
          *(undefined8 *)(puVar19 + uVar50 * 0x10) = *puVar18;
          goto LAB_0014c7f0;
        }
        if ((int)uVar14 < 0x101) {
          if ((int)uVar14 < 8) {
            iVar13 = *(int *)((long)param_5 + 0x1c);
            puVar18 = (undefined8 *)*param_5;
            if ((iVar13 < 0) && (*(int *)((long)param_5 + 0x1c) = iVar13 + 0x10, iVar13 + 0x10 < 1))
            {
              puVar18 = (undefined8 *)(param_5[2] + (long)iVar13);
            }
            else {
              *param_5 = (long)puVar18 + 0xfU & 0xfffffffffffffff8;
            }
            *(undefined8 *)(puVar19 + uVar50 * 0x10) = *puVar18;
            goto LAB_0014c7f0;
          }
LAB_0014c7c8:
          if ((uVar14 >> 0xb & 1) == 0) {
            if ((DAT_002485a0 == 0) ||
               (*(long *)(DAT_002485a0 + (long)(int)uVar14 * 8 + -0x40) == 0)) {
              *(undefined8 *)(puVar19 + uVar50 * 0x10) = 0;
              *(undefined8 *)((long)(puVar19 + uVar50 * 0x10) + 8) = 0;
            }
            else {
              lVar46 = -((long)*(int *)(puVar19 + uVar50 * 4 + uVar49 * 0x10) + 0x1eU &
                        0xfffffffffffffff0);
              *(long *)(puVar19 + uVar50 * 0x10) = (long)puVar10 + lVar46;
              (**(code **)(DAT_002485a0 + (long)*(int *)(__s + uVar50 * 4) * 8 + -0x40))
                        ((long)puVar10 + lVar46,param_5);
              puVar10 = puVar10 + lVar46;
            }
            goto LAB_0014c7f0;
          }
          goto LAB_0014c7cc;
        }
        if (uVar14 == 0x200) goto LAB_0014c7cc;
        if (uVar14 == 0x400) goto LAB_0014c7a0;
        if (uVar14 != 0x107) goto LAB_0014c7c8;
        iVar13 = *(int *)((long)param_5 + 0x1c);
        if ((iVar13 < 0) && (*(int *)((long)param_5 + 0x1c) = iVar13 + 0x10, iVar13 + 0x10 < 1)) {
          puVar18 = (undefined8 *)(param_5[2] + (long)iVar13);
        }
        else {
          puVar18 = (undefined8 *)(*param_5 + 0xf & 0xfffffffffffffff0);
          *param_5 = (ulong)(puVar18 + 2);
        }
        uVar25 = *puVar18;
        lVar46 = uVar50 * 0x10;
        uVar50 = uVar50 + 1;
        *(undefined8 *)((long)(puVar19 + lVar46) + 8) = puVar18[1];
        *(undefined8 *)(puVar19 + lVar46) = uVar25;
      } while (uVar50 < uVar49);
    }
LAB_0014c530:
    uVar49 = (ulong)param_7;
    if (uVar49 < uVar42) {
      puVar43 = (uint *)(puVar9 + (long)param_7 * 0x48);
      local_46c = param_3;
      do {
        bVar35 = (byte)puVar43[3];
        uVar51 = puVar43[0xb];
        bVar6 = *(byte *)((long)puVar43 + 0xd) >> 1;
        bVar36 = bVar35 >> 5 & 1;
        bVar27 = bVar35 >> 7;
        bVar7 = bVar35 >> 1;
        bVar31 = *(byte *)((long)puVar43 + 0xd) >> 3 & 1;
        bVar8 = bVar35 >> 2;
        bVar37 = bVar8 & 1;
        uVar23 = *puVar43;
        uVar41 = puVar43[2];
        uVar14 = puVar43[4];
        if (uVar51 == 0xffffffff) {
          uVar51 = puVar43[1];
        }
        else {
          uVar51 = *(uint *)(puVar19 +
                            (-(ulong)(uVar51 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar51 << 4));
          if ((int)uVar51 < 0) {
            uVar51 = -uVar51;
            bVar36 = 1;
            puVar43[1] = uVar51;
            *(byte *)(puVar43 + 3) = bVar35 | 0x20;
          }
          else {
            puVar43[1] = uVar51;
          }
        }
        uVar12 = puVar43[10];
        if (uVar12 != 0xffffffff) {
          uVar23 = *(uint *)(puVar19 +
                            (-(ulong)(uVar12 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar12 << 4));
          if ((int)uVar23 < 0) {
            uVar23 = 0xffffffff;
          }
          *puVar43 = uVar23;
        }
        uVar12 = uVar51;
        if ((int)uVar51 < (int)uVar23) {
          uVar12 = uVar23;
        }
        if (0x3c8 < (int)uVar12) {
          uVar50 = -(ulong)(uVar12 + 0x20 >> 0x1f) & 0xfffffffc00000000 |
                   (ulong)(uVar12 + 0x20) << 2;
          if ((uVar50 < 0x8001) || (iVar13 = __libc_alloca_cutoff(uVar50), iVar13 != 0)) {
            __ptr = (void *)0x0;
            lVar46 = -(uVar50 + 0x1e & 0xfffffffffffffff0);
            uVar12 = uVar51;
            if ((int)uVar51 < (int)uVar23) {
              uVar12 = uVar23;
            }
            pcVar47 = puVar10 + ((long)(int)uVar12 + 0x20) * 4 + lVar46;
            puVar10 = puVar10 + lVar46;
            goto LAB_0014c638;
          }
          __ptr = malloc(uVar50);
          if (__ptr != (void *)0x0) {
            uVar12 = uVar51;
            if ((int)uVar51 < (int)uVar23) {
              uVar12 = uVar23;
            }
            pcVar47 = (char *)((long)__ptr + ((long)(int)uVar12 + 0x20) * 4);
            goto LAB_0014c638;
          }
          goto LAB_0014dc74;
        }
        __ptr = (void *)0x0;
        pcVar47 = param_9 + 4000;
LAB_0014c638:
        bVar34 = bVar35 >> 4 & 1;
        bVar32 = bVar35 >> 6 & 1;
        bVar35 = bVar35 >> 3 & 1;
        puVar9 = puVar10;
        if ((uVar41 < 0x100) && (DAT_0024bdd0 != 0)) {
          pcVar38 = *(code **)(DAT_0024bdd0 + (ulong)uVar41 * 8);
          if (pcVar38 == (code *)0x0) goto LAB_0014c808;
          uVar50 = *(ulong *)(puVar43 + 0xe);
          lVar46 = -(uVar50 * 8 + 0x1e & 0xfffffffffffffff0);
          puVar9 = puVar10 + lVar46;
          if (uVar50 != 0) {
            uVar45 = puVar43[0xc];
            uVar12 = 0;
            uVar39 = 0;
            do {
              uVar2 = uVar45 + uVar12;
              uVar12 = uVar12 + 1;
              *(undefined1 **)(puVar10 + uVar39 * 8 + lVar46) = puVar19 + (ulong)uVar2 * 0x10;
              uVar39 = (ulong)uVar12;
            } while (uVar39 < uVar50);
            pcVar38 = *(code **)(DAT_0024bdd0 + (ulong)uVar41 * 8);
          }
          uVar12 = (*pcVar38)(param_1,puVar43);
          if (uVar12 == 0xfffffffe) goto LAB_0014c808;
          if ((int)uVar12 < 0) goto LAB_0014ca0c;
          puVar9 = puVar10 + lVar46;
          if (0x7ffffffe < param_6) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",0x7e4,
                          "printf_positional");
          }
          goto LAB_0014c700;
        }
LAB_0014c808:
        if (0x5a < uVar41 - 0x20) {
switchD_0014ca8c_caseD_20:
          uVar50 = *(ulong *)(puVar43 + 0xe);
          lVar46 = -(uVar50 * 8 + 0x1e & 0xfffffffffffffff0);
          puVar10 = puVar9 + lVar46;
          if (uVar50 != 0) {
            uVar23 = puVar43[0xc];
            uVar14 = 0;
            uVar39 = 0;
            do {
              uVar51 = uVar23 + uVar14;
              uVar14 = uVar14 + 1;
              *(undefined1 **)(puVar9 + uVar39 * 8 + lVar46) = puVar19 + (ulong)uVar51 * 0x10;
              uVar39 = (ulong)uVar14;
            } while (uVar39 < uVar50);
          }
          lVar46 = *(long *)(param_1 + 0xa0);
          if (lVar46 == 0) {
LAB_0014d780:
            iVar13 = __woverflow(param_1,0x25);
            if (iVar13 != -1) {
              bVar37 = (byte)puVar43[3];
              if ((bVar37 >> 3 & 1) == 0) {
                uVar14 = 1;
              }
              else {
                lVar46 = *(long *)(param_1 + 0xa0);
                if (lVar46 != 0) {
                  puVar26 = *(undefined4 **)(lVar46 + 0x20);
                  puVar28 = *(undefined4 **)(lVar46 + 0x28);
                  goto LAB_0014c888;
                }
LAB_0014d7a4:
                iVar13 = __woverflow(param_1,0x23);
                if (iVar13 == -1) goto LAB_0014ca0c;
                bVar37 = (byte)puVar43[3];
                uVar14 = 2;
              }
              uVar23 = (uint)bVar37;
              if ((char)bVar37 < '\0') {
                lVar46 = *(long *)(param_1 + 0xa0);
                if (lVar46 != 0) goto LAB_0014d758;
                goto LAB_0014d7cc;
              }
              goto LAB_0014c8ac;
            }
            goto LAB_0014ca0c;
          }
          puVar17 = *(undefined4 **)(lVar46 + 0x20);
          puVar28 = *(undefined4 **)(lVar46 + 0x28);
          if (puVar28 <= puVar17) goto LAB_0014d780;
          puVar26 = puVar17 + 1;
          *(undefined4 **)(lVar46 + 0x20) = puVar26;
          *puVar17 = 0x25;
          bVar37 = (byte)puVar43[3];
          if ((bVar37 >> 3 & 1) == 0) {
            uVar14 = 1;
          }
          else {
LAB_0014c888:
            if (puVar28 <= puVar26) goto LAB_0014d7a4;
            *(undefined4 **)(lVar46 + 0x20) = puVar26 + 1;
            *puVar26 = 0x23;
            uVar14 = 2;
            bVar37 = (byte)puVar43[3];
          }
          uVar23 = (uint)bVar37;
          if ((char)bVar37 < '\0') {
LAB_0014d758:
            puVar17 = *(undefined4 **)(lVar46 + 0x20);
            if (puVar17 < *(undefined4 **)(lVar46 + 0x28)) {
              *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
              *puVar17 = 0x27;
            }
            else {
LAB_0014d7cc:
              iVar13 = __woverflow(param_1,0x27);
              if (iVar13 == -1) goto LAB_0014ca0c;
            }
            uVar23 = (uint)(byte)puVar43[3];
            uVar14 = uVar14 + 1;
          }
LAB_0014c8ac:
          if ((uVar23 >> 6 & 1) == 0) {
            if ((uVar23 >> 4 & 1) != 0) {
              lVar46 = *(long *)(param_1 + 0xa0);
              if ((lVar46 == 0) ||
                 (puVar17 = *(undefined4 **)(lVar46 + 0x20),
                 *(undefined4 **)(lVar46 + 0x28) <= puVar17)) {
                iVar13 = __woverflow(param_1,0x20);
                if (iVar13 == -1) goto LAB_0014ca0c;
              }
              else {
                *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
                *puVar17 = 0x20;
              }
              uVar23 = (uint)(byte)puVar43[3];
              uVar14 = uVar14 + 1;
            }
          }
          else {
            lVar46 = *(long *)(param_1 + 0xa0);
            if ((lVar46 == 0) ||
               (puVar17 = *(undefined4 **)(lVar46 + 0x20),
               *(undefined4 **)(lVar46 + 0x28) <= puVar17)) {
              iVar13 = __woverflow(param_1,0x2b);
              if (iVar13 == -1) goto LAB_0014ca0c;
            }
            else {
              *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
              *puVar17 = 0x2b;
            }
            uVar23 = (uint)(byte)puVar43[3];
            uVar14 = uVar14 + 1;
          }
          if ((uVar23 >> 5 & 1) != 0) {
            lVar46 = *(long *)(param_1 + 0xa0);
            if ((lVar46 == 0) ||
               (puVar17 = *(undefined4 **)(lVar46 + 0x20),
               *(undefined4 **)(lVar46 + 0x28) <= puVar17)) {
              iVar13 = __woverflow(param_1,0x2d);
              if (iVar13 == -1) goto LAB_0014ca0c;
            }
            else {
              *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
              *puVar17 = 0x2d;
            }
            uVar14 = uVar14 + 1;
          }
          if (puVar43[4] == 0x30) {
            lVar46 = *(long *)(param_1 + 0xa0);
            if ((lVar46 == 0) ||
               (puVar17 = *(undefined4 **)(lVar46 + 0x20),
               *(undefined4 **)(lVar46 + 0x28) <= puVar17)) {
              iVar13 = __woverflow(param_1,0x30);
              if (iVar13 == -1) goto LAB_0014ca0c;
              uVar14 = uVar14 + 1;
            }
            else {
              *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
              *puVar17 = 0x30;
              uVar14 = uVar14 + 1;
            }
          }
          if ((*(byte *)((long)puVar43 + 0xd) >> 3 & 1) != 0) {
            lVar46 = *(long *)(param_1 + 0xa0);
            if ((lVar46 == 0) ||
               (puVar17 = *(undefined4 **)(lVar46 + 0x20),
               *(undefined4 **)(lVar46 + 0x28) <= puVar17)) {
              iVar13 = __woverflow(param_1,0x49);
              if (iVar13 == -1) goto LAB_0014ca0c;
            }
            else {
              *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
              *puVar17 = 0x49;
            }
            uVar14 = uVar14 + 1;
          }
          if (puVar43[1] != 0) {
            uVar50 = (long)(int)puVar43[1];
            ppuVar48 = &local_410;
            while( true ) {
              iVar13 = *(int *)(&DAT_00215ee0 + (uVar50 % 10) * 4);
              *(int *)((long)ppuVar48 + -4) = iVar13;
              if (uVar50 / 10 == 0) break;
              uVar50 = uVar50 / 10;
              ppuVar48 = (undefined1 **)((long)ppuVar48 + -4);
            }
            if ((undefined1 **)((long)ppuVar48 + -4) < &local_410) {
              while( true ) {
                lVar46 = *(long *)(param_1 + 0xa0);
                if ((lVar46 == 0) ||
                   (piVar4 = *(int **)(lVar46 + 0x20), *(int **)(lVar46 + 0x28) <= piVar4)) {
                  iVar13 = __woverflow(param_1);
                }
                else {
                  *(int **)(lVar46 + 0x20) = piVar4 + 1;
                  *piVar4 = iVar13;
                }
                if ((iVar13 == -1) || (uVar14 == 0x7fffffff)) goto LAB_0014ca0c;
                uVar14 = uVar14 + 1;
                if (&local_410 == ppuVar48) break;
                iVar13 = *(int *)ppuVar48;
                ppuVar48 = (undefined1 **)((long)ppuVar48 + 4);
              }
            }
          }
          if (*puVar43 != 0xffffffff) {
            lVar46 = *(long *)(param_1 + 0xa0);
            if ((lVar46 == 0) ||
               (puVar17 = *(undefined4 **)(lVar46 + 0x20),
               *(undefined4 **)(lVar46 + 0x28) <= puVar17)) {
              iVar13 = __woverflow(param_1,0x2e);
              if (iVar13 == -1) goto LAB_0014ca0c;
            }
            else {
              *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
              *puVar17 = 0x2e;
            }
            if (uVar14 == 0x7fffffff) goto LAB_0014ca0c;
            uVar14 = uVar14 + 1;
            uVar50 = (long)(int)*puVar43;
            ppuVar48 = &local_410;
            while( true ) {
              iVar13 = *(int *)(&DAT_00215ee0 + (uVar50 % 10) * 4);
              *(int *)((long)ppuVar48 + -4) = iVar13;
              if (uVar50 / 10 == 0) break;
              uVar50 = uVar50 / 10;
              ppuVar48 = (undefined1 **)((long)ppuVar48 + -4);
            }
            if ((undefined1 **)((long)ppuVar48 + -4) < &local_410) {
              while( true ) {
                lVar46 = *(long *)(param_1 + 0xa0);
                if ((lVar46 == 0) ||
                   (piVar4 = *(int **)(lVar46 + 0x20), *(int **)(lVar46 + 0x28) <= piVar4)) {
                  iVar13 = __woverflow(param_1);
                }
                else {
                  *(int **)(lVar46 + 0x20) = piVar4 + 1;
                  *piVar4 = iVar13;
                }
                if ((iVar13 == -1) || (uVar14 == 0x7fffffff)) goto LAB_0014ca0c;
                uVar14 = uVar14 + 1;
                if (ppuVar48 == &local_410) break;
                iVar13 = *(int *)ppuVar48;
                ppuVar48 = (undefined1 **)((long)ppuVar48 + 4);
              }
            }
          }
          uVar23 = puVar43[2];
          if (uVar23 != 0) {
            lVar46 = *(long *)(param_1 + 0xa0);
            if ((lVar46 == 0) ||
               (puVar21 = *(uint **)(lVar46 + 0x20), *(uint **)(lVar46 + 0x28) <= puVar21)) {
              uVar23 = __woverflow(param_1);
            }
            else {
              *(uint **)(lVar46 + 0x20) = puVar21 + 1;
              *puVar21 = uVar23;
            }
            if ((uVar23 == 0xffffffff) || (uVar14 == 0x7fffffff)) goto LAB_0014ca0c;
            uVar14 = uVar14 + 1;
          }
          if (0x7ffffffe < param_6) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",0x807,
                          "printf_positional");
          }
          if (0x7fffffff - param_6 < uVar14) goto LAB_0014d2a8;
          goto LAB_0014d8f8;
        }
        uVar14 = uVar14 & 0xff;
        puVar10 = puVar9;
        pcVar29 = pcVar47;
        switch(uVar41) {
        default:
          goto switchD_0014ca8c_caseD_20;
        case 0x25:
          lVar46 = *(long *)(param_1 + 0xa0);
          if ((lVar46 == 0) ||
             (puVar17 = *(undefined4 **)(lVar46 + 0x20), *(undefined4 **)(lVar46 + 0x28) <= puVar17)
             ) {
            iVar13 = __woverflow(param_1,0x25);
            if (iVar13 != -1) goto LAB_0014cdb4;
          }
          else {
            *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
            *puVar17 = 0x25;
LAB_0014cdb4:
            if (param_6 != 0x7fffffff) {
              param_6 = param_6 + 1;
              goto joined_r0x0014d094;
            }
          }
          goto LAB_0014ca0c;
        case 0x41:
        case 0x61:
          local_440[0] = (mbstate_t)((long)puVar19 + (long)(int)puVar43[0xc] * 0x10);
          uVar12 = FUN_00149918(param_1,puVar43,local_440);
          goto joined_r0x0014d104;
        case 0x43:
switchD_0014ca8c_caseD_43:
          uVar14 = uVar51 - 1;
          bVar44 = 0 < (int)uVar14;
          if ((bVar44 & (bVar36 ^ 1)) != 0) {
            lVar46 = FUN_001632a0(param_1,0x20,(long)(int)uVar14);
            if ((int)uVar14 != lVar46) goto LAB_0014ca0c;
            if (0x7ffffffe < param_6) goto LAB_0014e0bc;
            if (0x7fffffff - param_6 < uVar14) goto LAB_0014d2a8;
            param_6 = param_6 + uVar14;
          }
          lVar46 = *(long *)(param_1 + 0xa0);
          wVar15 = *(wint_t *)(puVar19 + (long)(int)puVar43[0xc] * 0x10);
          if ((lVar46 == 0) ||
             (pwVar3 = *(wint_t **)(lVar46 + 0x20), *(wint_t **)(lVar46 + 0x28) <= pwVar3)) {
LAB_0014dc98:
            iVar13 = __woverflow(param_1,wVar15);
            if (iVar13 != -1) goto LAB_0014cbe0;
            goto LAB_0014ca0c;
          }
          *(wint_t **)(lVar46 + 0x20) = pwVar3 + 1;
          *pwVar3 = wVar15;
joined_r0x0014d68c:
          if (wVar15 == 0xffffffff) goto LAB_0014ca0c;
LAB_0014cbe0:
          uVar51 = uVar51 - 1;
          if (param_6 == 0x7fffffff) goto LAB_0014ca0c;
          param_6 = param_6 + 1;
          if ((bVar44 & bVar36) == 0) goto joined_r0x0014d094;
          lVar46 = FUN_001632a0(param_1,0x20,(long)(int)uVar51);
          if ((int)uVar51 != lVar46) goto LAB_0014ca0c;
          if (0x7ffffffe < param_6) goto LAB_0014e0bc;
          if (0x7fffffff - param_6 < uVar51) goto LAB_0014d2a8;
          goto LAB_0014cc2c;
        case 0x45:
        case 0x46:
        case 0x47:
        case 0x65:
        case 0x66:
        case 0x67:
          local_448 = (wchar_t *)(puVar19 + (long)(int)puVar43[0xc] * 0x10);
          uVar12 = __printf_fp(param_1,puVar43,&local_448);
joined_r0x0014d104:
          if ((int)uVar12 < 0) goto LAB_0014ca0c;
          if (0x7ffffffe < param_6) goto LAB_0014d0c8;
LAB_0014c700:
          if (0x7fffffff - param_6 < uVar12) goto LAB_0014d2a8;
          param_6 = param_6 + uVar12;
          puVar10 = puVar9;
          goto joined_r0x0014d094;
        case 0x53:
        case 0x73:
          __s_00 = *(wchar_t **)(puVar19 + (long)(int)puVar43[0xc] * 0x10);
          goto LAB_0014cc44;
        case 0x58:
        case 0x78:
          uVar12 = 0x10;
          break;
        case 99:
          if ((bVar8 & 1) != 0) goto switchD_0014ca8c_caseD_43;
          uVar14 = uVar51 - 1;
          bVar44 = 0 < (int)uVar14;
          if ((bVar44 & (bVar36 ^ 1)) == 0) {
LAB_0014d650:
            wVar15 = btowc((uint)(byte)puVar19[(long)(int)puVar43[0xc] * 0x10]);
            lVar46 = *(long *)(param_1 + 0xa0);
            if ((lVar46 == 0) ||
               (pwVar3 = *(wint_t **)(lVar46 + 0x20), *(wint_t **)(lVar46 + 0x28) <= pwVar3))
            goto LAB_0014dc98;
            *(wint_t **)(lVar46 + 0x20) = pwVar3 + 1;
            *pwVar3 = wVar15;
            goto joined_r0x0014d68c;
          }
          lVar46 = FUN_001632a0(param_1,0x20,(long)(int)uVar14);
          if ((int)uVar14 != lVar46) goto LAB_0014ca0c;
          if (0x7ffffffe < param_6) goto LAB_0014e0bc;
          if (uVar14 <= 0x7fffffff - param_6) {
            param_6 = param_6 + uVar14;
            goto LAB_0014d650;
          }
          goto LAB_0014d2a8;
        case 100:
        case 0x69:
          if ((bVar8 & 1) == 0) {
            iVar13 = *(int *)(puVar19 + (long)(int)puVar43[0xc] * 0x10);
            if ((bVar6 & 1) == 0) {
              uVar50 = (long)(short)iVar13;
              if ((bVar7 & 1) == 0) {
                uVar50 = (long)iVar13;
              }
            }
            else {
              uVar50 = (ulong)(char)iVar13;
            }
          }
          else {
            uVar50 = *(ulong *)(puVar19 + (long)(int)puVar43[0xc] * 0x10);
          }
          uVar12 = 10;
          bVar37 = 0;
          if ((long)uVar50 < 0) {
            uVar50 = -uVar50;
            uVar12 = 10;
            bVar37 = 1;
          }
          goto LAB_0014d12c;
        case 0x6d:
          __s_00 = (wchar_t *)strerror_r(param_10,param_9,4000);
          bVar37 = 0;
LAB_0014cc44:
          if (__s_00 != (wchar_t *)0x0) {
            bVar37 = bVar37 ^ 1;
            if (uVar41 == 0x53) {
              bVar37 = 0;
            }
            if (bVar37 == 0) {
              if (uVar23 == 0xffffffff) {
                sVar20 = wcslen(__s_00);
              }
              else {
LAB_0014d73c:
                sVar20 = wcsnlen(__s_00,(long)(int)uVar23);
              }
              uVar14 = (uint)sVar20;
              uVar51 = uVar51 - uVar14;
              bVar44 = false;
              goto LAB_0014ccdc;
            }
            local_448 = __s_00;
            if (uVar23 == 0xffffffff) {
              sVar20 = strlen((char *)__s_00);
            }
            else {
              sVar20 = strnlen((char *)__s_00,(long)(int)uVar23);
            }
            if (sVar20 < 0x4000000000000000) {
              uVar50 = sVar20 * 4;
              if ((uVar50 < 0x8001) || (iVar13 = __libc_alloca_cutoff(uVar50), iVar13 != 0)) {
                bVar44 = false;
                lVar46 = -(uVar50 + 0x1e & 0xfffffffffffffff0);
                __s_00 = (wchar_t *)(puVar9 + lVar46);
                puVar9 = puVar9 + lVar46;
LAB_0014cca8:
                local_440[0].__count = 0;
                local_440[0].__value.__wch = 0;
                sVar20 = mbsrtowcs(__s_00,(char **)&local_448,sVar20,local_440);
                if (sVar20 != 0xffffffffffffffff) {
                  uVar14 = (uint)sVar20;
                  uVar51 = uVar51 - uVar14;
                  goto LAB_0014ccdc;
                }
              }
              else {
                __s_00 = malloc(uVar50);
                if (__s_00 != (wchar_t *)0x0) {
                  bVar44 = true;
                  goto LAB_0014cca8;
                }
              }
              goto LAB_0014ca0c;
            }
            goto LAB_0014d2a8;
          }
          if ((int)uVar23 < 6 && uVar23 != 0xffffffff) {
            uVar14 = 0;
            sVar20 = 0;
            __s_00 = L"";
            bVar44 = false;
          }
          else {
            uVar51 = uVar51 - 6;
            uVar14 = 6;
            sVar20 = 6;
            __s_00 = L"(null)";
            bVar44 = false;
          }
LAB_0014ccdc:
          puVar10 = puVar9;
          if (-1 < (int)uVar51) {
            if ((uVar51 != 0 & (bVar36 ^ 1)) != 0) {
              lVar46 = FUN_001632a0(param_1,0x20,(long)(int)uVar51);
              if ((int)uVar51 != lVar46) goto LAB_0014ca0c;
              if (0x7ffffffe < param_6) goto LAB_0014e0bc;
              if (0x7fffffff - param_6 < uVar51) goto LAB_0014d2a8;
              param_6 = param_6 + uVar51;
            }
            if ((int)param_6 < 0) {
LAB_0014e11c:
                    /* WARNING: Subroutine does not return */
              __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x7ec,
                            "printf_positional");
            }
            lVar46 = *(long *)(param_1 + 0xd8);
            if (0xbcf < lVar46 - 0x243db0U) {
              FUN_0016a2d8();
            }
            uVar50 = (**(code **)(lVar46 + 0x38))(param_1,__s_00,sVar20);
            if (sVar20 == uVar50) {
              if ((ulong)(long)(int)(0x7fffffff - param_6) < sVar20) goto LAB_0014d2a8;
              param_6 = param_6 + uVar14;
              if ((uVar51 != 0 & bVar36) != 0) {
                lVar46 = FUN_001632a0(param_1,0x20,(long)(int)uVar51);
                if ((int)uVar51 != lVar46) goto LAB_0014ca0c;
                if (0x7ffffffe < param_6) {
LAB_0014e0bc:
                    /* WARNING: Subroutine does not return */
                  __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",0x7ec,
                                "printf_positional");
                }
                if (0x7fffffff - param_6 < uVar51) goto LAB_0014d2a8;
                param_6 = param_6 + uVar51;
              }
              if (bVar44) {
                free(__s_00);
              }
              goto joined_r0x0014d094;
            }
            goto LAB_0014ca0c;
          }
          if ((int)param_6 < 0) goto LAB_0014e11c;
          lVar46 = *(long *)(param_1 + 0xd8);
          if (0xbcf < lVar46 - 0x243db0U) {
            FUN_0016a2d8();
          }
          uVar50 = (**(code **)(lVar46 + 0x38))(param_1,__s_00,sVar20);
          if (sVar20 != uVar50) goto LAB_0014ca0c;
          if ((ulong)(long)(int)(0x7fffffff - param_6) < sVar20) goto LAB_0014d2a8;
LAB_0014d8f8:
          param_6 = param_6 + uVar14;
          goto joined_r0x0014d094;
        case 0x6e:
          if ((*(uint *)(param_1 + 0x74) >> 2 & 1) != 0) {
            if (local_46c == 0) {
              sVar20 = wcslen(param_2);
              local_46c = FUN_001d7798(param_2,(sVar20 + 1) * 4);
            }
            if (local_46c < 0) {
                    /* WARNING: Subroutine does not return */
              __libc_fatal("*** %n in writable segment detected ***\n");
            }
          }
          puVar21 = *(uint **)(puVar19 + (long)(int)puVar43[0xc] * 0x10);
          if ((bVar8 & 1) == 0) {
            if ((bVar6 & 1) == 0) {
              if ((bVar7 & 1) == 0) {
                *puVar21 = param_6;
              }
              else {
                *(short *)puVar21 = (short)param_6;
              }
            }
            else {
              *(char *)puVar21 = (char)param_6;
            }
          }
          else {
            *(long *)puVar21 = (long)(int)param_6;
          }
          goto joined_r0x0014d094;
        case 0x6f:
          uVar12 = 8;
          break;
        case 0x70:
          uVar50 = *(ulong *)(puVar19 + (long)(int)puVar43[0xc] * 0x10);
          if (uVar50 != 0) {
            if (-1 < (int)uVar23) {
              if (uVar23 != 0) {
                uVar41 = 0x78;
                uVar12 = 0x10;
                bVar37 = 0;
                bVar27 = 0;
                bVar35 = 1;
                goto LAB_0014ce7c;
              }
              bVar37 = 0;
              bVar27 = 0;
              lVar46 = 0;
              uVar41 = 0x78;
              uVar12 = 0x10;
              bVar35 = 1;
              uVar14 = 0x20;
              goto LAB_0014ce84;
            }
            lVar46 = 1;
            puVar22 = &DAT_00215ee0;
            bVar35 = 1;
            uVar41 = 0x78;
            bVar27 = 0;
            bVar37 = 0;
            goto LAB_0014d424;
          }
          if ((int)uVar23 < 5) {
            uVar23 = 5;
          }
          __s_00 = L"(nil)";
          goto LAB_0014d73c;
        case 0x75:
          uVar12 = 10;
        }
        if ((bVar8 & 1) == 0) {
          uVar50 = (ulong)*(uint *)(puVar19 + (long)(int)puVar43[0xc] * 0x10);
          if ((bVar6 & 1) == 0) {
            if ((bVar7 & 1) == 0) {
              bVar32 = 0;
              bVar34 = 0;
              bVar37 = 0;
            }
            else {
              uVar50 = uVar50 & 0xffff;
              bVar32 = 0;
              bVar34 = 0;
              bVar37 = 0;
            }
          }
          else {
            uVar50 = uVar50 & 0xff;
            bVar32 = 0;
            bVar34 = 0;
          }
        }
        else {
          uVar50 = *(ulong *)(puVar19 + (long)(int)puVar43[0xc] * 0x10);
          bVar32 = 0;
          bVar34 = 0;
          bVar37 = 0;
        }
LAB_0014d12c:
        if ((int)uVar23 < 0) {
          lVar46 = 1;
LAB_0014ce84:
          if (param_11 == (char *)0x0) {
            bVar27 = 0;
          }
          puVar22 = &DAT_00215ee0;
          if (uVar41 == 0x58) {
            puVar22 = &DAT_00215e50;
          }
          if (uVar12 == 10) {
            uVar39 = uVar50;
            do {
              uVar40 = uVar39 / 10;
              pcVar29 = pcVar29 + -4;
              *(undefined4 *)pcVar29 = *(undefined4 *)(puVar22 + (uVar39 % 10) * 4);
              uVar39 = uVar40;
            } while (uVar40 != 0);
LAB_0014cee8:
            if (bVar27 != 0) goto LAB_0014d444;
LAB_0014ceec:
            if (uVar12 != 10) {
              bVar31 = 0;
            }
            if (bVar31 != 0) {
              pcVar29 = (char *)FUN_0014bff8(pcVar29,pcVar47,pcVar47);
            }
          }
          else {
            if (uVar12 == 0x10) {
LAB_0014d424:
              uVar39 = uVar50;
              do {
                uVar40 = uVar39 & 0xf;
                uVar39 = uVar39 >> 4;
                pcVar29 = pcVar29 + -4;
                *(undefined4 *)pcVar29 = *(undefined4 *)(puVar22 + uVar40 * 4);
              } while (uVar39 != 0);
              uVar12 = 0x10;
            }
            else {
              if (uVar12 != 8) {
                uVar40 = (ulong)uVar12;
                uVar39 = uVar50;
                do {
                  uVar5 = 0;
                  if (uVar40 != 0) {
                    uVar5 = uVar39 / uVar40;
                  }
                  pcVar29 = pcVar29 + -4;
                  *(undefined4 *)pcVar29 = *(undefined4 *)(puVar22 + (uVar39 - uVar5 * uVar40) * 4);
                  uVar39 = uVar5;
                } while (uVar5 != 0);
                goto LAB_0014cee8;
              }
              uVar39 = uVar50;
              do {
                uVar40 = uVar39 & 7;
                uVar39 = uVar39 >> 3;
                pcVar29 = pcVar29 + -4;
                *(undefined4 *)pcVar29 = *(undefined4 *)(puVar22 + uVar40 * 4);
              } while (uVar39 != 0);
            }
            if (bVar27 != 0) {
LAB_0014d444:
              pcVar29 = (char *)FUN_0014bed8(pcVar29,pcVar47,param_11,param_12);
              goto LAB_0014ceec;
            }
          }
          lVar16 = (long)pcVar47 - (long)pcVar29;
          if (uVar50 == 0 || lVar16 >> 2 < lVar46) {
LAB_0014cf50:
            lVar46 = lVar46 - (lVar16 >> 2);
            if (lVar46 < 0) {
              lVar46 = 0;
            }
            uVar23 = (uint)lVar46;
            pcVar30 = pcVar29;
          }
          else {
            bVar27 = bVar35;
            if (uVar12 != 8) {
              bVar27 = 0;
            }
            if (bVar27 == 0) goto LAB_0014cf50;
            pcVar30 = pcVar29 + -4;
            lVar16 = (long)pcVar47 - (long)pcVar30;
            pcVar29[-4] = '0';
            pcVar29[-3] = '\0';
            pcVar29[-2] = '\0';
            pcVar29[-1] = '\0';
            uVar12 = 8;
            lVar46 = lVar46 - (lVar16 >> 2);
            if (lVar46 < 0) {
              lVar46 = 0;
            }
            uVar23 = (uint)lVar46;
          }
LAB_0014cf5c:
          uVar45 = uVar23;
          if (bVar36 == 0) goto LAB_0014cf60;
LAB_0014d168:
          if (bVar37 != 0) {
            lVar46 = *(long *)(param_1 + 0xa0);
            if ((lVar46 == 0) ||
               (puVar17 = *(undefined4 **)(lVar46 + 0x20),
               *(undefined4 **)(lVar46 + 0x28) <= puVar17)) {
              uVar25 = 0x2d;
LAB_0014dd08:
              iVar13 = __woverflow(param_1,uVar25);
              if (iVar13 != -1) goto LAB_0014d190;
            }
            else {
              *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
              *puVar17 = 0x2d;
LAB_0014d190:
              if (param_6 != 0x7fffffff) {
                param_6 = param_6 + 1;
                uVar51 = uVar51 - 1;
                goto LAB_0014d1a4;
              }
            }
            goto LAB_0014ca0c;
          }
          if (bVar32 != 0) {
            lVar46 = *(long *)(param_1 + 0xa0);
            if ((lVar46 == 0) ||
               (puVar17 = *(undefined4 **)(lVar46 + 0x20),
               *(undefined4 **)(lVar46 + 0x28) <= puVar17)) {
              uVar25 = 0x2b;
              goto LAB_0014dd08;
            }
            *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
            *puVar17 = 0x2b;
            goto LAB_0014d190;
          }
          if (bVar34 != 0) {
            lVar46 = *(long *)(param_1 + 0xa0);
            if ((lVar46 == 0) ||
               (puVar17 = *(undefined4 **)(lVar46 + 0x20),
               *(undefined4 **)(lVar46 + 0x28) <= puVar17)) {
              uVar25 = 0x20;
              goto LAB_0014dd08;
            }
            *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
            *puVar17 = 0x20;
            goto LAB_0014d190;
          }
LAB_0014d1a4:
          if (uVar50 != 0) {
            if (uVar12 != 0x10) {
              bVar35 = 0;
            }
            if (bVar35 != 0) {
              lVar46 = *(long *)(param_1 + 0xa0);
              if (lVar46 == 0) {
LAB_0014de30:
                iVar13 = __woverflow(param_1,0x30);
                if ((iVar13 == -1) || (param_6 == 0x7fffffff)) goto LAB_0014ca0c;
                lVar46 = *(long *)(param_1 + 0xa0);
                if (lVar46 != 0) {
                  puVar24 = *(uint **)(lVar46 + 0x20);
                  puVar33 = *(uint **)(lVar46 + 0x28);
                  goto LAB_0014d1e4;
                }
LAB_0014ddec:
                iVar13 = __woverflow(param_1,uVar41);
                if (iVar13 == -1) goto LAB_0014ca0c;
              }
              else {
                puVar21 = *(uint **)(lVar46 + 0x20);
                puVar33 = *(uint **)(lVar46 + 0x28);
                if (puVar33 <= puVar21) goto LAB_0014de30;
                puVar24 = puVar21 + 1;
                *(uint **)(lVar46 + 0x20) = puVar24;
                *puVar21 = 0x30;
                if (param_6 == 0x7fffffff) goto LAB_0014ca0c;
LAB_0014d1e4:
                if (puVar33 <= puVar24) goto LAB_0014ddec;
                *(uint **)(lVar46 + 0x20) = puVar24 + 1;
                *puVar24 = uVar41;
              }
              if (param_6 == 0x7ffffffe) goto LAB_0014ca0c;
              param_6 = param_6 + 2;
              uVar51 = uVar51 - 2;
            }
          }
          lVar16 = lVar16 >> 2;
          uVar51 = uVar51 - (uVar45 + (int)lVar16);
          if ((int)uVar45 < 1) {
LAB_0014d220:
            if ((int)param_6 < 0) goto LAB_0014e00c;
            lVar46 = *(long *)(param_1 + 0xd8);
            if (0xbcf < lVar46 - 0x243db0U) {
              FUN_0016a2d8();
            }
            lVar46 = (**(code **)(lVar46 + 0x38))(param_1,pcVar30,lVar16);
            if (lVar16 != lVar46) goto LAB_0014ca0c;
            if ((int)(0x7fffffff - param_6) < lVar16) goto LAB_0014d2a8;
            param_6 = param_6 + (int)lVar16;
            if (0 < (int)uVar51) {
              lVar46 = FUN_001632a0(param_1,0x20,(long)(int)uVar51);
              if ((int)uVar51 != lVar46) goto LAB_0014ca0c;
              if (0x7ffffffe < param_6) goto LAB_0014d0c8;
              if (0x7fffffff - param_6 < uVar51) goto LAB_0014d2a8;
LAB_0014cc2c:
              param_6 = param_6 + uVar51;
            }
            goto joined_r0x0014d094;
          }
          lVar46 = FUN_001632a0(param_1,0x30,(long)(int)uVar45);
          if ((int)uVar45 != lVar46) goto LAB_0014ca0c;
          if (0x7ffffffe < param_6) goto LAB_0014d0c8;
          if (uVar45 <= 0x7fffffff - param_6) {
            param_6 = uVar45 + param_6;
            goto LAB_0014d220;
          }
LAB_0014d2a8:
          puVar22 = PTR_00246e40;
          lVar46 = tpidr_el0;
          *(undefined4 *)(puVar22 + lVar46) = 0x4b;
LAB_0014ca0c:
          if (local_480 != (undefined1 *)0x0) {
            free(local_480);
          }
          if (__ptr == (void *)0x0) goto LAB_0014ca90;
          param_6 = 0xffffffff;
          free(__ptr);
          goto LAB_0014ca94;
        }
        if (uVar23 != 0) {
LAB_0014ce7c:
          lVar46 = (long)(int)uVar23;
          uVar14 = 0x20;
          goto LAB_0014ce84;
        }
        if (uVar50 != 0) {
          lVar46 = 0;
          uVar14 = 0x20;
          goto LAB_0014ce84;
        }
        bVar27 = bVar35;
        if (uVar12 != 8) {
          bVar27 = 0;
        }
        if (bVar27 == 0) {
          lVar16 = 0;
          uVar23 = 0;
          uVar14 = 0x20;
          pcVar30 = pcVar47;
          goto LAB_0014cf5c;
        }
        pcVar47[-4] = '0';
        pcVar47[-3] = '\0';
        pcVar47[-2] = '\0';
        pcVar47[-1] = '\0';
        pcVar30 = pcVar47 + -4;
        lVar16 = 4;
        uVar14 = 0x20;
        uVar23 = 0;
        uVar45 = 0;
        if (bVar36 != 0) goto LAB_0014d168;
LAB_0014cf60:
        lVar16 = lVar16 >> 2;
        uVar45 = (uVar51 - (int)lVar16) - uVar23;
        uVar51 = uVar45;
        if (uVar50 != 0) {
          bVar27 = bVar35;
          if (uVar12 != 0x10) {
            bVar27 = 0;
          }
          uVar51 = uVar45 - 2;
          if (bVar27 == 0) {
            uVar51 = uVar45;
          }
        }
        if ((bVar34 != 0 || bVar32 != 0) || bVar37 != 0) {
          uVar51 = uVar51 - 1;
          if (uVar14 == 0x20) goto LAB_0014d6c0;
LAB_0014cf9c:
          if (bVar37 == 0) goto LAB_0014d51c;
          lVar46 = *(long *)(param_1 + 0xa0);
          if ((lVar46 == 0) ||
             (puVar17 = *(undefined4 **)(lVar46 + 0x20), *(undefined4 **)(lVar46 + 0x28) <= puVar17)
             ) {
            uVar25 = 0x2d;
            goto LAB_0014dd40;
          }
          *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
          *puVar17 = 0x2d;
LAB_0014cfc4:
          if (param_6 != 0x7fffffff) {
            param_6 = param_6 + 1;
            goto LAB_0014cfd4;
          }
          goto LAB_0014ca0c;
        }
        if (uVar14 == 0x20) {
LAB_0014d6c0:
          if ((int)uVar51 < 1) {
            uVar51 = 0;
          }
          else {
            lVar46 = FUN_001632a0(param_1,0x20,(long)(int)uVar51);
            if ((int)uVar51 != lVar46) goto LAB_0014ca0c;
            if (0x7ffffffe < param_6) goto LAB_0014d0c8;
            if (0x7fffffff - param_6 < uVar51) goto LAB_0014d2a8;
            param_6 = param_6 + uVar51;
            uVar51 = 0;
          }
          goto LAB_0014cf9c;
        }
LAB_0014d51c:
        if (bVar32 != 0) {
          lVar46 = *(long *)(param_1 + 0xa0);
          if ((lVar46 == 0) ||
             (puVar17 = *(undefined4 **)(lVar46 + 0x20), *(undefined4 **)(lVar46 + 0x28) <= puVar17)
             ) {
            uVar25 = 0x2b;
LAB_0014dd40:
            iVar13 = __woverflow(param_1,uVar25);
            if (iVar13 == -1) goto LAB_0014ca0c;
          }
          else {
            *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
            *puVar17 = 0x2b;
          }
          goto LAB_0014cfc4;
        }
        if (bVar34 != 0) {
          lVar46 = *(long *)(param_1 + 0xa0);
          if ((lVar46 == 0) ||
             (puVar17 = *(undefined4 **)(lVar46 + 0x20), *(undefined4 **)(lVar46 + 0x28) <= puVar17)
             ) {
            uVar25 = 0x20;
            goto LAB_0014dd40;
          }
          *(undefined4 **)(lVar46 + 0x20) = puVar17 + 1;
          *puVar17 = 0x20;
          goto LAB_0014cfc4;
        }
LAB_0014cfd4:
        if (uVar50 != 0) {
          if (uVar12 != 0x10) {
            bVar35 = 0;
          }
          if (bVar35 != 0) {
            lVar46 = *(long *)(param_1 + 0xa0);
            if (lVar46 == 0) {
LAB_0014de88:
              iVar13 = __woverflow(param_1,0x30);
              if ((iVar13 == -1) || (param_6 == 0x7fffffff)) goto LAB_0014ca0c;
              lVar46 = *(long *)(param_1 + 0xa0);
              if (lVar46 != 0) {
                puVar24 = *(uint **)(lVar46 + 0x20);
                puVar33 = *(uint **)(lVar46 + 0x28);
                goto LAB_0014d014;
              }
LAB_0014de68:
              iVar13 = __woverflow(param_1,uVar41);
              if (iVar13 == -1) goto LAB_0014ca0c;
            }
            else {
              puVar21 = *(uint **)(lVar46 + 0x20);
              puVar33 = *(uint **)(lVar46 + 0x28);
              if (puVar33 <= puVar21) goto LAB_0014de88;
              puVar24 = puVar21 + 1;
              *(uint **)(lVar46 + 0x20) = puVar24;
              *puVar21 = 0x30;
              if (param_6 == 0x7fffffff) goto LAB_0014ca0c;
LAB_0014d014:
              if (puVar33 <= puVar24) goto LAB_0014de68;
              *(uint **)(lVar46 + 0x20) = puVar24 + 1;
              *puVar24 = uVar41;
            }
            if (param_6 == 0x7ffffffe) goto LAB_0014ca0c;
            param_6 = param_6 + 2;
          }
        }
        uVar23 = uVar23 + uVar51;
        if (0 < (int)uVar23) {
          lVar46 = FUN_001632a0(param_1,0x30,(long)(int)uVar23);
          if ((int)uVar23 != lVar46) goto LAB_0014ca0c;
          if (0x7ffffffe < param_6) {
LAB_0014d0c8:
                    /* WARNING: Subroutine does not return */
            __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",0x7eb,
                          "printf_positional");
          }
          if (0x7fffffff - param_6 < uVar23) goto LAB_0014d2a8;
          param_6 = param_6 + uVar23;
        }
        if ((int)param_6 < 0) {
LAB_0014e00c:
                    /* WARNING: Subroutine does not return */
          __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x7eb,"printf_positional");
        }
        lVar46 = *(long *)(param_1 + 0xd8);
        if (0xbcf < lVar46 - 0x243db0U) {
          FUN_0016a2d8();
        }
        lVar46 = (**(code **)(lVar46 + 0x38))(param_1,pcVar30,lVar16);
        if (lVar16 != lVar46) goto LAB_0014ca0c;
        if ((int)(0x7fffffff - param_6) < lVar16) goto LAB_0014d2a8;
        param_6 = param_6 + (int)lVar16;
joined_r0x0014d094:
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
        if ((int)param_6 < 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x813,"printf_positional");
        }
        lVar46 = *(long *)(param_1 + 0xd8);
        if (0xbcf < lVar46 - 0x243db0U) {
          FUN_0016a2d8();
        }
        lVar46 = (**(code **)(lVar46 + 0x38))
                           (param_1,*(long *)(puVar43 + 6),
                            *(long *)(puVar43 + 8) - *(long *)(puVar43 + 6) >> 2);
        lVar16 = *(long *)(puVar43 + 8) - *(long *)(puVar43 + 6) >> 2;
        if (lVar16 != lVar46) {
LAB_0014dc74:
          param_6 = 0xffffffff;
          break;
        }
        if ((int)(0x7fffffff - param_6) < lVar16) {
          puVar22 = PTR_00246e40;
          lVar46 = tpidr_el0;
          param_6 = 0xffffffff;
          *(undefined4 *)(puVar22 + lVar46) = 0x4b;
          break;
        }
        uVar49 = uVar49 + 1;
        param_6 = param_6 + (int)lVar16;
        puVar43 = puVar43 + 0x12;
      } while (uVar49 < uVar42);
    }
  }
  if (local_480 != (undefined1 *)0x0) {
    free(local_480);
  }
LAB_0014ca94:
  if (local_410 != auStack_400) {
    free(local_410);
  }
  return param_6;
}

