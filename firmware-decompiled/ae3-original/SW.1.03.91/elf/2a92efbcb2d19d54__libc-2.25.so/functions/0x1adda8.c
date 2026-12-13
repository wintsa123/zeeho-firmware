// 功能：功能未能确认；可见对 realloc、calloc 的调用。
// rea decompile_all
// name: FUN_001adda8
// address: 0x1adda8
// body: available
// range: 0x1adda8-0x1aec37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1ae5b8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aeb10 to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aebec to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aec0c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aec34 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001adda8(long *param_1,long param_2,ulong param_3,ulong param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined *puVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  wint_t wVar13;
  void *pvVar14;
  ulong uVar15;
  void *pvVar16;
  long lVar17;
  long lVar18;
  void *pvVar19;
  void *pvVar20;
  int *piVar21;
  undefined4 *puVar22;
  long lVar23;
  uint *puVar24;
  long *plVar25;
  ulong uVar26;
  uint uVar27;
  uint *puVar28;
  long *__ptr;
  long lVar29;
  size_t __size;
  undefined4 uVar30;
  size_t __size_00;
  long *plVar31;
  long *plVar32;
  ulong local_b8;
  int local_94;
  int local_90 [4];
  undefined1 auStack_80 [4];
  uint local_7c;
  undefined1 local_78;
  undefined7 uStack_77;
  long local_70;
  long local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  ulong local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  local_94 = 0;
  param_1[2] = 0;
  param_1[3] = param_4;
  param_1[6] = 0;
  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0x90;
  __ptr = (long *)*param_1;
  if ((ulong)param_1[1] < 0xe0) {
    __ptr = realloc(__ptr,0xe0);
    if (__ptr == (long *)0x0) {
      return 0xc;
    }
    *param_1 = (long)__ptr;
    param_1[1] = 0xe0;
  }
  param_1[2] = 0xe0;
  __ptr[0x10] = 0;
  __ptr[0x11] = 0;
  *__ptr = 0;
  __ptr[1] = 0;
  __ptr[2] = 0;
  __ptr[3] = 0;
  __ptr[4] = 0;
  __ptr[5] = 0;
  __ptr[6] = 0;
  __ptr[7] = 0;
  __ptr[8] = 0;
  __ptr[9] = 0;
  __ptr[10] = 0;
  __ptr[0xb] = 0;
  __ptr[0xc] = 0;
  __ptr[0xd] = 0;
  __ptr[0xe] = 0;
  __ptr[0xf] = 0;
  *(undefined4 *)(__ptr + 0x10) = 0xf;
  __ptr[0x12] = 0;
  __ptr[0x13] = 0;
  __ptr[0x14] = 0;
  __ptr[0x15] = 0;
  __ptr[0x16] = 0;
  __ptr[0x17] = 0;
  __ptr[0x18] = 0;
  __ptr[0x19] = 0;
  __ptr[0x1a] = 0;
  __ptr[0x1b] = 0;
  if (param_3 == 0xffffffffffffffff) goto LAB_001ae094;
  __ptr[1] = param_3 + 1;
  pvVar14 = malloc((param_3 + 1) * 0x10);
  *__ptr = (long)pvVar14;
  if (param_3 == 0) {
    iVar8 = 0;
    uVar15 = 1;
  }
  else {
    uVar15 = 1;
    do {
      uVar9 = (int)uVar15 * 2;
      uVar15 = (ulong)uVar9;
    } while (uVar15 <= param_3);
    iVar8 = uVar9 - 1;
  }
  pvVar16 = calloc(0x10,uVar15);
  puVar5 = PTR_00246d90;
  lVar23 = tpidr_el0;
  __ptr[8] = (long)pvVar16;
  *(int *)((long)__ptr + 0x84) = iVar8;
  lVar23 = **(long **)(puVar5 + lVar23);
  iVar8 = *(int *)(lVar23 + 0xa8);
  iVar7 = *(int *)(lVar23 + 0x270);
  *(int *)((long)__ptr + 0xa4) = iVar8;
  bVar6 = iVar7 != 0;
  if (iVar8 == 6) {
    iVar8 = strcmp(*(char **)(lVar23 + 0xb0),"UTF-8");
    if (iVar8 == 0) {
      *(byte *)(__ptr + 0x14) = *(byte *)(__ptr + 0x14) | 4;
    }
    *(byte *)(__ptr + 0x14) =
         *(byte *)(__ptr + 0x14) & 0xf0 | *(byte *)(__ptr + 0x14) & 7 | bVar6 << 3;
LAB_001ae06c:
    if ((*(byte *)(__ptr + 0x14) >> 2 & 1) == 0) {
      pvVar14 = calloc(0x20,1);
      __ptr[0xf] = (long)pvVar14;
      if (pvVar14 == (void *)0x0) goto LAB_001ae094;
      lVar23 = 0;
      iVar8 = 0;
      do {
        uVar15 = 0;
        do {
          wVar13 = btowc(iVar8 + (int)uVar15);
          if (wVar13 != 0xffffffff) {
            *(ulong *)(__ptr[0xf] + lVar23) =
                 *(ulong *)(__ptr[0xf] + lVar23) | 1L << (uVar15 & 0x3f);
          }
          uVar9 = (int)uVar15 + 1;
          uVar15 = (ulong)uVar9;
        } while (uVar9 != 0x40);
        iVar8 = iVar8 + 0x40;
        lVar23 = lVar23 + 8;
      } while (iVar8 != 0x100);
      pvVar14 = (void *)*__ptr;
    }
    else {
      pvVar14 = (void *)*__ptr;
      __ptr[0xf] = (long)&DAT_00217850;
    }
  }
  else {
    *(byte *)(__ptr + 0x14) =
         *(byte *)(__ptr + 0x14) & 0xf0 | *(byte *)(__ptr + 0x14) & 7 | bVar6 << 3;
    if (1 < iVar8) goto LAB_001ae06c;
  }
  if ((pvVar14 == (void *)0x0) || (__ptr[8] == 0)) {
LAB_001ae094:
    local_94 = 0xc;
    FUN_001a7060(__ptr);
    *param_1 = 0;
    param_1[1] = 0;
    return local_94;
  }
  uVar10 = (uint)param_4 >> 0x16 & 1;
  iVar8 = (int)param_3;
  local_18 = 0;
  local_20 = param_1[5];
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uVar9 = uVar10;
  if (local_20 != 0) {
    uVar9 = 1;
  }
  local_48 = 0;
  local_40 = 0;
  uVar27 = *(uint *)((long)__ptr + 0xa4);
  *(undefined4 *)(__ptr + 0x1b) = 0;
  local_94 = 0;
  local_38 = param_3 << 0x20;
  local_30 = CONCAT44(iVar8,iVar8);
  local_28 = param_3 & 0xffffffff;
  local_10 = (ulong)(CONCAT13((char)uVar9,
                              CONCAT12(*(byte *)(__ptr + 0x14) >> 3,
                                       CONCAT11(*(byte *)(__ptr + 0x14) >> 2,(char)uVar10))) &
                    0xff0101ff);
  local_8 = (ulong)uVar27;
  uVar10 = uVar9;
  local_70 = param_2;
  if (0 < iVar8) {
    iVar7 = FUN_001a5a28(&local_70,iVar8 + 1);
    if (iVar7 != 0) goto LAB_001adfd0;
    uVar10 = (uint)local_10._3_1_;
    uVar27 = *(uint *)((long)__ptr + 0xa4);
  }
  if (uVar10 == 0) {
    local_68 = param_2;
  }
  if ((param_4 & 0x400000) == 0) {
    if ((int)uVar27 < 2) {
      if (uVar9 == 0) {
        local_48 = CONCAT44(local_40._4_4_,(int)local_48);
        local_40 = CONCAT44(local_40._4_4_,local_40._4_4_);
      }
      else {
        iVar8 = (int)local_30;
        if (local_40._4_4_ < (int)local_30) {
          iVar8 = local_40._4_4_;
        }
        if (local_48._4_4_ < iVar8) {
          lVar23 = (long)local_48._4_4_;
          do {
            iVar7 = local_48._4_4_ + (int)local_48;
            local_48._4_4_ = local_48._4_4_ + 1;
            *(undefined1 *)(local_68 + lVar23) =
                 *(undefined1 *)(local_20 + (ulong)*(byte *)(local_70 + iVar7));
            lVar23 = lVar23 + 1;
          } while (iVar8 != local_48._4_4_);
        }
        local_40 = CONCAT44(local_40._4_4_,local_48._4_4_);
      }
    }
    else {
      FUN_001a63b8(&local_70);
    }
  }
  else {
    if (1 < (int)uVar27) {
      do {
        iVar7 = FUN_001a65d0(&local_70);
        if (iVar7 != 0) break;
        if (iVar8 <= (int)local_40) goto LAB_001ae124;
        if (local_48._4_4_ + *(int *)((long)__ptr + 0xa4) < local_40._4_4_) goto LAB_001ae124;
        iVar7 = FUN_001a5a28(&local_70,local_40._4_4_ << 1);
      } while (iVar7 == 0);
      goto LAB_001adfd0;
    }
    FUN_001a6c48(&local_70);
  }
LAB_001ae124:
  local_94 = 0;
  lVar29 = *param_1;
  param_1[6] = 0;
  *(ulong *)(lVar29 + 200) = param_4;
  iVar8 = FUN_001ab620(local_90,&local_70,param_4 | 0x800000);
  local_38 = CONCAT44(local_38._4_4_,(int)local_38 + iVar8);
  lVar23 = FUN_001adbf0(&local_70,param_1,local_90,param_4,0,&local_94);
  if (local_94 == 0) {
    local_78 = 2;
    lVar17 = FUN_001a76b0(lVar29 + 0x70,lVar29 + 0x80,0,0,auStack_80);
    lVar18 = lVar17;
    if (lVar23 != 0) goto LAB_001ae1b4;
LAB_001ae1dc:
    lVar23 = *param_1;
    if (lVar17 == 0 || lVar18 == 0) {
      __ptr[0xd] = 0;
      local_94 = 0xc;
    }
    else {
      lVar29 = *(long *)(lVar23 + 8);
      __ptr[0xd] = lVar18;
      __size_00 = lVar29 << 2;
      __size = lVar29 << 4;
      pvVar14 = malloc(__size_00);
      *(void **)(lVar23 + 0x18) = pvVar14;
      pvVar16 = malloc(__size_00);
      *(void **)(lVar23 + 0x20) = pvVar16;
      pvVar19 = malloc(__size);
      *(void **)(lVar23 + 0x28) = pvVar19;
      pvVar20 = malloc(__size);
      *(void **)(lVar23 + 0x30) = pvVar20;
      if ((((pvVar14 != (void *)0x0) && (pvVar16 != (void *)0x0)) && (pvVar19 != (void *)0x0)) &&
         (pvVar20 != (void *)0x0)) {
        lVar29 = param_1[6];
        pvVar14 = malloc(lVar29 << 2);
        *(void **)(lVar23 + 0xd0) = pvVar14;
        if (pvVar14 != (void *)0x0) {
          if (lVar29 != 0) {
            lVar17 = 0;
            do {
              *(int *)((long)pvVar14 + lVar17 * 4) = (int)lVar17;
              lVar17 = lVar17 + 1;
            } while (lVar29 != lVar17);
          }
          FUN_001a5998(*(undefined8 *)(lVar23 + 0x68),&LAB_001a7508,lVar23);
          uVar15 = param_1[6];
          piVar21 = *(int **)(lVar23 + 0xd0);
          if (uVar15 == 0) {
LAB_001aea20:
            free(piVar21);
            *(undefined8 *)(lVar23 + 0xd0) = 0;
          }
          else {
            iVar8 = 0;
            if (*piVar21 == 0) {
              do {
                iVar8 = iVar8 + 1;
                uVar26 = (ulong)iVar8;
                if (uVar15 <= uVar26) {
                  if (uVar26 == uVar15) goto LAB_001aea20;
                  break;
                }
              } while (piVar21[uVar26] == iVar8);
            }
          }
        }
        iVar7 = FUN_001a5910(*(undefined8 *)(lVar23 + 0x68),FUN_001a7aa0,param_1);
        if ((iVar7 == 0) &&
           (iVar7 = FUN_001a5910(*(undefined8 *)(lVar23 + 0x68),&LAB_001a7618,lVar23), iVar7 == 0))
        {
          FUN_001a5998(*(undefined8 *)(lVar23 + 0x68),&LAB_001a75b0,lVar23);
          plVar31 = *(long **)(lVar23 + 0x68);
          uVar9 = (uint)*(byte *)(plVar31 + 6);
          uVar15 = (ulong)*(uint *)(plVar31 + 7);
          plVar32 = plVar31;
          if (9 < *(byte *)(plVar31 + 6)) goto LAB_001ae380;
LAB_001ae328:
          plVar32 = plVar31;
          if (7 < uVar9) goto LAB_001ae558;
          if (uVar9 == 2) {
            if (plVar31[4] != 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("node->next == NULL","regcomp.c",0x587,"link_nfa_nodes");
            }
          }
          else {
            if (uVar9 != 4) goto LAB_001ae394;
            uVar30 = *(undefined4 *)(plVar31[4] + 0x38);
            *(undefined4 *)(*(long *)(lVar23 + 0x18) + (long)(int)uVar15 * 4) = uVar30;
            if ((char)plVar31[6] == '\x04') goto LAB_001ae480;
          }
LAB_001ae360:
          do {
            plVar31 = (long *)plVar32[1];
            while( true ) {
              while( true ) {
                plVar25 = (long *)0x0;
                if (plVar31 == (long *)0x0) {
                  for (; plVar31 = (long *)plVar32[2], plVar31 == (long *)0x0 || plVar31 == plVar25;
                      plVar32 = (long *)*plVar32) {
                    if ((long *)*plVar32 == (long *)0x0) {
                      lVar29 = *(long *)(lVar23 + 0x10);
                      bVar6 = false;
                      iVar8 = 0;
                      goto LAB_001ae3f8;
                    }
                    plVar25 = plVar32;
                  }
                }
                uVar9 = (uint)*(byte *)(plVar31 + 6);
                uVar15 = (ulong)*(uint *)(plVar31 + 7);
                plVar32 = plVar31;
                if (uVar9 < 10) goto LAB_001ae328;
LAB_001ae380:
                if (uVar9 == 0xc) goto LAB_001ae558;
                if (0xb < uVar9) break;
                *(byte *)(lVar23 + 0xa0) = *(byte *)(lVar23 + 0xa0) | 1;
                plVar31 = (long *)plVar32[1];
                if (plVar31 == (long *)0x0) {
                  iVar8 = *(int *)(plVar32[4] + 0x38);
                }
                else {
                  iVar8 = *(int *)(plVar31[3] + 0x38);
                }
                if (plVar32[2] == 0) {
                  iVar7 = *(int *)(plVar32[4] + 0x38);
                }
                else {
                  iVar7 = *(int *)(*(long *)(plVar32[2] + 0x18) + 0x38);
                }
                if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("left > -1","regcomp.c",0x597,"link_nfa_nodes");
                }
                if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
                  __assert_fail("right > -1","regcomp.c",0x598,"link_nfa_nodes");
                }
                uVar15 = -(uVar15 >> 0x1f) & 0xfffffff000000000 | uVar15 << 4;
                lVar29 = *(long *)(lVar23 + 0x28) + uVar15;
                *(undefined4 *)(*(long *)(lVar23 + 0x28) + uVar15) = 2;
                piVar21 = malloc(8);
                *(int **)(lVar29 + 8) = piVar21;
                if (piVar21 == (int *)0x0) goto LAB_001ae58c;
                if (iVar8 == iVar7) {
                  *(undefined4 *)(lVar29 + 4) = 1;
                  *piVar21 = iVar8;
                }
                else {
                  *(undefined4 *)(lVar29 + 4) = 2;
                  if (iVar8 < iVar7) {
                    *piVar21 = iVar8;
                    piVar21[1] = iVar7;
                  }
                  else {
                    *piVar21 = iVar7;
                    piVar21[1] = iVar8;
                  }
                }
              }
              if (uVar9 == 0x10) break;
LAB_001ae394:
              if ((uVar9 >> 3 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("!IS_EPSILON_NODE (node->token.type)","regcomp.c",0x5aa,
                              "link_nfa_nodes");
              }
              plVar31 = (long *)plVar32[1];
              *(undefined4 *)(*(long *)(lVar23 + 0x18) + (long)(int)uVar15 * 4) =
                   *(undefined4 *)(plVar32[4] + 0x38);
            }
          } while( true );
        }
        goto LAB_001adfd0;
      }
      local_94 = 0xc;
    }
  }
  else {
    if (lVar23 != 0) {
      local_78 = 2;
      lVar17 = FUN_001a76b0(lVar29 + 0x70,lVar29 + 0x80,0,0,auStack_80);
LAB_001ae1b4:
      local_78 = 0x10;
      lVar18 = FUN_001a76b0(lVar29 + 0x70,lVar29 + 0x80,lVar23,lVar17,auStack_80);
      goto LAB_001ae1dc;
    }
    lVar23 = *param_1;
    __ptr[0xd] = 0;
  }
  goto LAB_001adfd8;
LAB_001ae3f8:
  lVar17 = (long)iVar8;
  if (lVar17 == lVar29) goto LAB_001ae428;
LAB_001ae404:
  do {
    lVar17 = lVar17 * 0x10;
    if (*(int *)(*(long *)(lVar23 + 0x30) + lVar17 + 4) == 0) goto LAB_001ae44c;
    while( true ) {
      iVar8 = iVar8 + 1;
      lVar17 = (long)iVar8;
      if (lVar17 != lVar29) break;
LAB_001ae428:
      if (!bVar6) {
        if (((((*(byte *)(param_1 + 7) >> 4 & 1) != 0) || (param_1[6] == 0)) ||
            ((*(byte *)(lVar23 + 0xa0) & 1) == 0)) && (*(int *)(lVar23 + 0x8c) == 0))
        goto LAB_001ae6a4;
        pvVar14 = malloc(lVar29 << 4);
        *(void **)(lVar23 + 0x38) = pvVar14;
        if (pvVar14 != (void *)0x0) {
          uVar15 = 0;
          if (lVar29 != 0) goto LAB_001ae604;
          goto LAB_001ae6a4;
        }
        lVar23 = *param_1;
        local_94 = 0xc;
        goto LAB_001adfd8;
      }
      while( true ) {
        lVar17 = 0;
        bVar6 = false;
        iVar8 = 0;
        if (*(int *)(*(long *)(lVar23 + 0x30) + 4) != 0) break;
LAB_001ae44c:
        iVar7 = FUN_001a7cf8(auStack_80,lVar23,iVar8,1);
        if (iVar7 != 0) goto LAB_001adfd0;
        iVar8 = iVar8 + 1;
        if (*(int *)(*(long *)(lVar23 + 0x30) + lVar17 + 4) != 0) {
          lVar29 = *(long *)(lVar23 + 0x10);
          goto LAB_001ae3f8;
        }
        free((void *)CONCAT71(uStack_77,local_78));
        lVar29 = *(long *)(lVar23 + 0x10);
        lVar17 = (long)iVar8;
        if (lVar29 != lVar17) {
          bVar6 = true;
          goto LAB_001ae404;
        }
      }
    }
  } while( true );
LAB_001ae604:
  while( true ) {
    puVar1 = (undefined8 *)((long)pvVar14 + uVar15 * 0x10);
    uVar15 = uVar15 + 1;
    *puVar1 = 0;
    puVar1[1] = 0;
    uVar26 = *(ulong *)(lVar23 + 0x10);
    if (uVar26 <= uVar15) break;
    pvVar14 = *(void **)(lVar23 + 0x38);
  }
  if (uVar26 != 0) {
    lVar29 = *(long *)(lVar23 + 0x30);
    local_b8 = 0;
    do {
      lVar17 = lVar29 + local_b8 * 0x10;
      lVar18 = *(long *)(lVar17 + 8);
      if (0 < *(int *)(lVar17 + 4)) {
        lVar17 = 0;
        do {
          iVar8 = FUN_001a5af8(*(long *)(lVar23 + 0x38) + (long)*(int *)(lVar18 + lVar17 * 4) * 0x10
                               ,local_b8 & 0xffffffff);
          if (iVar8 == -1) goto LAB_001ae58c;
          lVar29 = *(long *)(lVar23 + 0x30);
          iVar8 = (int)lVar17;
          lVar17 = lVar17 + 1;
        } while (iVar8 + 1 < *(int *)(lVar29 + local_b8 * 0x10 + 4));
        uVar26 = *(ulong *)(lVar23 + 0x10);
      }
      local_b8 = local_b8 + 1;
    } while (local_b8 < uVar26);
  }
LAB_001ae6a4:
  local_94 = 0;
  if ((((*(byte *)(__ptr + 0x14) >> 2 & 1) != 0) && (((uint)param_4 >> 0x16 & 1) == 0)) &&
     (param_1[5] == 0)) {
    lVar23 = __ptr[2];
    if (lVar23 == 0) {
      bVar2 = 0;
    }
    else {
      puVar28 = (uint *)*__ptr;
      bVar3 = 0;
      bVar4 = 0;
      lVar29 = 0;
      puVar24 = puVar28;
      do {
        bVar2 = (byte)puVar24[2];
        if (bVar2 == 5) {
          bVar3 = 1;
        }
        else if (bVar2 < 6) {
          if (bVar2 != 2) {
            if (bVar2 < 3) {
              if (bVar2 != 1) goto LAB_001aeb10;
              if ((char)*puVar24 < '\0') {
                bVar4 = 1;
              }
            }
            else if (bVar2 == 3) {
              if ((*(long *)(*(long *)puVar24 + 0x10) != 0) ||
                 (*(long *)(*(long *)puVar24 + 0x18) != 0)) goto LAB_001ae6bc;
            }
            else if (bVar2 != 4) goto LAB_001aeb10;
          }
        }
        else if (bVar2 < 0xc) {
          if (bVar2 < 8) {
            if (bVar2 != 6) goto LAB_001aeb10;
            goto LAB_001ae6bc;
          }
        }
        else {
          if (bVar2 != 0xc) {
LAB_001aeb10:
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar9 = *puVar24;
          if (uVar9 != 0x20) {
            if (uVar9 < 0x21) {
              if (uVar9 != 0x10) goto LAB_001ae6bc;
            }
            else if ((uVar9 != 0x40) && (uVar9 != 0x80)) goto LAB_001ae6bc;
          }
        }
        lVar29 = lVar29 + 1;
        puVar24 = puVar24 + 4;
      } while (lVar23 != lVar29);
      bVar2 = 0;
      if ((bool)(bVar4 | bVar3)) {
        puVar24 = puVar28 + lVar23 * 4;
        do {
          if ((char)puVar28[2] == '\x01') {
            if ((char)*puVar28 < '\0') {
              *(byte *)((long)puVar28 + 10) = *(byte *)((long)puVar28 + 10) & 0xdf;
            }
          }
          else if ((char)puVar28[2] == '\x05') {
            *(undefined1 *)(puVar28 + 2) = 7;
          }
          puVar28 = puVar28 + 4;
        } while (puVar24 != puVar28);
        bVar2 = bVar3;
      }
    }
    *(undefined4 *)((long)__ptr + 0xa4) = 1;
    *(byte *)(__ptr + 0x14) =
         *(byte *)(__ptr + 0x14) & 0xf8 |
         *(byte *)(__ptr + 0x14) & 1 | (0 < *(int *)((long)__ptr + 0x8c) | bVar2) << 1;
  }
LAB_001ae6bc:
  iVar8 = *(int *)(*(long *)(__ptr[0xd] + 0x18) + 0x38);
  *(int *)(__ptr + 0x11) = iVar8;
  iVar7 = FUN_001a80e8(auStack_80,__ptr[6] + (long)iVar8 * 0x10);
  iVar8 = iVar7;
  local_90[0] = iVar7;
  if (iVar7 == 0) {
    if ((0 < *(int *)((long)__ptr + 0x8c)) && (uVar15 = (ulong)local_7c, 0 < (int)local_7c)) {
      iVar8 = 0;
      do {
        lVar23 = *__ptr;
        lVar29 = (long)*(int *)(CONCAT71(uStack_77,local_78) + (long)iVar8 * 4) * 0x10;
        piVar21 = (int *)(lVar23 + lVar29);
        if ((char)piVar21[2] == '\x04') {
          lVar17 = 0;
          do {
            lVar18 = (long)*(int *)(CONCAT71(uStack_77,local_78) + lVar17 * 4) * 0x10;
            if ((*(char *)(lVar23 + lVar18 + 8) == '\t') && (*(int *)(lVar23 + lVar18) == *piVar21))
            goto LAB_001ae810;
            iVar11 = (int)lVar17;
            lVar17 = lVar17 + 1;
          } while ((int)lVar17 < (int)uVar15);
          if ((int)uVar15 == iVar11 + 1) goto LAB_001ae728;
LAB_001ae810:
          iVar11 = **(int **)(__ptr[5] + lVar29 + 8);
          iVar12 = FUN_001a7308(uVar15 & 0xffffffff,&local_78,iVar11);
          if (iVar12 != 0) goto LAB_001ae728;
          iVar8 = FUN_001a7b38(auStack_80,__ptr[6] + (long)iVar11 * 0x10);
          if (iVar8 != 0) goto LAB_001ae768;
          iVar8 = 1;
          uVar15 = (ulong)local_7c;
        }
        else {
LAB_001ae728:
          iVar8 = iVar8 + 1;
        }
      } while (iVar8 < (int)uVar15);
    }
    lVar23 = FUN_001a8308(local_90,__ptr,auStack_80,0);
    __ptr[9] = lVar23;
    if (lVar23 == 0) {
LAB_001ae94c:
      iVar8 = local_90[0];
    }
    else {
      if (*(char *)(lVar23 + 0x50) < '\0') {
        lVar23 = FUN_001a8308(local_90,__ptr,auStack_80,1);
        __ptr[10] = lVar23;
        lVar23 = FUN_001a8308(local_90,__ptr,auStack_80,2);
        __ptr[0xb] = lVar23;
        lVar23 = FUN_001a8308(local_90,__ptr,auStack_80,6);
        __ptr[0xc] = lVar23;
        if ((__ptr[10] == 0) || (__ptr[0xb] == 0 || lVar23 == 0)) goto LAB_001ae94c;
      }
      else {
        __ptr[10] = lVar23;
        __ptr[0xb] = lVar23;
        __ptr[0xc] = lVar23;
      }
      free((void *)CONCAT71(uStack_77,local_78));
      iVar8 = iVar7;
    }
  }
LAB_001ae768:
  lVar23 = *param_1;
  puVar1 = *(void **)(lVar23 + 0x70);
  local_94 = iVar8;
  while (puVar1 != (void *)0x0) {
    pvVar14 = (void *)*puVar1;
    free(puVar1);
    puVar1 = pvVar14;
  }
  *(undefined8 *)(lVar23 + 0x68) = 0;
  *(undefined8 *)(lVar23 + 0x70) = 0;
  *(undefined4 *)(lVar23 + 0x80) = 0xf;
  free(*(void **)(lVar23 + 0x20));
  *(undefined8 *)(lVar23 + 0x20) = 0;
  FUN_001a7018(&local_70);
  if (local_94 == 0) {
    return 0;
  }
  goto LAB_001ae010;
LAB_001ae558:
  uVar15 = -(uVar15 >> 0x1f) & 0xfffffff000000000 | uVar15 << 4;
  puVar1 = (undefined8 *)(*(long *)(lVar23 + 0x28) + uVar15);
  uVar30 = *(undefined4 *)(plVar32[4] + 0x38);
  *(undefined8 *)(*(long *)(lVar23 + 0x28) + uVar15) = 0x100000001;
  puVar22 = malloc(4);
  puVar1[1] = puVar22;
  plVar31 = plVar32;
  if (puVar22 == (undefined4 *)0x0) {
    *puVar1 = 0;
    goto LAB_001ae58c;
  }
LAB_001ae4a8:
  *puVar22 = uVar30;
  plVar32 = plVar31;
  goto LAB_001ae360;
LAB_001ae58c:
  iVar7 = 0xc;
  goto LAB_001adfd0;
LAB_001ae480:
  lVar29 = (long)(int)uVar15 * 0x10;
  puVar1 = (undefined8 *)(*(long *)(lVar23 + 0x28) + lVar29);
  *(undefined8 *)(*(long *)(lVar23 + 0x28) + lVar29) = 0x100000001;
  puVar22 = malloc(4);
  puVar1[1] = puVar22;
  if (puVar22 != (undefined4 *)0x0) goto LAB_001ae4a8;
  iVar7 = 0xc;
  *puVar1 = 0;
LAB_001adfd0:
  lVar23 = *param_1;
  local_94 = iVar7;
LAB_001adfd8:
  puVar1 = *(void **)(lVar23 + 0x70);
  while (puVar1 != (void *)0x0) {
    pvVar14 = (void *)*puVar1;
    free(puVar1);
    puVar1 = pvVar14;
  }
  *(undefined8 *)(lVar23 + 0x68) = 0;
  *(undefined8 *)(lVar23 + 0x70) = 0;
  *(undefined4 *)(lVar23 + 0x80) = 0xf;
  free(*(void **)(lVar23 + 0x20));
  *(undefined8 *)(lVar23 + 0x20) = 0;
  FUN_001a7018(&local_70);
LAB_001ae010:
  FUN_001a7060(__ptr);
  *param_1 = 0;
  param_1[1] = 0;
  return local_94;
}

