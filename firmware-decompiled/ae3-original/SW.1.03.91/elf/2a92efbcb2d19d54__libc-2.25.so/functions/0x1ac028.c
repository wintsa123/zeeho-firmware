// 功能：功能未能确认；可见对 calloc、strlen 的调用。
// rea decompile_all
// name: FUN_001ac028
// address: 0x1ac028
// body: available
// range: 0x1ac028-0x1ada3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1ada28 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_001ac028(long param_1,long *param_2,uint *param_3,ulong param_4,int param_5,int *param_6)

{
  int *piVar1;
  uint *puVar2;
  undefined8 uVar3;
  long lVar4;
  byte bVar5;
  byte bVar6;
  undefined *puVar7;
  long lVar8;
  ulong **ppuVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  wint_t wVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong *__ptr;
  ulong *__ptr_00;
  void *pvVar23;
  size_t sVar24;
  uint *puVar25;
  ulong uVar26;
  void *pvVar27;
  char cVar28;
  byte bVar29;
  undefined8 uVar30;
  ulong uVar31;
  byte bVar32;
  uint uVar33;
  char *pcVar34;
  char *pcVar35;
  ulong uVar36;
  byte *pbVar37;
  long lVar38;
  long lVar39;
  undefined8 extraout_x8;
  undefined8 extraout_x9;
  int extraout_w15;
  uint uVar40;
  int *piVar41;
  long unaff_x24;
  long lVar42;
  long lVar43;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  int local_cc;
  int *local_c8;
  long local_a0;
  long local_90;
  undefined4 local_74;
  uint local_70 [2];
  ulong **local_68;
  int local_60 [2];
  byte *local_58;
  undefined1 auStack_50 [8];
  char local_48;
  ulong *local_40;
  undefined1 local_38;
  byte local_20 [8];
  char local_18;
  
  cVar28 = (char)param_3[2];
  lVar42 = *param_2;
  uVar11 = (uint)param_4;
  switch(cVar28) {
  case '\x01':
    lVar21 = lVar42 + 0x70;
    lVar22 = lVar42 + 0x80;
    local_90 = FUN_001a76b0(lVar21,lVar22,0,0,param_3);
    if (local_90 == 0) goto LAB_001ac74c;
    if (1 < *(int *)(lVar42 + 0xa4)) {
      do {
        iVar12 = *(int *)(param_1 + 0x38);
        if (((*(int *)(param_1 + 0x48) <= iVar12) || (iVar12 == *(int *)(param_1 + 0x2c))) ||
           (*(int *)(*(long *)(param_1 + 0x10) + (long)iVar12 * 4) != -1)) goto LAB_001ac0d8;
        iVar12 = FUN_001ab620(param_3,param_1,param_4);
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
        lVar43 = FUN_001a76b0(lVar21,lVar22,0,0,param_3);
        local_18 = '\x10';
        local_90 = FUN_001a76b0(lVar21,lVar22,local_90,lVar43,local_20);
      } while (local_90 != 0 && lVar43 != 0);
      goto LAB_001ac74c;
    }
    break;
  case '\x02':
  case '\x03':
  case '\x06':
  case '\a':
  case '\n':
  case '\r':
  case '\x0e':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x15':
  case '\x16':
  case '\x19':
  case '\x1a':
  case '\x1b':
  case '\x1c':
  case '\x1d':
  case '\x1e':
  case '\x1f':
    return 0;
  case '\x04':
    uVar36 = (ulong)(1 << (ulong)(*param_3 & 0x1f));
    if ((uVar36 & *(ulong *)(lVar42 + 0x98)) == 0) {
      *param_6 = 6;
      return 0;
    }
    *(ulong *)(lVar42 + 0x90) = *(ulong *)(lVar42 + 0x90) | uVar36;
    local_90 = FUN_001a76b0(lVar42 + 0x70,lVar42 + 0x80,0,0,param_3);
    if (local_90 == 0) goto LAB_001ac74c;
    *(byte *)(lVar42 + 0xa0) = *(byte *)(lVar42 + 0xa0) | 2;
    *(int *)(lVar42 + 0x8c) = *(int *)(lVar42 + 0x8c) + 1;
    break;
  case '\x05':
    local_90 = FUN_001a76b0(lVar42 + 0x70,lVar42 + 0x80,0,0,param_3);
    if (local_90 == 0) goto LAB_001ac74c;
    if (1 < *(int *)(lVar42 + 0xa4)) {
      *(byte *)(lVar42 + 0xa0) = *(byte *)(lVar42 + 0xa0) | 2;
    }
    break;
  case '\b':
    uVar36 = param_2[6];
    param_2[6] = uVar36 + 1;
    iVar12 = FUN_001ab620(param_3,param_1,param_4 | 0x800000);
    lVar21 = 0;
    uVar40 = param_3[2];
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
    if ((char)uVar40 != '\t') {
      lVar21 = FUN_001adbf0(param_1,param_2,param_3,param_4,param_5 + 1,param_6);
      if (*param_6 != 0) {
        return 0;
      }
      if ((char)param_3[2] != '\t') {
        if (lVar21 != 0) {
          FUN_001a5910(lVar21,FUN_001a6f90,0);
        }
        *param_6 = 8;
        return 0;
      }
    }
    if (uVar36 < 9) {
      *(ulong *)(lVar42 + 0x98) =
           *(ulong *)(lVar42 + 0x98) | (long)(1 << (ulong)((uint)uVar36 & 0x1f));
    }
    local_18 = '\x11';
    local_90 = FUN_001a76b0(lVar42 + 0x70,lVar42 + 0x80,lVar21,0,local_20);
    if (local_90 == 0) goto LAB_001ac74c;
    *(uint *)(local_90 + 0x28) = (uint)uVar36;
    break;
  case '\t':
    goto switchD_001ac090_caseD_9;
  case '\v':
  case '\x12':
  case '\x13':
    goto switchD_001ac090_caseD_b;
  case '\f':
    uVar11 = *param_3;
    if (((uVar11 & 0x30f) != 0) && (bVar5 = *(byte *)(lVar42 + 0xa0), (bVar5 >> 4 & 1) == 0)) {
      *(byte *)(lVar42 + 0xa0) = bVar5 | 0x10;
      if ((bVar5 & 8) == 0) {
        *(undefined8 *)(lVar42 + 0xa8) = 0x3ff000000000000;
        *(undefined8 *)(lVar42 + 0xb0) = 0x7fffffe87fffffe;
        if ((bVar5 & 4) != 0) {
          *(undefined8 *)(lVar42 + 0xb8) = 0;
          *(undefined8 *)(lVar42 + 0xc0) = 0;
          uVar11 = *param_3;
          goto LAB_001ac7a4;
        }
        iVar14 = 0x80;
        iVar12 = 2;
      }
      else {
        iVar14 = 0;
        iVar12 = 0;
      }
      puVar7 = PTR_00246dc8;
      lVar22 = tpidr_el0;
      lVar21 = lVar42 + (long)iVar12 * 8;
      lVar22 = *(long *)(puVar7 + lVar22) + (long)iVar14 * 2;
      do {
        uVar36 = 0;
        do {
          if (iVar14 + (int)uVar36 == 0x5f || (*(ushort *)(lVar22 + uVar36 * 2) & 8) != 0) {
            *(ulong *)(lVar21 + 0xa8) = *(ulong *)(lVar21 + 0xa8) | 1L << (uVar36 & 0x3f);
          }
          uVar36 = uVar36 + 1;
        } while (uVar36 != 0x40);
        iVar12 = iVar12 + 1;
        iVar14 = iVar14 + 0x40;
        lVar22 = lVar22 + 0x80;
        lVar21 = lVar21 + 8;
      } while (iVar12 != 4);
    }
LAB_001ac7a4:
    lVar21 = lVar42 + 0x70;
    lVar42 = lVar42 + 0x80;
    if ((uVar11 - 0x100 & 0xfffffeff) == 0) {
      if (uVar11 == 0x100) {
        *param_3 = 6;
        lVar22 = FUN_001a76b0(lVar21,lVar42,0,0,param_3);
        *param_3 = 9;
      }
      else {
        *param_3 = 5;
        lVar22 = FUN_001a76b0(lVar21,lVar42,0,0,param_3);
        *param_3 = 10;
      }
      lVar43 = FUN_001a76b0(lVar21,lVar42,0,0,param_3);
      local_18 = '\n';
      local_90 = FUN_001a76b0(lVar21,lVar42,lVar22,lVar43,local_20);
      if ((lVar22 != 0 && lVar43 != 0) && local_90 != 0) goto LAB_001ac83c;
    }
    else {
      local_90 = FUN_001a76b0(lVar21,lVar42,0,0,param_3);
      if (local_90 != 0) {
LAB_001ac83c:
        iVar12 = FUN_001ab620(param_3,param_1,param_4);
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
        return local_90;
      }
    }
    goto LAB_001ac74c;
  case '\x14':
    puVar7 = PTR_00246d90;
    lVar21 = tpidr_el0;
    local_74 = 0;
    lVar22 = *(long *)(*(long *)(puVar7 + lVar21) + 0x18);
    iVar12 = *(int *)(lVar22 + 0x40);
    lVar43 = *(long *)(lVar22 + 0xc0);
    if (iVar12 != 0) {
      local_cc = *(int *)(lVar22 + 0xa8);
      local_c8 = *(int **)(lVar22 + 0xb0);
      unaff_x24 = *(long *)(lVar22 + 0xb8);
      local_a0 = *(undefined8 *)(lVar22 + 200);
    }
    __ptr = calloc(0x20,1);
    __ptr_00 = calloc(0x48,1);
    if (__ptr == (ulong *)0x0 || __ptr_00 == (ulong *)0x0) {
      free(__ptr);
      free(__ptr_00);
      *param_6 = 0xc;
      return 0;
    }
    iVar14 = FUN_001a5260(param_3,param_1,param_4);
    cVar28 = (char)param_3[2];
    if (cVar28 != '\x02') {
      bVar10 = false;
      if (cVar28 == '\x19') {
        *(byte *)(__ptr_00 + 6) = (byte)__ptr_00[6] | 1;
        if ((uVar11 >> 8 & 1) != 0) {
          *__ptr = *__ptr | 0x400;
        }
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar14;
        iVar14 = FUN_001a5260(param_3,param_1,param_4);
        cVar28 = (char)param_3[2];
        if (cVar28 == '\x02') goto LAB_001ad20c;
        bVar10 = true;
      }
      if (cVar28 == '\x15') {
        *(undefined1 *)(param_3 + 2) = 1;
      }
      uVar30 = 1;
      local_dc = 0;
      local_d8 = 0;
      local_d4 = 0;
      local_d0 = 0;
      piVar1 = local_c8 + (ulong)(local_cc - 1) * 2 + 2;
LAB_001ac924:
      local_70[0] = 3;
      local_68 = &local_40;
      iVar14 = FUN_001abd58(local_70,param_1,param_3,iVar14,param_4,uVar30);
      if (iVar14 != 0) goto LAB_001aceac;
      iVar14 = FUN_001a5260(param_3,param_1,param_4);
      if ((local_70[0] - 2 & 0xfffffffd) != 0) {
        if ((char)param_3[2] == '\x02') goto LAB_001ace54;
        if ((char)param_3[2] != '\x16') goto LAB_001ac988;
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar14;
        uVar16 = FUN_001a5260(auStack_50,param_1,param_4);
        if (local_48 == '\x02') goto LAB_001ace54;
        if (local_48 == '\x15') {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - iVar14;
          *(undefined1 *)(param_3 + 2) = 1;
          goto LAB_001ac988;
        }
        local_58 = local_20;
        local_60[0] = extraout_w15;
        iVar14 = FUN_001abd58(local_60,param_1,extraout_x8,uVar16,extraout_x9,1);
        if (iVar14 != 0) goto LAB_001aceac;
        iVar14 = FUN_001a5260(param_3,param_1,param_4);
        ppuVar9 = local_68;
        if (((local_70[0] - 2 & 0xfffffffd) == 0) || ((local_60[0] - 2U & 0xfffffffd) == 0)) {
LAB_001ad5b0:
          *param_6 = 0xb;
          goto LAB_001aca78;
        }
        if (local_70[0] != 0) {
          if (local_70[0] == 1) {
            if (iVar12 != 0) {
              uVar40 = FUN_0012a780(local_a0,(ulong)local_68 & 0xffffffff);
              goto LAB_001ad3c4;
            }
            uVar40 = 0xffffffff;
LAB_001ad000:
            uVar13 = uVar40;
            if (local_60[0] == 0) {
LAB_001ad004:
              uVar13 = (uint)*(byte *)(lVar43 + ((ulong)local_58 & 0xff));
              goto LAB_001ad00c;
            }
LAB_001ad3cc:
            uVar40 = uVar13;
            if (local_60[0] == 1) {
              if (iVar12 != 0) {
LAB_001ad828:
                uVar13 = FUN_0012a780(local_a0,(ulong)local_58 & 0xffffffff);
                goto LAB_001ad00c;
              }
            }
            else {
LAB_001ad3d4:
              pbVar37 = local_58;
              if (local_60[0] == 3) {
                sVar24 = strlen((char *)local_58);
                if ((iVar12 != 0) && (0 < local_cc)) {
                  piVar41 = local_c8;
                  do {
                    if (*piVar41 != 0) {
                      iVar15 = piVar41[1] + *(byte *)(unaff_x24 + piVar41[1]) + 1;
                      bVar5 = *(byte *)(unaff_x24 + iVar15);
                      if ((sVar24 == bVar5) &&
                         (iVar19 = bcmp(pbVar37,(void *)(unaff_x24 + (long)iVar15 + 1),sVar24),
                         iVar19 == 0)) {
                        iVar15 = (iVar15 + (uint)bVar5 + 4 & 0xfffffffc) + 4;
                        uVar13 = *(uint *)(unaff_x24 +
                                          (iVar15 + (*(int *)(unaff_x24 + iVar15) + 1) * 4));
                        goto LAB_001ad00c;
                      }
                    }
                    piVar41 = piVar41 + 2;
                  } while (piVar1 != piVar41);
                }
                goto LAB_001ad3f8;
              }
            }
          }
          else {
            if (local_70[0] != 3) {
              uVar40 = 0xffffffff;
              uVar13 = 0xffffffff;
              if (local_60[0] != 0) goto LAB_001ad3cc;
              if (iVar12 != 0) goto LAB_001ad428;
              goto LAB_001ad004;
            }
            sVar24 = strlen((char *)local_68);
            pbVar37 = local_58;
            if (iVar12 != 0) {
              if (0 < local_cc) {
                piVar41 = local_c8;
                do {
                  if (*piVar41 != 0) {
                    iVar15 = piVar41[1] + *(byte *)(unaff_x24 + piVar41[1]) + 1;
                    bVar5 = *(byte *)(unaff_x24 + iVar15);
                    if ((sVar24 == bVar5) &&
                       (iVar19 = bcmp(ppuVar9,(void *)(unaff_x24 + (long)iVar15 + 1),sVar24),
                       iVar19 == 0)) {
                      iVar15 = (iVar15 + (uint)bVar5 + 4 & 0xfffffffc) + 4;
                      uVar40 = *(uint *)(unaff_x24 +
                                        (iVar15 + (*(int *)(unaff_x24 + iVar15) + 1) * 4));
                      goto LAB_001ad9fc;
                    }
                  }
                  piVar41 = piVar41 + 2;
                } while (piVar1 != piVar41);
              }
              if (sVar24 == 1) {
                uVar40 = (uint)*(byte *)(lVar43 + (ulong)*(byte *)ppuVar9);
              }
              else {
                uVar40 = 0xffffffff;
              }
LAB_001ad9fc:
              if (local_60[0] == 0) goto LAB_001ad428;
              if (local_60[0] == 1) goto LAB_001ad828;
              goto LAB_001ad3d4;
            }
            if (sVar24 == 1) {
              uVar40 = (uint)*(byte *)(lVar43 + (ulong)*(byte *)ppuVar9);
              goto LAB_001ad000;
            }
            if (local_60[0] == 0) {
              uVar40 = 0xffffffff;
              goto LAB_001ad004;
            }
            if ((local_60[0] == 1) || (local_60[0] != 3)) goto LAB_001acec4;
            uVar40 = 0xffffffff;
            sVar24 = strlen((char *)local_58);
LAB_001ad3f8:
            if (sVar24 == 1) {
              uVar13 = (uint)*(byte *)(lVar43 + (ulong)*pbVar37);
              goto LAB_001ad00c;
            }
          }
          goto LAB_001acec4;
        }
        if (iVar12 == 0) {
          uVar40 = (uint)*(byte *)(lVar43 + ((ulong)local_68 & 0xff));
          goto LAB_001ad000;
        }
        wVar17 = btowc((uint)(byte)local_68);
        uVar40 = FUN_0012a780(local_a0,wVar17);
LAB_001ad3c4:
        uVar13 = uVar40;
        if (local_60[0] != 0) goto LAB_001ad3cc;
LAB_001ad428:
        wVar17 = btowc((uint)(byte)local_58);
        uVar13 = FUN_0012a780(local_a0,wVar17);
LAB_001ad00c:
        if (!(uVar40 == 0xffffffff || uVar13 == 0xffffffff)) {
          if (!((param_4 & 0x10000) == 0 || uVar40 <= uVar13)) goto LAB_001ad5b0;
          if ((iVar12 != 0) || (1 < *(int *)(lVar42 + 0xa4))) {
            uVar18 = (uint)__ptr_00[8];
            pvVar23 = (void *)__ptr_00[3];
            if (uVar18 == local_d0) {
              local_d0 = local_d0 * 2 + 1;
              uVar36 = -(ulong)(local_d0 >> 0x1f) & 0xfffffffc00000000 | (ulong)local_d0 << 2;
              pvVar23 = realloc(pvVar23,uVar36);
              pvVar27 = realloc((void *)__ptr_00[4],uVar36);
              if (pvVar23 == (void *)0x0 || pvVar27 == (void *)0x0) goto LAB_001ad50c;
              __ptr_00[3] = (ulong)pvVar23;
              __ptr_00[4] = (ulong)pvVar27;
              uVar18 = (uint)__ptr_00[8];
            }
            *(uint *)((long)pvVar23 + (long)(int)uVar18 * 4) = uVar40;
            uVar36 = __ptr_00[8];
            *(int *)(__ptr_00 + 8) = (int)uVar36 + 1;
            *(uint *)(__ptr_00[4] + (long)(int)uVar36 * 4) = uVar13;
          }
          uVar36 = 0;
          do {
            if (iVar12 == 0) {
              uVar18 = (uint)*(byte *)(lVar43 + uVar36);
            }
            else {
              wVar17 = btowc((uint)uVar36);
              uVar18 = FUN_0012a780(local_a0,wVar17);
            }
            if (uVar40 <= uVar18 && uVar18 <= uVar13) {
              uVar31 = (uVar36 & 0xffffffff) >> 6;
              __ptr[uVar31] = __ptr[uVar31] | 1L << ((uint)uVar36 & 0x3f);
            }
            uVar36 = uVar36 + 1;
          } while (uVar36 != 0x100);
          *param_6 = 0;
          goto LAB_001ac9c4;
        }
LAB_001acec4:
        *param_6 = 3;
        goto LAB_001aca78;
      }
LAB_001ac988:
      ppuVar9 = local_68;
      if (local_70[0] == 2) {
        lVar22 = *(long *)(*(long *)(puVar7 + lVar21) + 0x18);
        if (*(int *)(lVar22 + 0x40) == 0) {
          sVar24 = strlen((char *)local_68);
          if (sVar24 != 1) goto LAB_001acec4;
          bVar5 = *(byte *)ppuVar9;
          *param_6 = 0;
          bVar6 = bVar5 >> 6;
          __ptr[bVar6] = __ptr[bVar6] | 1L << (bVar5 & 0x3f);
          goto LAB_001ac9c4;
        }
        pbVar37 = (byte *)((long)local_68 + 1);
        lVar38 = *(long *)(lVar22 + 0x50);
        lVar20 = *(long *)(lVar22 + 0x60);
        lVar4 = *(long *)(lVar22 + 0x68);
        uVar40 = *(uint *)(lVar38 + (ulong)*(byte *)local_68 * 4);
        if ((long)(int)uVar40 < 0) {
          puVar25 = (uint *)(lVar20 - (int)uVar40);
          while( true ) {
            while( true ) {
              uVar36 = (ulong)(byte)puVar25[1];
              uVar40 = *puVar25;
              if (-1 < (int)uVar40) break;
              if (uVar36 == 0) {
                uVar31 = 0;
                lVar39 = 0;
                goto LAB_001ad130;
              }
              bVar5 = *(byte *)((long)puVar25 + 5);
              bVar6 = *(byte *)((long)local_68 + 1);
              if (bVar5 == bVar6) {
                uVar26 = 0;
                do {
                  uVar31 = uVar26 + 1;
                  if (uVar36 == uVar31) {
                    lVar39 = 0;
                    goto LAB_001ad130;
                  }
                  bVar32 = *(byte *)((long)local_68 + uVar26 + 2);
                  bVar29 = *(byte *)((long)puVar25 + uVar26 + 6);
                  uVar26 = uVar31;
                } while (bVar29 == bVar32);
              }
              else {
                bVar32 = bVar6;
                bVar29 = bVar5;
              }
              if (bVar29 <= bVar32) {
                bVar32 = *(byte *)((long)puVar25 + uVar36 + 5);
                uVar13 = (uint)bVar32;
                uVar18 = (uint)bVar6;
                if (uVar18 == bVar32) {
                  uVar26 = 0;
                  do {
                    uVar31 = uVar26 + 1;
                    if (uVar36 == uVar31) goto LAB_001ad198;
                    bVar6 = *(byte *)((long)local_68 + uVar26 + 2);
                    uVar33 = (uint)*(byte *)((long)puVar25 + uVar31 + uVar36 + 5);
                    uVar26 = uVar31;
                  } while (uVar33 == bVar6);
                  uVar13 = uVar33;
                  uVar33 = (uint)bVar6;
                }
                else {
                  uVar33 = uVar18;
                }
                if (uVar33 <= uVar13) goto code_r0x001ad190;
              }
              puVar25 = (uint *)((long)puVar25 + (uVar36 * 2 - (uVar36 * 2 + 1 & 3)) + 9);
            }
            if (uVar36 == 0) break;
            if (*(byte *)((long)puVar25 + 5) == *(byte *)((long)local_68 + 1)) {
              uVar26 = 0;
              do {
                uVar31 = uVar26 + 1;
                if (uVar36 == uVar31) goto LAB_001acdc8;
                lVar39 = uVar26 + 6;
                lVar8 = uVar26 + 2;
                uVar26 = uVar31;
              } while (*(byte *)((long)puVar25 + lVar39) == *(byte *)((long)local_68 + lVar8));
            }
            puVar2 = (uint *)((long)puVar25 + uVar36 + 5);
            uVar36 = uVar36 + 1 & 3;
            puVar25 = (uint *)((long)puVar2 + (4 - uVar36));
            if (uVar36 == 0) {
              puVar25 = puVar2;
            }
          }
          uVar31 = 0;
LAB_001acdc8:
          pbVar37 = pbVar37 + uVar31;
        }
        goto LAB_001acc88;
      }
      if (2 < local_70[0]) {
        if (local_70[0] == 3) {
          sVar24 = strlen((char *)local_68);
          if (iVar12 != 0) {
            if (0 < local_cc) {
              piVar41 = local_c8;
              do {
                if (*piVar41 != 0) {
                  iVar15 = piVar41[1] + *(byte *)(unaff_x24 + piVar41[1]) + 1;
                  if ((sVar24 == *(byte *)(unaff_x24 + iVar15)) &&
                     (iVar19 = bcmp(ppuVar9,(void *)(unaff_x24 + (long)iVar15 + 1),sVar24),
                     iVar19 == 0)) {
                    uVar40 = (uint)__ptr_00[7];
                    pvVar23 = (void *)__ptr_00[1];
                    if (uVar40 == local_d8) {
                      local_d8 = local_d8 * 2 + 1;
                      pvVar23 = realloc(pvVar23,-(ulong)(local_d8 >> 0x1f) & 0xfffffffc00000000 |
                                                (ulong)local_d8 << 2);
                      if (pvVar23 == (void *)0x0) goto LAB_001ad50c;
                      uVar40 = (uint)__ptr_00[7];
                      __ptr_00[1] = (ulong)pvVar23;
                    }
                    *(uint *)(__ptr_00 + 7) = uVar40 + 1;
                    *(int *)((long)pvVar23 + (long)(int)uVar40 * 4) = iVar15;
                    *param_6 = 0;
                    goto LAB_001ac9c4;
                  }
                }
                piVar41 = piVar41 + 2;
              } while (piVar1 != piVar41);
            }
            if (sVar24 != 1) goto LAB_001acec4;
            bVar5 = *(byte *)ppuVar9;
            *param_6 = 0;
            bVar6 = bVar5 >> 6;
            __ptr[bVar6] = __ptr[bVar6] | 1L << (bVar5 & 0x3f);
            goto LAB_001ac9c4;
          }
          if (sVar24 == 1) {
            bVar5 = *(byte *)ppuVar9;
            *param_6 = 0;
            bVar6 = bVar5 >> 6;
            __ptr[bVar6] = __ptr[bVar6] | 1L << (bVar5 & 0x3f);
            goto LAB_001ac9c4;
          }
          goto LAB_001acec4;
        }
        if (local_70[0] != 4) goto LAB_001ada0c;
        iVar15 = FUN_001aa6a8(*(undefined8 *)(param_1 + 0x50),__ptr,__ptr_00 + 5,
                              (long)__ptr_00 + 0x44,&local_74,local_68,param_4);
        *param_6 = iVar15;
        if (iVar15 == 0) goto LAB_001ac9c4;
        goto LAB_001aca78;
      }
      if (local_70[0] != 0) {
        if (local_70[0] != 1) {
LAB_001ada0c:
                    /* WARNING: Subroutine does not return */
          __assert_fail("0","regcomp.c",0xc9d,"parse_bracket_exp");
        }
        uVar40 = *(uint *)((long)__ptr_00 + 0x34);
        pvVar23 = (void *)*__ptr_00;
        if (uVar40 == local_d4) {
          local_d4 = local_d4 * 2 + 1;
          pvVar23 = realloc(pvVar23,-(ulong)(local_d4 >> 0x1f) & 0xfffffffc00000000 |
                                    (ulong)local_d4 << 2);
          if (pvVar23 == (void *)0x0) goto LAB_001ad50c;
          uVar40 = *(uint *)((long)__ptr_00 + 0x34);
          *__ptr_00 = (ulong)pvVar23;
        }
        *(uint *)((long)__ptr_00 + 0x34) = uVar40 + 1;
        *(undefined4 *)((long)pvVar23 + (long)(int)uVar40 * 4) = local_68._0_4_;
        goto LAB_001ac9c4;
      }
      __ptr[(byte)local_68 >> 6] = __ptr[(byte)local_68 >> 6] | 1L << ((byte)local_68 & 0x3f);
      goto LAB_001ac9c4;
    }
LAB_001ad20c:
    *param_6 = 2;
    goto LAB_001aca78;
  case '\x17':
    if ((uVar11 >> 0x18 & 1) != 0) goto LAB_001ac2a4;
switchD_001ac090_caseD_b:
    if ((uVar11 >> 5 & 1) != 0) goto LAB_001ac2a4;
    if ((uVar11 >> 4 & 1) != 0) {
      iVar12 = FUN_001ab620(param_3,param_1,param_4);
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
      lVar42 = FUN_001ac028(param_1,param_2,param_3,param_4,param_5,param_6);
      return lVar42;
    }
    if (cVar28 == '\t') {
switchD_001ac090_caseD_9:
      if ((uVar11 >> 0x11 & 1) == 0) {
        *param_6 = 0x10;
        return 0;
      }
    }
switchD_001ac090_caseD_18:
    *(undefined1 *)(param_3 + 2) = 1;
    local_90 = FUN_001a76b0(lVar42 + 0x70,lVar42 + 0x80,0,0,param_3);
    if (local_90 == 0) {
LAB_001ac74c:
      *param_6 = 0xc;
      return 0;
    }
    break;
  case '\x18':
    goto switchD_001ac090_caseD_18;
  case ' ':
  case '!':
    bVar10 = cVar28 == '!';
    pcVar35 = "_";
    pcVar34 = "alnum";
    uVar30 = *(undefined8 *)(param_1 + 0x50);
    goto LAB_001ac5e8;
  case '\"':
  case '#':
    bVar10 = cVar28 == '#';
    uVar30 = *(undefined8 *)(param_1 + 0x50);
    pcVar35 = "";
    pcVar34 = "space";
LAB_001ac5e8:
    local_90 = FUN_001aaeb8(lVar42,uVar30,pcVar34,pcVar35,bVar10,param_6);
    if (*param_6 != 0 && local_90 == 0) {
      return 0;
    }
    break;
  case '$':
    *param_6 = 5;
    return 0;
  default:
    return 0;
  }
  goto LAB_001ac0d8;
LAB_001aceac:
  *param_6 = iVar14;
  goto LAB_001aca78;
code_r0x001ad190:
  uVar31 = uVar36;
  uVar13 = uVar18;
LAB_001ad198:
  uVar36 = 0;
  uVar26 = uVar36;
  if (bVar5 == uVar13) {
    do {
      uVar36 = uVar26 + 1;
      bVar5 = *(byte *)((long)puVar25 + uVar26 + 6);
      uVar13 = (uint)*(byte *)((long)local_68 + uVar26 + 2);
      uVar26 = uVar36;
    } while (bVar5 == uVar13);
  }
  lVar39 = 0;
  while( true ) {
    lVar39 = (long)(int)(uVar13 - bVar5) + lVar39 * 0x100;
    if (uVar31 <= uVar36 + 1) break;
    uVar13 = (uint)*(byte *)((long)local_68 + uVar36 + 2);
    bVar5 = *(byte *)((long)puVar25 + uVar36 + 6);
    uVar36 = uVar36 + 1;
  }
LAB_001ad130:
  pbVar37 = pbVar37 + uVar31;
  uVar40 = *(uint *)(lVar4 + (lVar39 - (int)uVar40) * 4);
LAB_001acc88:
  if ((uVar40 == 0) || (*pbVar37 != 0)) goto LAB_001acec4;
  lVar22 = *(long *)(lVar22 + 0x58);
  uVar36 = 0;
  bVar5 = *(byte *)(lVar22 + (ulong)(uVar40 & 0xffffff));
  lVar39 = (long)(int)((uVar40 & 0xffffff) + 1);
  do {
    uVar13 = *(uint *)(lVar38 + uVar36 * 4);
    if ((long)(int)uVar13 < 0) {
      puVar25 = (uint *)(lVar20 - (int)uVar13);
      while( true ) {
        bVar6 = (byte)puVar25[1];
        uVar13 = *puVar25;
        while (uVar31 = (ulong)bVar6, -1 < (int)uVar13) {
          if (uVar31 == 0) goto LAB_001accd0;
          puVar2 = (uint *)((long)puVar25 + uVar31 + 5);
          uVar31 = uVar31 + 1 & 3;
          puVar25 = (uint *)((long)puVar2 + (4 - uVar31));
          if (uVar31 == 0) {
            puVar25 = puVar2;
          }
          bVar6 = (byte)puVar25[1];
          uVar13 = *puVar25;
        }
        if (uVar31 == 0) break;
        puVar25 = (uint *)((long)puVar25 + (uVar31 * 2 - (uVar31 * 2 + 1 & 3)) + 9);
      }
      uVar13 = *(uint *)(lVar4 + (long)(int)uVar13 * -4);
    }
LAB_001accd0:
    if ((((uVar13 != 0) && (*(byte *)(lVar22 + (ulong)(uVar13 & 0xffffff)) == bVar5)) &&
        ((int)uVar40 >> 0x18 == (int)uVar13 >> 0x18)) &&
       (iVar15 = (uVar13 & 0xffffff) + 1, *(char *)(lVar22 + iVar15) == *(char *)(lVar22 + lVar39)))
    {
      pcVar34 = (char *)(lVar22 + lVar39 + 1);
      do {
        if ((char *)(lVar22 + 1 + lVar39 + (ulong)bVar5) == pcVar34) {
          uVar31 = (uVar36 & 0xffffffff) >> 6;
          __ptr[uVar31] = __ptr[uVar31] | 1L << ((uint)uVar36 & 0x3f);
          break;
        }
        pcVar35 = pcVar34 + 1;
        cVar28 = *pcVar34;
        pcVar34 = pcVar35;
      } while (pcVar35[(iVar15 - lVar39) + -1] == cVar28);
    }
    uVar36 = uVar36 + 1;
  } while (uVar36 != 0x100);
  uVar13 = *(uint *)((long)__ptr_00 + 0x3c);
  pvVar23 = (void *)__ptr_00[2];
  if (uVar13 == local_dc) {
    local_dc = local_dc * 2 + 1;
    pvVar23 = realloc(pvVar23,-(ulong)(local_dc >> 0x1f) & 0xfffffffc00000000 | (ulong)local_dc << 2
                     );
    if (pvVar23 == (void *)0x0) goto LAB_001ad50c;
    uVar13 = *(uint *)((long)__ptr_00 + 0x3c);
    __ptr_00[2] = (ulong)pvVar23;
  }
  *(uint *)((long)__ptr_00 + 0x3c) = uVar13 + 1;
  *(uint *)((long)pvVar23 + (long)(int)uVar13 * 4) = uVar40;
  *param_6 = 0;
LAB_001ac9c4:
  if ((char)param_3[2] == '\x02') {
LAB_001ace54:
    *param_6 = 7;
    goto LAB_001aca78;
  }
  if ((char)param_3[2] != '\x15') {
    uVar30 = 0;
    goto LAB_001ac924;
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar14;
  if (bVar10) {
    lVar21 = 0;
    do {
      __ptr[lVar21] = ~__ptr[lVar21];
      lVar21 = lVar21 + 1;
    } while (lVar21 != 4);
  }
  iVar12 = *(int *)(lVar42 + 0xa4);
  if (1 < iVar12) {
    lVar22 = *(long *)(lVar42 + 0x78);
    lVar21 = 0;
    do {
      *(ulong *)((long)__ptr + lVar21) =
           *(ulong *)((long)__ptr + lVar21) & *(ulong *)(lVar22 + lVar21);
      lVar21 = lVar21 + 8;
    } while (lVar21 != 0x20);
  }
  if ((((*(int *)((long)__ptr_00 + 0x34) == 0) && (__ptr_00[7] == 0)) && ((int)__ptr_00[8] == 0)) &&
     ((iVar12 < 2 || ((*(int *)((long)__ptr_00 + 0x44) == 0 && ((__ptr_00[6] & 1) == 0)))))) {
    FUN_001a6f10(__ptr_00);
    local_38 = 3;
    local_40 = __ptr;
    local_90 = FUN_001a76b0(lVar42 + 0x70,lVar42 + 0x80,0,0,&local_40);
joined_r0x001ad640:
    if (local_90 != 0) goto LAB_001ac0d8;
  }
  else {
    lVar21 = lVar42 + 0x70;
    *(byte *)(lVar42 + 0xa0) = *(byte *)(lVar42 + 0xa0) | 2;
    lVar22 = lVar42 + 0x80;
    local_38 = 6;
    local_40 = __ptr_00;
    local_90 = FUN_001a76b0(lVar21,lVar22,0,0,&local_40);
    if (local_90 != 0) {
      if ((((*__ptr == 0) && (__ptr[1] == 0)) && (__ptr[2] == 0)) && (__ptr[3] == 0)) {
        free(__ptr);
        goto LAB_001ac0d8;
      }
      local_38 = 3;
      local_40 = __ptr;
      lVar43 = FUN_001a76b0(lVar21,lVar22,0,0,&local_40);
      if (lVar43 != 0) {
        local_18 = '\n';
        local_90 = FUN_001a76b0(lVar21,lVar22,lVar43,local_90,local_20);
        goto joined_r0x001ad640;
      }
    }
  }
LAB_001ad50c:
  *param_6 = 0xc;
LAB_001aca78:
  free(__ptr);
  FUN_001a6f10(__ptr_00);
  if (*param_6 != 0) {
    return 0;
  }
  local_90 = 0;
LAB_001ac0d8:
  iVar12 = FUN_001ab620(param_3,param_1,param_4);
  cVar28 = (char)param_3[2];
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
  do {
    uVar40 = (uint)(cVar28 == '\x12');
    if (((cVar28 != '\v' && cVar28 != '\x17') && cVar28 != '\x12') &&
        ((cVar28 == '\v' || cVar28 == '\x17') || cVar28 != '\x13')) {
      return local_90;
    }
    uVar30 = *(undefined8 *)param_3;
    uVar3 = *(undefined8 *)(param_3 + 2);
    uVar16 = *(undefined4 *)(param_1 + 0x38);
    if (cVar28 == '\x17') {
      uVar13 = FUN_001abc88(param_1,param_3,param_4);
      if (uVar13 == 0xffffffff) {
        if (((char)param_3[2] == '\x01') && ((char)*param_3 == ',')) {
          uVar40 = 0;
LAB_001ac424:
          uVar13 = FUN_001abc88(param_1,param_3,param_4);
          if (uVar13 == 0xfffffffe) goto LAB_001ac3b0;
          if (((int)uVar40 <= (int)uVar13 || uVar13 == 0xffffffff) && ((char)param_3[2] == '\x18'))
          goto LAB_001ac460;
        }
LAB_001ac4c8:
        *param_6 = 10;
      }
      else {
        if (uVar13 == 0xfffffffe) {
LAB_001ac3b0:
          if ((uVar11 >> 0x15 & 1) == 0) {
            if ((char)param_3[2] != '\x02') goto LAB_001ac4c8;
            *param_6 = 9;
            goto LAB_001ac4d4;
          }
        }
        else {
          uVar40 = uVar13;
          if ((char)param_3[2] == '\x18') {
LAB_001ac460:
            iVar12 = FUN_001ab620(param_3,param_1,param_4);
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
            if (local_90 == 0) goto LAB_001ac3e4;
            if (uVar40 != 0 || uVar13 != 0) goto LAB_001ac168;
            FUN_001a5910(local_90,FUN_001a6f90,0);
            if (*param_6 != 0) goto LAB_001ac358;
            local_90 = 0;
            goto LAB_001ac274;
          }
          if ((char)param_3[2] != '\x01') goto LAB_001ac3b0;
          if ((char)*param_3 == ',') goto LAB_001ac424;
          if ((uVar11 >> 0x15 & 1) == 0) goto LAB_001ac4c8;
        }
        *(undefined4 *)(param_1 + 0x38) = uVar16;
        *(undefined8 *)param_3 = uVar30;
        *(undefined8 *)(param_3 + 2) = uVar3;
        *(undefined1 *)(param_3 + 2) = 1;
        lVar21 = local_90;
LAB_001ac25c:
        if (*param_6 == 0 || lVar21 != 0) {
          local_90 = lVar21;
          goto LAB_001ac274;
        }
      }
LAB_001ac4d4:
      if (local_90 == 0) {
        return 0;
      }
      goto LAB_001ac358;
    }
    uVar13 = 1;
    if (cVar28 != '\x13') {
      uVar13 = 0xffffffff;
    }
    iVar12 = FUN_001ab620(param_3,param_1,param_4);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar12;
    if (local_90 != 0) {
LAB_001ac168:
      local_a0 = 0;
      lVar21 = local_90;
      if ((int)uVar40 < 1) {
LAB_001ac178:
        if (*(char *)(lVar21 + 0x30) == '\x11') {
          FUN_001a5910(lVar21,&LAB_001a53e0,(long)*(int *)(lVar21 + 0x28));
        }
        lVar22 = lVar42 + 0x70;
        lVar43 = lVar42 + 0x80;
        local_18 = (uVar13 == 0xffffffff) + '\n';
        lVar20 = FUN_001a76b0(lVar22,lVar43,lVar21,0,local_20);
        if (lVar20 != 0) {
          for (iVar12 = uVar40 + 2; iVar12 <= (int)uVar13; iVar12 = iVar12 + 1) {
            lVar21 = FUN_001a7778(lVar21,lVar42);
            local_18 = '\x10';
            lVar20 = FUN_001a76b0(lVar22,lVar43,lVar20,lVar21,local_20);
            if (lVar21 == 0 || lVar20 == 0) goto LAB_001ac348;
            local_18 = '\n';
            lVar20 = FUN_001a76b0(lVar22,lVar43,lVar20,0,local_20);
            if (lVar20 == 0) goto LAB_001ac348;
          }
          if (local_a0 == 0) goto LAB_001ac400;
          local_18 = '\x10';
          lVar21 = FUN_001a76b0(lVar22,lVar43,local_a0,lVar20,local_20);
          goto LAB_001ac25c;
        }
      }
      else {
        if (uVar40 == 1) {
          local_a0 = local_90;
        }
        else {
          iVar12 = 2;
          local_a0 = local_90;
          do {
            lVar21 = FUN_001a7778(lVar21,lVar42);
            local_18 = '\x10';
            local_a0 = FUN_001a76b0(lVar42 + 0x70,lVar42 + 0x80,local_a0,lVar21,local_20);
            if (lVar21 == 0 || local_a0 == 0) goto LAB_001ac348;
            iVar12 = iVar12 + 1;
          } while (iVar12 <= (int)uVar40);
        }
        if (uVar40 == uVar13) {
          lVar20 = local_a0;
LAB_001ac400:
          local_90 = lVar20;
          goto LAB_001ac274;
        }
        lVar21 = FUN_001a7778(lVar21,lVar42);
        if (lVar21 != 0) goto LAB_001ac178;
      }
LAB_001ac348:
      *param_6 = 0xc;
LAB_001ac358:
      FUN_001a5910(local_90,FUN_001a6f90,0);
      return 0;
    }
LAB_001ac3e4:
    if (*param_6 != 0) {
      return 0;
    }
    local_90 = 0;
LAB_001ac274:
    cVar28 = (char)param_3[2];
  } while (((uVar11 >> 0x18 & 1) == 0) || (cVar28 != '\x17' && cVar28 != '\v'));
  if (local_90 != 0) {
    FUN_001a5910(local_90,FUN_001a6f90,0);
  }
LAB_001ac2a4:
  *param_6 = 0xd;
  return 0;
}

