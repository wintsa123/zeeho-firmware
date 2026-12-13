// 功能：功能未能确认；可见对 __libc_scratch_buffer_grow_preserve、__libc_alloca_cutoff 的调用。
// rea decompile_all
// name: FUN_00142b48
// address: 0x142b48
// body: available
// range: 0x142b48-0x1448f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x142d94 to 0x169ad8 __libc_fatal (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1433bc to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1438bc to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x144784 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1447a4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1447c4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x144800 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's Funct
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00142b48(_IO_FILE *param_1,char *param_2,int param_3,undefined8 param_4,ulong *param_5,
                 uint param_6,int param_7,char *param_8,char *param_9,int param_10,char *param_11,
                 undefined8 param_12)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 *__s;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined *puVar9;
  bool bVar10;
  byte bVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  byte *pbVar23;
  undefined1 *puVar24;
  size_t sVar25;
  __ssize_t _Var26;
  uint *puVar27;
  char *pcVar28;
  char *pcVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  code *pcVar34;
  uint uVar35;
  ulong uVar36;
  byte *pbVar37;
  uint uVar38;
  ulong uVar39;
  size_t sVar40;
  void *__ptr;
  uint uVar41;
  long lVar42;
  byte bVar43;
  undefined1 *puVar44;
  byte bVar45;
  ulong uVar46;
  uint *puVar47;
  undefined8 uVar48;
  undefined1 auStack_5a0 [128];
  undefined1 *local_498;
  uint local_488;
  int local_484;
  char *local_450;
  ulong local_448;
  ulong local_430;
  mbstate_t local_428;
  mbstate_t local_420;
  byte abStack_414 [4];
  undefined1 *local_410;
  ulong local_408;
  undefined1 auStack_400 [1024];
  
  puVar12 = auStack_5a0 + 0x80;
  local_410 = auStack_400;
  local_430 = 0;
  local_408 = 0x400;
  if (param_11 == (char *)0xffffffffffffffff) {
    puVar9 = PTR_00246d90;
    lVar42 = tpidr_el0;
    param_11 = *(char **)(*(long *)(*(long *)(puVar9 + lVar42) + 8) + 0x50);
    param_12 = *(undefined8 *)(*(long *)(*(long *)(puVar9 + lVar42) + 8) + 0x48);
    if (0xfd < (byte)(*param_11 - 1U)) {
      param_11 = (char *)0x0;
    }
  }
  if (*param_8 == '\0') {
    uVar36 = 0;
    uVar46 = 0;
    uVar39 = 0;
    puVar13 = auStack_400;
LAB_00142c70:
    local_498 = (undefined1 *)0x0;
    lVar42 = -(uVar46 + 0x1e & 0xfffffffffffffff0);
    puVar12 = auStack_5a0 + lVar42 + 0x80;
    puVar24 = auStack_5a0 + lVar42 + 0x80;
  }
  else {
    lVar42 = 0;
    uVar46 = 0;
    uVar36 = 0;
    uVar39 = 0xe;
    puVar13 = auStack_400;
    while( true ) {
      lVar20 = FUN_0015e2f8(param_8,uVar46,puVar13 + lVar42,&local_430);
      param_8 = *(char **)(puVar13 + lVar42 + 0x20);
      uVar46 = uVar46 + lVar20;
      uVar36 = uVar36 + 1;
      if (*param_8 == '\0') break;
      if (uVar39 == uVar36) {
        cVar14 = __libc_scratch_buffer_grow_preserve(&local_410);
        if (cVar14 == '\0') goto LAB_001432b8;
        lVar42 = lVar42 + 0x48;
        uVar39 = local_408 / 0x48;
        puVar13 = local_410;
      }
      else {
        lVar42 = lVar42 + 0x48;
      }
    }
    uVar39 = local_430;
    if (local_430 < uVar46) {
      uVar39 = uVar46;
    }
    if (0x5555555 < uVar39) {
      puVar9 = PTR_00246e40;
      lVar42 = tpidr_el0;
      param_6 = 0xffffffff;
      *(undefined4 *)(puVar9 + lVar42) = 0x4b;
      goto LAB_001432bc;
    }
    uVar46 = uVar39 * 0x18;
    if ((uVar46 < 0x8001) || (iVar19 = __libc_alloca_cutoff(uVar46), iVar19 != 0))
    goto LAB_00142c70;
    puVar24 = malloc(uVar46);
    if (puVar24 == (undefined1 *)0x0) {
LAB_001432b8:
      param_6 = 0xffffffff;
      goto LAB_001432bc;
    }
    local_498 = puVar24;
  }
  __s = puVar24 + uVar39 * 0x14;
  iVar19 = 0;
  if ((param_1->_flags2 & 4U) != 0) {
    iVar19 = 0xff;
  }
  memset(__s,iVar19,uVar39 * 4);
  if (uVar36 == 0) {
    if (uVar39 != 0) goto LAB_00142d4c;
  }
  else {
    puVar44 = puVar13;
    do {
      while( true ) {
        if (*(int *)(puVar44 + 0x2c) != -1) {
          *(undefined4 *)(__s + (long)*(int *)(puVar44 + 0x2c) * 4) = 0;
        }
        if (*(int *)(puVar44 + 0x28) != -1) {
          *(undefined4 *)(__s + (long)*(int *)(puVar44 + 0x28) * 4) = 0;
        }
        lVar42 = *(long *)(puVar44 + 0x38);
        if (lVar42 != 0) break;
LAB_00142cdc:
        puVar44 = puVar44 + 0x48;
        if (puVar13 + uVar36 * 0x48 == puVar44) goto LAB_00142d48;
      }
      if (lVar42 == 1) {
        *(undefined4 *)(__s + (long)*(int *)(puVar44 + 0x30) * 4) = *(undefined4 *)(puVar44 + 0x34);
        *(undefined4 *)(puVar24 + (long)*(int *)(puVar44 + 0x30) * 4 + uVar39 * 0x10) =
             *(undefined4 *)(puVar44 + 0x40);
        goto LAB_00142cdc;
      }
      puVar1 = puVar44 + 0x48;
      (**(code **)(DAT_00248598 + (ulong)*(uint *)(puVar44 + 8) * 8))
                (puVar44,lVar42,__s + (long)*(int *)(puVar44 + 0x30) * 4,
                 puVar24 + (long)*(int *)(puVar44 + 0x30) * 4 + uVar39 * 0x10);
      puVar44 = puVar1;
    } while (puVar13 + uVar36 * 0x48 != puVar1);
LAB_00142d48:
    if (uVar39 != 0) {
LAB_00142d4c:
      uVar46 = 0;
LAB_00142d58:
      do {
        uVar35 = *(uint *)(__s + uVar46 * 4);
        if ((int)uVar35 < 6) {
          if (2 < (int)uVar35) goto LAB_0014306c;
          if (((int)uVar35 < 2) && ((int)uVar35 < 0)) {
            if (uVar35 == 0xffffffff) {
              if (((uint)param_1->_flags2 >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("s->_flags2 & _IO_FLAGS2_FORTIFY","vfprintf.c",0x769,
                              "printf_positional");
              }
                    /* WARNING: Subroutine does not return */
              __libc_fatal("*** invalid %N$ use detected ***\n");
            }
            goto LAB_00143068;
          }
LAB_00143040:
          iVar19 = (int)param_5[3];
          puVar21 = (undefined4 *)*param_5;
          if ((iVar19 < 0) && (*(int *)(param_5 + 3) = iVar19 + 8, iVar19 + 8 < 1)) {
            puVar21 = (undefined4 *)(param_5[1] + (long)iVar19);
          }
          else {
            *param_5 = (long)puVar21 + 0xbU & 0xfffffffffffffff8;
          }
          *(undefined4 *)(puVar24 + uVar46 * 0x10) = *puVar21;
        }
        else {
          if (uVar35 != 0x100) {
            if ((int)uVar35 < 0x101) {
              if ((int)uVar35 < 8) {
                iVar19 = *(int *)((long)param_5 + 0x1c);
                puVar22 = (undefined8 *)*param_5;
                if ((iVar19 < 0) &&
                   (*(int *)((long)param_5 + 0x1c) = iVar19 + 0x10, iVar19 + 0x10 < 1)) {
                  puVar22 = (undefined8 *)(param_5[2] + (long)iVar19);
                }
                else {
                  *param_5 = (long)puVar22 + 0xfU & 0xfffffffffffffff8;
                }
                *(undefined8 *)(puVar24 + uVar46 * 0x10) = *puVar22;
                goto LAB_00143090;
              }
            }
            else {
              if (uVar35 == 0x200) goto LAB_0014306c;
              if (uVar35 == 0x400) goto LAB_00143040;
              if (uVar35 == 0x107) {
                iVar19 = *(int *)((long)param_5 + 0x1c);
                if ((iVar19 < 0) &&
                   (*(int *)((long)param_5 + 0x1c) = iVar19 + 0x10, iVar19 + 0x10 < 1)) {
                  puVar22 = (undefined8 *)(param_5[2] + (long)iVar19);
                }
                else {
                  puVar22 = (undefined8 *)(*param_5 + 0xf & 0xfffffffffffffff0);
                  *param_5 = (ulong)(puVar22 + 2);
                }
                uVar48 = *puVar22;
                lVar42 = uVar46 * 0x10;
                uVar46 = uVar46 + 1;
                *(undefined8 *)((long)(puVar24 + lVar42) + 8) = puVar22[1];
                *(undefined8 *)(puVar24 + lVar42) = uVar48;
                if (uVar39 <= uVar46) break;
                goto LAB_00142d58;
              }
            }
LAB_00143068:
            if ((uVar35 >> 0xb & 1) == 0) {
              if ((DAT_002485a0 == 0) ||
                 (*(long *)(DAT_002485a0 + (long)(int)uVar35 * 8 + -0x40) == 0)) {
                *(undefined8 *)(puVar24 + uVar46 * 0x10) = 0;
                *(undefined8 *)((long)(puVar24 + uVar46 * 0x10) + 8) = 0;
              }
              else {
                lVar42 = -((long)*(int *)(puVar24 + uVar46 * 4 + uVar39 * 0x10) + 0x1eU &
                          0xfffffffffffffff0);
                *(long *)(puVar24 + uVar46 * 0x10) = (long)puVar12 + lVar42;
                (**(code **)(DAT_002485a0 + (long)*(int *)(__s + uVar46 * 4) * 8 + -0x40))
                          ((long)puVar12 + lVar42,param_5);
                puVar12 = puVar12 + lVar42;
              }
              goto LAB_00143090;
            }
          }
LAB_0014306c:
          iVar19 = (int)param_5[3];
          puVar22 = (undefined8 *)*param_5;
          if ((iVar19 < 0) && (*(int *)(param_5 + 3) = iVar19 + 8, iVar19 + 8 < 1)) {
            puVar22 = (undefined8 *)(param_5[1] + (long)iVar19);
          }
          else {
            *param_5 = (long)puVar22 + 0xfU & 0xfffffffffffffff8;
          }
          *(undefined8 *)(puVar24 + uVar46 * 0x10) = *puVar22;
        }
LAB_00143090:
        uVar46 = uVar46 + 1;
      } while (uVar46 < uVar39);
    }
    local_448 = (ulong)param_7;
    if (local_448 < uVar36) {
      puVar47 = (uint *)(puVar13 + (long)param_7 * 0x48);
      local_484 = param_3;
      do {
        bVar5 = (byte)puVar47[3];
        uVar38 = puVar47[2];
        bVar30 = bVar5 >> 3 & 1;
        bVar43 = bVar5 >> 7;
        bVar6 = *(byte *)((long)puVar47 + 0xd) >> 1;
        bVar11 = *(byte *)((long)puVar47 + 0xd) >> 3 & 1;
        bVar31 = bVar5 >> 4 & 1;
        bVar32 = bVar5 >> 5 & 1;
        bVar33 = bVar5 >> 6 & 1;
        bVar7 = bVar5 >> 1;
        uVar41 = puVar47[0xb];
        bVar8 = bVar5 >> 2;
        bVar45 = bVar8 & 1;
        uVar16 = *puVar47;
        uVar35 = uVar38 & 0xff;
        local_488 = puVar47[4];
        if (uVar41 == 0xffffffff) {
          uVar41 = puVar47[1];
        }
        else {
          uVar41 = *(uint *)(puVar24 +
                            (-(ulong)(uVar41 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar41 << 4));
          if ((int)uVar41 < 0) {
            uVar41 = -uVar41;
            puVar47[1] = uVar41;
            *(byte *)(puVar47 + 3) = bVar5 | 0x20;
            bVar32 = 1;
          }
          else {
            puVar47[1] = uVar41;
          }
        }
        uVar15 = puVar47[10];
        if (uVar15 != 0xffffffff) {
          uVar16 = *(uint *)(puVar24 +
                            (-(ulong)(uVar15 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar15 << 4));
          if ((int)uVar16 < 0) {
            uVar16 = 0xffffffff;
          }
          *puVar47 = uVar16;
        }
        uVar15 = uVar41;
        if ((int)uVar41 < (int)uVar16) {
          uVar15 = uVar16;
        }
        if (0x3c8 < (int)uVar15) {
          sVar40 = (size_t)(int)(uVar15 + 0x20);
          if (((int)(uVar15 + 0x20) < 0x8001) ||
             (iVar19 = __libc_alloca_cutoff(sVar40), iVar19 != 0)) {
            __ptr = (void *)0x0;
            lVar42 = -(sVar40 + 0x1e & 0xfffffffffffffff0);
            uVar15 = uVar41;
            if ((int)uVar41 < (int)uVar16) {
              uVar15 = uVar16;
            }
            local_450 = puVar12 + (long)(int)uVar15 + 0x20 + lVar42;
            puVar12 = puVar12 + lVar42;
            goto LAB_00142f0c;
          }
          __ptr = malloc(sVar40);
          if (__ptr != (void *)0x0) {
            uVar15 = uVar41;
            if ((int)uVar41 < (int)uVar16) {
              uVar15 = uVar16;
            }
            local_450 = (char *)((long)__ptr + (long)(int)uVar15 + 0x20);
            goto LAB_00142f0c;
          }
          goto LAB_001442d8;
        }
        __ptr = (void *)0x0;
        local_450 = param_9 + 1000;
LAB_00142f0c:
        puVar13 = puVar12;
        if (DAT_0024bdd0 != 0) {
          pcVar34 = *(code **)(DAT_0024bdd0 + (ulong)uVar35 * 8);
          if (pcVar34 == (code *)0x0) goto LAB_001430a8;
          uVar39 = *(ulong *)(puVar47 + 0xe);
          lVar42 = -(uVar39 * 8 + 0x1e & 0xfffffffffffffff0);
          puVar13 = puVar12 + lVar42;
          if (uVar39 != 0) {
            uVar4 = puVar47[0xc];
            uVar15 = 0;
            uVar46 = 0;
            do {
              uVar2 = uVar4 + uVar15;
              uVar15 = uVar15 + 1;
              *(undefined1 **)(puVar12 + uVar46 * 8 + lVar42) = puVar24 + (ulong)uVar2 * 0x10;
              uVar46 = (ulong)uVar15;
            } while (uVar46 < uVar39);
            pcVar34 = *(code **)(DAT_0024bdd0 + (ulong)uVar35 * 8);
          }
          uVar15 = (*pcVar34)(param_1,puVar47);
          if (uVar15 == 0xfffffffe) goto LAB_001430a8;
          if ((int)uVar15 < 0) goto LAB_001434a0;
          puVar13 = puVar12 + lVar42;
          if (0x7ffffffe < param_6) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",0x7e4,
                          "printf_positional");
          }
          goto LAB_00142fb0;
        }
LAB_001430a8:
        if (0x5a < (uVar35 - 0x20 & 0xff)) {
switchD_00143328_caseD_0:
          uVar39 = *(ulong *)(puVar47 + 0xe);
          lVar42 = -(uVar39 * 8 + 0x1e & 0xfffffffffffffff0);
          if (uVar39 != 0) {
            uVar16 = puVar47[0xc];
            uVar35 = 0;
            uVar46 = 0;
            do {
              uVar38 = uVar16 + uVar35;
              uVar35 = uVar35 + 1;
              *(undefined1 **)(puVar13 + uVar46 * 8 + lVar42) = puVar24 + (ulong)uVar38 * 0x10;
              uVar46 = (ulong)uVar35;
            } while (uVar46 < uVar39);
          }
          pcVar28 = param_1->_IO_write_ptr;
          if (pcVar28 < param_1->_IO_write_end) {
            param_1->_IO_write_ptr = pcVar28 + 1;
            *pcVar28 = '%';
LAB_00143118:
            bVar43 = (byte)puVar47[3];
            if ((bVar43 >> 3 & 1) == 0) {
              uVar35 = 1;
            }
            else {
              pcVar28 = param_1->_IO_write_ptr;
              if (pcVar28 < param_1->_IO_write_end) {
                param_1->_IO_write_ptr = pcVar28 + 1;
                *pcVar28 = '#';
                uVar35 = 2;
                bVar43 = (byte)puVar47[3];
              }
              else {
                iVar19 = __overflow(param_1,0x23);
                if (iVar19 == -1) goto LAB_001434a0;
                bVar43 = (byte)puVar47[3];
                uVar35 = 2;
              }
            }
            if ((char)bVar43 < '\0') {
              pcVar28 = param_1->_IO_write_ptr;
              if (pcVar28 < param_1->_IO_write_end) {
                param_1->_IO_write_ptr = pcVar28 + 1;
                *pcVar28 = '\'';
              }
              else {
                iVar19 = __overflow(param_1,0x27);
                if (iVar19 == -1) goto LAB_001434a0;
              }
              bVar43 = (byte)puVar47[3];
              uVar35 = uVar35 + 1;
            }
            uVar16 = (uint)bVar43;
            if ((bVar43 >> 6 & 1) == 0) {
              if ((bVar43 >> 4 & 1) != 0) {
                pcVar28 = param_1->_IO_write_ptr;
                if (pcVar28 < param_1->_IO_write_end) {
                  param_1->_IO_write_ptr = pcVar28 + 1;
                  *pcVar28 = ' ';
                }
                else {
                  iVar19 = __overflow(param_1,0x20);
                  if (iVar19 == -1) goto LAB_001434a0;
                }
                uVar16 = (uint)(byte)puVar47[3];
                uVar35 = uVar35 + 1;
              }
            }
            else {
              pcVar28 = param_1->_IO_write_ptr;
              if (pcVar28 < param_1->_IO_write_end) {
                param_1->_IO_write_ptr = pcVar28 + 1;
                *pcVar28 = '+';
              }
              else {
                iVar19 = __overflow(param_1,0x2b);
                if (iVar19 == -1) goto LAB_001434a0;
              }
              uVar16 = (uint)(byte)puVar47[3];
              uVar35 = uVar35 + 1;
            }
            if ((uVar16 >> 5 & 1) != 0) {
              pcVar28 = param_1->_IO_write_ptr;
              if (pcVar28 < param_1->_IO_write_end) {
                param_1->_IO_write_ptr = pcVar28 + 1;
                *pcVar28 = '-';
              }
              else {
                iVar19 = __overflow(param_1,0x2d);
                if (iVar19 == -1) goto LAB_001434a0;
              }
              uVar35 = uVar35 + 1;
            }
            if (puVar47[4] == 0x30) {
              pcVar28 = param_1->_IO_write_ptr;
              if (pcVar28 < param_1->_IO_write_end) {
                param_1->_IO_write_ptr = pcVar28 + 1;
                *pcVar28 = '0';
                uVar35 = uVar35 + 1;
              }
              else {
                iVar19 = __overflow(param_1,0x30);
                if (iVar19 == -1) goto LAB_001434a0;
                uVar35 = uVar35 + 1;
              }
            }
            if ((*(byte *)((long)puVar47 + 0xd) >> 3 & 1) != 0) {
              pcVar28 = param_1->_IO_write_ptr;
              if (pcVar28 < param_1->_IO_write_end) {
                param_1->_IO_write_ptr = pcVar28 + 1;
                *pcVar28 = 'I';
              }
              else {
                iVar19 = __overflow(param_1,0x49);
                if (iVar19 == -1) goto LAB_001434a0;
              }
              uVar35 = uVar35 + 1;
            }
            if (puVar47[1] != 0) {
              pbVar23 = (byte *)FUN_00142510((long)(int)puVar47[1],abStack_414,10,0);
              if (pbVar23 < abStack_414) {
                do {
                  pbVar3 = (byte *)param_1->_IO_write_ptr;
                  pbVar37 = pbVar23 + 1;
                  bVar43 = *pbVar23;
                  if (pbVar3 < param_1->_IO_write_end) {
                    param_1->_IO_write_ptr = (char *)(pbVar3 + 1);
                    *pbVar3 = bVar43;
                  }
                  else {
                    iVar19 = __overflow(param_1,(uint)bVar43);
                    if (iVar19 == -1) goto LAB_001434a0;
                  }
                  if (uVar35 == 0x7fffffff) goto LAB_001434a0;
                  uVar35 = uVar35 + 1;
                  pbVar23 = pbVar37;
                } while (pbVar37 != abStack_414);
              }
            }
            if (*puVar47 != 0xffffffff) {
              pcVar28 = param_1->_IO_write_ptr;
              if (pcVar28 < param_1->_IO_write_end) {
                param_1->_IO_write_ptr = pcVar28 + 1;
                *pcVar28 = '.';
              }
              else {
                iVar19 = __overflow(param_1,0x2e);
                if (iVar19 == -1) goto LAB_001434a0;
              }
              if (uVar35 == 0x7fffffff) goto LAB_001434a0;
              uVar35 = uVar35 + 1;
              pbVar23 = (byte *)FUN_00142510((long)(int)*puVar47,abStack_414,10,0);
              if (pbVar23 < abStack_414) {
                do {
                  pbVar3 = (byte *)param_1->_IO_write_ptr;
                  pbVar37 = pbVar23 + 1;
                  bVar43 = *pbVar23;
                  if (pbVar3 < param_1->_IO_write_end) {
                    param_1->_IO_write_ptr = (char *)(pbVar3 + 1);
                    *pbVar3 = bVar43;
                  }
                  else {
                    iVar19 = __overflow(param_1,(uint)bVar43);
                    if (iVar19 == -1) goto LAB_001434a0;
                  }
                  if (uVar35 == 0x7fffffff) goto LAB_001434a0;
                  uVar35 = uVar35 + 1;
                  pbVar23 = pbVar37;
                } while (pbVar37 != abStack_414);
              }
            }
            uVar16 = puVar47[2];
            if (uVar16 != 0) {
              pcVar28 = param_1->_IO_write_ptr;
              if (pcVar28 < param_1->_IO_write_end) {
                param_1->_IO_write_ptr = pcVar28 + 1;
                *pcVar28 = (char)uVar16;
              }
              else {
                iVar19 = __overflow(param_1,uVar16 & 0xff);
                if (iVar19 == -1) goto LAB_001434a0;
              }
              if (uVar35 == 0x7fffffff) goto LAB_001434a0;
              uVar35 = uVar35 + 1;
            }
            if (0x7ffffffe < param_6) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",0x807,
                            "printf_positional");
            }
            if (0x7fffffff - param_6 < uVar35) goto LAB_00143488;
            param_6 = param_6 + uVar35;
            puVar12 = puVar13 + lVar42;
            goto joined_r0x001444c4;
          }
          iVar19 = __overflow(param_1,0x25);
          if (iVar19 != -1) goto LAB_00143118;
          goto LAB_001434a0;
        }
        puVar12 = puVar13;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
        switch((&DAT_00215fe8)[(int)((uVar38 & 0xff) - 0x20)]) {
        default:
          goto switchD_00143328_caseD_0;
        case 0xe:
          pcVar28 = param_1->_IO_write_ptr;
          if (pcVar28 < param_1->_IO_write_end) {
            param_1->_IO_write_ptr = pcVar28 + 1;
            *pcVar28 = '%';
          }
          else {
            iVar19 = __overflow(param_1,0x25);
            if (iVar19 == -1) goto LAB_001434a0;
          }
          if (param_6 == 0x7fffffff) goto LAB_001434a0;
          param_6 = param_6 + 1;
          goto joined_r0x001444c4;
        case 0xf:
          if ((bVar8 & 1) == 0) {
            iVar19 = *(int *)(puVar24 + (long)(int)puVar47[0xc] * 0x10);
            if ((bVar6 & 1) == 0) {
              uVar39 = (long)(short)iVar19;
              if ((bVar7 & 1) == 0) {
                uVar39 = (long)iVar19;
              }
            }
            else {
              uVar39 = (ulong)(char)iVar19;
            }
          }
          else {
            uVar39 = *(ulong *)(puVar24 + (long)(int)puVar47[0xc] * 0x10);
          }
          iVar19 = 10;
          bVar45 = 0;
          if ((long)uVar39 < 0) {
            uVar39 = -uVar39;
            iVar19 = 10;
            bVar45 = 1;
          }
          goto LAB_00143638;
        case 0x10:
          iVar19 = 10;
          break;
        case 0x11:
          iVar19 = 8;
          break;
        case 0x12:
          iVar19 = 0x10;
          break;
        case 0x13:
          local_428 = (mbstate_t)((long)puVar24 + (long)(int)puVar47[0xc] * 0x10);
          uVar15 = __printf_fp(param_1,puVar47,&local_428);
          goto joined_r0x00143890;
        case 0x14:
          if ((bVar8 & 1) != 0) goto switchD_00143328_caseD_19;
          uVar41 = uVar41 - 1;
          if ((0 < (int)uVar41 & (bVar32 ^ 1)) != 0) {
            _Var26 = _IO_padn(param_1,0x20,(long)(int)uVar41);
            if ((int)uVar41 != _Var26) goto LAB_001434a0;
            if (0x7ffffffe < param_6) goto LAB_00144768;
            if (uVar41 <= 0x7fffffff - param_6) {
              param_6 = param_6 + uVar41;
              goto LAB_00143410;
            }
            goto LAB_00143488;
          }
LAB_00143410:
          uVar35 = *(uint *)(puVar24 + (long)(int)puVar47[0xc] * 0x10);
          pcVar28 = param_1->_IO_write_ptr;
          if (pcVar28 < param_1->_IO_write_end) {
            param_1->_IO_write_ptr = pcVar28 + 1;
            *pcVar28 = (char)uVar35;
          }
          else {
            iVar19 = __overflow(param_1,uVar35 & 0xff);
            if (iVar19 == -1) goto LAB_001434a0;
          }
          if (param_6 == 0x7fffffff) goto LAB_001434a0;
          param_6 = param_6 + 1;
          if ((0 < (int)uVar41 & bVar32) == 0) goto joined_r0x001444c4;
          _Var26 = _IO_padn(param_1,0x20,(long)(int)uVar41);
          if ((int)uVar41 != _Var26) goto LAB_001434a0;
          if (0x7ffffffe < param_6) goto LAB_00144768;
          if (0x7fffffff - param_6 < uVar41) goto LAB_00143488;
          goto LAB_00143d08;
        case 0x15:
          pcVar28 = *(char **)(puVar24 + (long)(int)puVar47[0xc] * 0x10);
          goto LAB_00143944;
        case 0x16:
          uVar39 = *(ulong *)(puVar24 + (long)(int)puVar47[0xc] * 0x10);
          if (uVar39 != 0) {
            uVar35 = 0x78;
            bVar43 = 0;
            iVar19 = 0x10;
            bVar45 = 0;
            bVar30 = 1;
            goto LAB_00143638;
          }
          if ((int)uVar16 < 5) {
            uVar16 = 5;
          }
          pcVar28 = "(nil)";
          if (uVar35 != 0x53) goto LAB_00143960;
          local_428 = (mbstate_t)0x21b2e8;
          goto LAB_001440f8;
        case 0x17:
          if (((uint)param_1->_flags2 >> 2 & 1) != 0) {
            if (local_484 == 0) {
              sVar40 = strlen(param_2);
              local_484 = FUN_001d7798(param_2,sVar40 + 1);
            }
            if (local_484 < 0) {
                    /* WARNING: Subroutine does not return */
              __libc_fatal("*** %n in writable segment detected ***\n");
            }
          }
          puVar27 = *(uint **)(puVar24 + (long)(int)puVar47[0xc] * 0x10);
          if ((bVar8 & 1) == 0) {
            if ((bVar6 & 1) == 0) {
              if ((bVar7 & 1) == 0) {
                *puVar27 = param_6;
              }
              else {
                *(short *)puVar27 = (short)param_6;
              }
            }
            else {
              *(char *)puVar27 = (char)param_6;
            }
          }
          else {
            *(long *)puVar27 = (long)(int)param_6;
          }
          goto joined_r0x001444c4;
        case 0x18:
          bVar45 = 0;
          pcVar28 = strerror_r(param_10,param_9,1000);
LAB_00143944:
          if ((mbstate_t)pcVar28 == (mbstate_t)0x0) {
            if ((int)uVar16 < 6 && uVar16 != 0xffffffff) {
              bVar10 = false;
              sVar40 = 0;
              pcVar28 = (char *)((long)"%s: option requires an argument -- \'%c\'\n" + 0x28);
              local_450._0_4_ = 0;
            }
            else {
              uVar41 = uVar41 - 6;
              bVar10 = false;
              sVar40 = 6;
              pcVar28 = &UNK_0021b418;
              local_450._0_4_ = 6;
            }
LAB_0014397c:
            puVar12 = puVar13;
            if ((int)uVar41 < 0) {
              if ((int)param_6 < 0) goto LAB_00144788;
              lVar42 = *(long *)(param_1 + 1);
              if (0xbcf < lVar42 - 0x243db0U) {
                FUN_0016a2d8();
              }
              uVar39 = (**(code **)(lVar42 + 0x38))(param_1,pcVar28,sVar40);
              if (sVar40 != uVar39) goto LAB_001434a0;
              if (sVar40 <= (ulong)(long)(int)(0x7fffffff - param_6)) {
                param_6 = param_6 + (int)local_450;
                goto joined_r0x001444c4;
              }
            }
            else {
              if ((uVar41 != 0 & (bVar32 ^ 1)) != 0) {
                _Var26 = _IO_padn(param_1,0x20,(long)(int)uVar41);
                if ((int)uVar41 != _Var26) goto LAB_001434a0;
                if (0x7ffffffe < param_6) goto LAB_00144768;
                if (0x7fffffff - param_6 < uVar41) goto LAB_00143488;
                param_6 = param_6 + uVar41;
              }
              if ((int)param_6 < 0) {
LAB_00144788:
                    /* WARNING: Subroutine does not return */
                __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x7ec,
                              "printf_positional");
              }
              lVar42 = *(long *)(param_1 + 1);
              if (0xbcf < lVar42 - 0x243db0U) {
                FUN_0016a2d8();
              }
              uVar39 = (**(code **)(lVar42 + 0x38))(param_1,pcVar28,sVar40);
              if (sVar40 != uVar39) goto LAB_001434a0;
              if (sVar40 <= (ulong)(long)(int)(0x7fffffff - param_6)) {
                param_6 = param_6 + (int)local_450;
                if ((uVar41 != 0 & bVar32) != 0) {
                  _Var26 = _IO_padn(param_1,0x20,(long)(int)uVar41);
                  if ((int)uVar41 != _Var26) goto LAB_001434a0;
                  if (0x7ffffffe < param_6) {
LAB_00144768:
                    /* WARNING: Subroutine does not return */
                    __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",0x7ec,
                                  "printf_positional");
                  }
                  if (0x7fffffff - param_6 < uVar41) goto LAB_00143488;
                  param_6 = param_6 + uVar41;
                }
                if (bVar10) {
                  free(pcVar28);
                }
                goto joined_r0x001444c4;
              }
            }
            goto LAB_00143488;
          }
          bVar45 = bVar45 ^ 1;
          if (uVar35 == 0x53) {
            bVar45 = 0;
          }
          if (bVar45 != 0) {
            if (uVar16 == 0xffffffff) {
              bVar10 = false;
              sVar40 = strlen(pcVar28);
              local_450._0_4_ = (int)sVar40;
              uVar41 = uVar41 - (int)local_450;
            }
            else {
LAB_00143960:
              sVar40 = strnlen(pcVar28,(long)(int)uVar16);
              local_450._0_4_ = (int)sVar40;
              uVar41 = uVar41 - (int)local_450;
              bVar10 = false;
            }
            goto LAB_0014397c;
          }
          local_420.__count = 0;
          local_420.__value.__wch = 0;
          local_428 = (mbstate_t)pcVar28;
          if ((int)uVar16 < 0) {
            sVar40 = wcsrtombs((char *)0x0,(wchar_t **)&local_428,0,&local_420);
            if (sVar40 == 0xffffffffffffffff) goto LAB_001434a0;
            if (local_420.__count != 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("__mbsinit (&mbstate)","vfprintf.c",0x7ec,"printf_positional");
            }
            uVar39 = sVar40 + 1;
            local_428 = (mbstate_t)pcVar28;
            if (uVar39 < 0x8001) {
LAB_00144420:
              lVar42 = -(sVar40 + 0x1f & 0xfffffffffffffff0);
              pcVar28 = (char *)((long)puVar13 + lVar42);
              bVar10 = false;
              puVar13 = puVar13 + lVar42;
            }
            else {
              iVar19 = __libc_alloca_cutoff(uVar39);
              if (iVar19 != 0) goto LAB_00144420;
              pcVar28 = malloc(uVar39);
              if ((mbstate_t)pcVar28 == (mbstate_t)0x0) goto LAB_001434a0;
              bVar10 = true;
            }
            wcsrtombs(pcVar28,(wchar_t **)&local_428,uVar39,&local_420);
LAB_00144138:
            local_450._0_4_ = (int)sVar40;
            uVar41 = uVar41 - (int)local_450;
            goto LAB_0014397c;
          }
LAB_001440f8:
          local_420.__count = 0;
          local_420.__value.__wch = 0;
          sVar40 = (size_t)(int)uVar16;
          if (((int)uVar16 < 0x8001) || (iVar19 = __libc_alloca_cutoff(sVar40), iVar19 != 0)) {
            bVar10 = false;
            lVar42 = -(sVar40 + 0x1e & 0xfffffffffffffff0);
            pcVar28 = (char *)((long)puVar13 + lVar42);
            puVar13 = puVar13 + lVar42;
          }
          else {
            pcVar28 = malloc(sVar40);
            if ((mbstate_t)pcVar28 == (mbstate_t)0x0) goto LAB_001434a0;
            bVar10 = true;
          }
          sVar40 = wcsrtombs(pcVar28,(wchar_t **)&local_428,sVar40,&local_420);
          if (sVar40 != 0xffffffffffffffff) goto LAB_00144138;
          goto LAB_001434a0;
        case 0x19:
switchD_00143328_caseD_19:
          local_428.__count = 0;
          local_428.__value.__wch = 0;
          sVar40 = c32rtomb((char *)&local_420,
                            *(wchar_t *)(puVar24 + (long)(int)puVar47[0xc] * 0x10),&local_428);
          if (sVar40 == 0xffffffffffffffff) goto LAB_001434a0;
          uVar41 = uVar41 - (int)sVar40;
          if ((0 < (int)uVar41 & (bVar32 ^ 1)) != 0) {
            _Var26 = _IO_padn(param_1,0x20,(long)(int)uVar41);
            if ((int)uVar41 != _Var26) goto LAB_001434a0;
            if (0x7ffffffe < param_6) goto LAB_00144768;
            if (0x7fffffff - param_6 < uVar41) goto LAB_00143488;
            param_6 = uVar41 + param_6;
          }
          if ((int)param_6 < 0) goto LAB_00144788;
          lVar42 = *(long *)(param_1 + 1);
          if (0xbcf < lVar42 - 0x243db0U) {
            FUN_0016a2d8();
          }
          sVar25 = (**(code **)(lVar42 + 0x38))(param_1,&local_420,sVar40);
          if (sVar40 != sVar25) goto LAB_001434a0;
          if (sVar40 <= (ulong)(long)(int)(0x7fffffff - param_6)) {
            param_6 = param_6 + (int)sVar40;
            if ((0 < (int)uVar41 & bVar32) != 0) {
              _Var26 = _IO_padn(param_1,0x20,(long)(int)uVar41);
              if ((int)uVar41 != _Var26) goto LAB_001434a0;
              if (0x7ffffffe < param_6) goto LAB_00144768;
              if (0x7fffffff - param_6 < uVar41) goto LAB_00143488;
              param_6 = uVar41 + param_6;
            }
            goto joined_r0x001444c4;
          }
          goto LAB_00143488;
        case 0x1a:
          local_420 = (mbstate_t)((long)puVar24 + (long)(int)puVar47[0xc] * 0x10);
          uVar15 = FUN_00149918(param_1,puVar47,&local_420);
joined_r0x00143890:
          if (-1 < (int)uVar15) {
            if (0x7ffffffe < param_6) goto LAB_001438a0;
LAB_00142fb0:
            if (uVar15 <= 0x7fffffff - param_6) {
              param_6 = param_6 + uVar15;
              puVar12 = puVar13;
              goto joined_r0x001444c4;
            }
            goto LAB_00143488;
          }
          goto LAB_001434a0;
        }
        if ((bVar8 & 1) == 0) {
          uVar39 = (ulong)*(uint *)(puVar24 + (long)(int)puVar47[0xc] * 0x10);
          if ((bVar6 & 1) == 0) {
            if ((bVar7 & 1) == 0) {
              bVar45 = 0;
              bVar31 = 0;
              bVar33 = 0;
            }
            else {
              uVar39 = uVar39 & 0xffff;
              bVar45 = 0;
              bVar31 = 0;
              bVar33 = 0;
            }
          }
          else {
            uVar39 = uVar39 & 0xff;
            bVar31 = 0;
            bVar33 = 0;
          }
        }
        else {
          uVar39 = *(ulong *)(puVar24 + (long)(int)puVar47[0xc] * 0x10);
          bVar45 = 0;
          bVar31 = 0;
          bVar33 = 0;
        }
LAB_00143638:
        if (-1 < (int)uVar16) {
          if (uVar16 != 0) {
            lVar42 = (long)(int)uVar16;
            local_488 = 0x20;
            goto LAB_00143650;
          }
          if (uVar39 != 0) {
            lVar42 = 0;
            local_488 = 0x20;
            goto LAB_00143650;
          }
          bVar43 = bVar30;
          if (iVar19 != 8) {
            bVar43 = 0;
          }
          uVar16 = 0;
          if (bVar43 == 0) {
            lVar20 = 0;
            local_488 = 0x20;
            pcVar28 = local_450;
          }
          else {
            lVar20 = 1;
            local_450[-1] = '0';
            local_488 = 0x20;
            pcVar28 = local_450 + -1;
          }
LAB_00143d78:
          if (bVar32 != 0) goto LAB_00143b88;
          iVar17 = (int)lVar20;
          uVar38 = (uVar41 - iVar17) - uVar16;
LAB_001436f8:
          if ((bVar33 == 0 && bVar31 == 0) && bVar45 == 0) {
            if (local_488 == 0x20) goto LAB_00143a80;
LAB_00143e2c:
            if (bVar33 != 0) {
              pcVar29 = param_1->_IO_write_ptr;
              if (pcVar29 < param_1->_IO_write_end) {
                param_1->_IO_write_ptr = pcVar29 + 1;
                *pcVar29 = '+';
LAB_0014373c:
                if (param_6 != 0x7fffffff) {
                  param_6 = param_6 + 1;
                  goto LAB_0014374c;
                }
              }
              else {
                iVar18 = 0x2b;
LAB_00144498:
                iVar18 = __overflow(param_1,iVar18);
                if (iVar18 != -1) goto LAB_0014373c;
              }
              goto LAB_001434a0;
            }
            if (bVar31 != 0) {
              pcVar29 = param_1->_IO_write_ptr;
              if (param_1->_IO_write_end <= pcVar29) {
                iVar18 = 0x20;
                goto LAB_00144498;
              }
              param_1->_IO_write_ptr = pcVar29 + 1;
              *pcVar29 = ' ';
              goto LAB_0014373c;
            }
LAB_0014374c:
            if (uVar39 != 0) {
              if (iVar19 != 0x10) {
                bVar30 = 0;
              }
              if (bVar30 == 0) goto LAB_001437b0;
              pcVar29 = param_1->_IO_write_ptr;
              if (pcVar29 < param_1->_IO_write_end) {
                param_1->_IO_write_ptr = pcVar29 + 1;
                *pcVar29 = '0';
              }
              else {
                iVar19 = __overflow(param_1,0x30);
                if (iVar19 == -1) goto LAB_001434a0;
              }
              if (param_6 != 0x7fffffff) {
                pcVar29 = param_1->_IO_write_ptr;
                if (pcVar29 < param_1->_IO_write_end) {
                  param_1->_IO_write_ptr = pcVar29 + 1;
                  *pcVar29 = (char)uVar35;
                }
                else {
                  iVar19 = __overflow(param_1,uVar35);
                  if (iVar19 == -1) goto LAB_001434a0;
                }
                if (param_6 != 0x7ffffffe) {
                  param_6 = param_6 + 2;
                  goto LAB_001437b0;
                }
              }
              goto LAB_001434a0;
            }
LAB_001437b0:
            uVar38 = uVar38 + uVar16;
            if (0 < (int)uVar38) {
              _Var26 = _IO_padn(param_1,0x30,(long)(int)uVar38);
              if ((int)uVar38 != _Var26) goto LAB_001434a0;
              if (0x7ffffffe < param_6) goto LAB_001438a0;
              if (0x7fffffff - param_6 < uVar38) goto LAB_00143488;
              param_6 = param_6 + uVar38;
            }
            if ((int)param_6 < 0) goto LAB_00144804;
            lVar42 = *(long *)(param_1 + 1);
            if (0xbcf < lVar42 - 0x243db0U) {
              FUN_0016a2d8();
            }
            lVar42 = (**(code **)(lVar42 + 0x38))(param_1,pcVar28,lVar20);
            if (lVar20 != lVar42) goto LAB_001434a0;
            if ((int)(0x7fffffff - param_6) < lVar20) goto LAB_00143488;
            param_6 = iVar17 + param_6;
            goto joined_r0x001444c4;
          }
          uVar38 = uVar38 - 1;
          if (local_488 != 0x20) {
LAB_0014371c:
            if (bVar45 == 0) goto LAB_00143e2c;
            pcVar29 = param_1->_IO_write_ptr;
            if (param_1->_IO_write_end <= pcVar29) {
              iVar18 = 0x2d;
              goto LAB_00144498;
            }
            param_1->_IO_write_ptr = pcVar29 + 1;
            *pcVar29 = '-';
            goto LAB_0014373c;
          }
LAB_00143a80:
          if ((int)uVar38 < 1) {
            uVar38 = 0;
            goto LAB_0014371c;
          }
          _Var26 = _IO_padn(param_1,0x20,(long)(int)uVar38);
          if ((int)uVar38 != _Var26) goto LAB_001434a0;
          if (0x7ffffffe < param_6) goto LAB_001438a0;
          if (uVar38 <= 0x7fffffff - param_6) {
            param_6 = param_6 + uVar38;
            uVar38 = 0;
            goto LAB_0014371c;
          }
          goto LAB_00143488;
        }
        local_488 = local_488 & 0xff;
        lVar42 = 1;
LAB_00143650:
        pcVar28 = (char *)FUN_00142510(uVar39,local_450,iVar19,uVar35 == 0x58);
        if (param_11 == (char *)0x0) {
          bVar43 = 0;
        }
        if (bVar43 != 0) {
          pcVar28 = (char *)FUN_001426c8(pcVar28,local_450,param_11,param_12);
        }
        if (iVar19 != 10) {
          bVar11 = 0;
        }
        if (bVar11 != 0) {
          pcVar28 = (char *)FUN_00142818(pcVar28,local_450,local_450);
        }
        lVar20 = (long)local_450 - (long)pcVar28;
        iVar17 = (int)lVar20;
        if (lVar20 < lVar42) {
          lVar42 = lVar42 - lVar20;
          if (lVar42 < 0) {
            lVar42 = 0;
          }
          uVar16 = (uint)lVar42;
          if (bVar32 == 0) {
            uVar38 = (uVar41 - iVar17) - uVar16;
            if (uVar39 != 0) {
LAB_001436e4:
              bVar43 = bVar30;
              if (iVar19 != 0x10) {
                bVar43 = 0;
              }
              uVar41 = uVar38 - 2;
              if (bVar43 == 0) {
                uVar41 = uVar38;
              }
              uVar38 = uVar41;
            }
            goto LAB_001436f8;
          }
        }
        else {
          if (uVar39 == 0) {
            lVar42 = lVar42 - lVar20;
            if (lVar42 < 0) {
              lVar42 = 0;
            }
            uVar16 = (uint)lVar42;
            goto LAB_00143d78;
          }
          bVar43 = bVar30;
          if (iVar19 != 8) {
            bVar43 = 0;
          }
          if (bVar43 == 0) {
            lVar42 = lVar42 - lVar20;
            if (lVar42 < 0) {
              lVar42 = 0;
            }
            uVar16 = (uint)lVar42;
            if (bVar32 == 0) {
              uVar38 = (uVar41 - iVar17) - uVar16;
              goto LAB_001436e4;
            }
          }
          else {
            pcVar29 = pcVar28 + -1;
            lVar20 = (long)local_450 - (long)pcVar29;
            pcVar28[-1] = '0';
            lVar42 = lVar42 - lVar20;
            if (lVar42 < 0) {
              lVar42 = 0;
            }
            uVar16 = (uint)lVar42;
            pcVar28 = pcVar29;
            if (bVar32 == 0) {
              iVar17 = (int)lVar20;
              uVar38 = (uVar41 - iVar17) - uVar16;
              goto LAB_001436f8;
            }
          }
        }
LAB_00143b88:
        if (bVar45 != 0) {
          pcVar29 = param_1->_IO_write_ptr;
          if (pcVar29 < param_1->_IO_write_end) {
            param_1->_IO_write_ptr = pcVar29 + 1;
            *pcVar29 = '-';
LAB_00143ba8:
            if (param_6 != 0x7fffffff) {
              param_6 = param_6 + 1;
              uVar41 = uVar41 - 1;
              goto LAB_00143bbc;
            }
          }
          else {
            iVar17 = 0x2d;
LAB_0014445c:
            iVar17 = __overflow(param_1,iVar17);
            if (iVar17 != -1) goto LAB_00143ba8;
          }
          goto LAB_001434a0;
        }
        if (bVar33 != 0) {
          pcVar29 = param_1->_IO_write_ptr;
          if (param_1->_IO_write_end <= pcVar29) {
            iVar17 = 0x2b;
            goto LAB_0014445c;
          }
          param_1->_IO_write_ptr = pcVar29 + 1;
          *pcVar29 = '+';
          goto LAB_00143ba8;
        }
        if (bVar31 != 0) {
          pcVar29 = param_1->_IO_write_ptr;
          if (param_1->_IO_write_end <= pcVar29) {
            iVar17 = 0x20;
            goto LAB_0014445c;
          }
          param_1->_IO_write_ptr = pcVar29 + 1;
          *pcVar29 = ' ';
          goto LAB_00143ba8;
        }
LAB_00143bbc:
        if (uVar39 != 0) {
          if (iVar19 != 0x10) {
            bVar30 = 0;
          }
          if (bVar30 == 0) goto LAB_00143c24;
          pcVar29 = param_1->_IO_write_ptr;
          if (pcVar29 < param_1->_IO_write_end) {
            param_1->_IO_write_ptr = pcVar29 + 1;
            *pcVar29 = '0';
          }
          else {
            iVar19 = __overflow(param_1,0x30);
            if (iVar19 == -1) goto LAB_001434a0;
          }
          if (param_6 != 0x7fffffff) {
            pcVar29 = param_1->_IO_write_ptr;
            if (pcVar29 < param_1->_IO_write_end) {
              param_1->_IO_write_ptr = pcVar29 + 1;
              *pcVar29 = (char)uVar35;
            }
            else {
              iVar19 = __overflow(param_1,uVar35);
              if (iVar19 == -1) goto LAB_001434a0;
            }
            if (param_6 != 0x7ffffffe) {
              param_6 = param_6 + 2;
              uVar41 = uVar41 - 2;
              goto LAB_00143c24;
            }
          }
          goto LAB_001434a0;
        }
LAB_00143c24:
        uVar41 = uVar41 - (uVar16 + (int)lVar20);
        if (0 < (int)uVar16) {
          _Var26 = _IO_padn(param_1,0x30,(long)(int)uVar16);
          if ((int)uVar16 != _Var26) goto LAB_001434a0;
          if (0x7ffffffe < param_6) goto LAB_001438a0;
          if (0x7fffffff - param_6 < uVar16) goto LAB_00143488;
          param_6 = param_6 + uVar16;
        }
        if ((int)param_6 < 0) {
LAB_00144804:
                    /* WARNING: Subroutine does not return */
          __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x7eb,"printf_positional");
        }
        lVar42 = *(long *)(param_1 + 1);
        if (0xbcf < lVar42 - 0x243db0U) {
          FUN_0016a2d8();
        }
        lVar42 = (**(code **)(lVar42 + 0x38))(param_1,pcVar28,lVar20);
        if (lVar20 != lVar42) {
LAB_001434a0:
          if (local_498 != (undefined1 *)0x0) {
            free(local_498);
          }
          if (__ptr == (void *)0x0) goto LAB_001432b8;
          param_6 = 0xffffffff;
          free(__ptr);
          goto LAB_001432bc;
        }
        if ((int)(0x7fffffff - param_6) < lVar20) {
LAB_00143488:
          puVar9 = PTR_00246e40;
          lVar42 = tpidr_el0;
          *(undefined4 *)(puVar9 + lVar42) = 0x4b;
          goto LAB_001434a0;
        }
        param_6 = param_6 + (int)lVar20;
        if (0 < (int)uVar41) {
          _Var26 = _IO_padn(param_1,0x20,(long)(int)uVar41);
          if ((int)uVar41 != _Var26) goto LAB_001434a0;
          if (0x7ffffffe < param_6) {
LAB_001438a0:
                    /* WARNING: Subroutine does not return */
            __assert_fail("(unsigned int) done < (unsigned int) INT_MAX","vfprintf.c",0x7eb,
                          "printf_positional");
          }
          if (0x7fffffff - param_6 < uVar41) goto LAB_00143488;
LAB_00143d08:
          param_6 = param_6 + uVar41;
        }
joined_r0x001444c4:
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
        if ((int)param_6 < 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("(size_t) done <= (size_t) INT_MAX","vfprintf.c",0x813,"printf_positional");
        }
        lVar42 = *(long *)(param_1 + 1);
        if (0xbcf < lVar42 - 0x243db0U) {
          FUN_0016a2d8();
        }
        lVar42 = (**(code **)(lVar42 + 0x38))
                           (param_1,*(long *)(puVar47 + 6),
                            *(long *)(puVar47 + 8) - *(long *)(puVar47 + 6));
        lVar20 = *(long *)(puVar47 + 8) - *(long *)(puVar47 + 6);
        if (lVar20 != lVar42) {
LAB_001442d8:
          param_6 = 0xffffffff;
          break;
        }
        if ((int)(0x7fffffff - param_6) < lVar20) {
          puVar9 = PTR_00246e40;
          lVar42 = tpidr_el0;
          param_6 = 0xffffffff;
          *(undefined4 *)(puVar9 + lVar42) = 0x4b;
          break;
        }
        param_6 = param_6 + (int)lVar20;
        puVar47 = puVar47 + 0x12;
        local_448 = local_448 + 1;
      } while (local_448 < uVar36);
    }
  }
  if (local_498 != (undefined1 *)0x0) {
    free(local_498);
  }
LAB_001432bc:
  if (local_410 != auStack_400) {
    free(local_410);
  }
  return param_6;
}

