// 功能：功能未能确认；可见对 __assert_fail、abort 的调用。
// rea decompile_all
// name: FUN_00149918
// address: 0x149918
// body: available
// range: 0x149918-0x14aee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x14a05c to 0x132450 abort (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x14aed0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_00149918(_IO_FILE *param_1,int *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  double dVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  double *pdVar14;
  undefined1 *puVar15;
  ulong uVar16;
  byte *pbVar17;
  size_t sVar18;
  void *pvVar19;
  undefined1 *puVar20;
  ulong uVar21;
  uint uVar22;
  uint uVar23;
  double dVar24;
  undefined1 *puVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  long lVar28;
  int *piVar29;
  int *piVar30;
  undefined *puVar31;
  char *pcVar32;
  uint uVar33;
  ulong uVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  long lVar38;
  long lVar39;
  int *piVar40;
  byte *pbVar41;
  uint uVar42;
  byte *pbVar43;
  double dVar44;
  uint local_e0;
  byte abStack_bb [19];
  undefined4 local_a8 [2];
  undefined1 auStack_9d [12];
  undefined1 auStack_91 [17];
  undefined1 auStack_80 [76];
  undefined4 auStack_34 [12];
  int local_4;
  
  puVar31 = PTR_00246d90;
  iVar11 = *param_2;
  iVar9 = param_2[1];
  lVar39 = tpidr_el0;
  bVar4 = *(byte *)((long)param_2 + 0xd) >> 2;
  if ((*(byte *)((long)param_2 + 0xd) & 1) == 0) {
    lVar13 = *(long *)(*(long *)(puVar31 + lVar39) + 8);
    iVar10 = *(int *)(lVar13 + 0x58);
    pbVar35 = *(byte **)(lVar13 + 0x40);
  }
  else {
    lVar13 = *(long *)(*(long *)(puVar31 + lVar39) + 0x20);
    iVar10 = *(int *)(lVar13 + 0x198);
    pbVar35 = *(byte **)(lVar13 + 0x50);
  }
  if ((*pbVar35 == 0) || (iVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*decimal != \'\\0\' && decimalwc != L\'\\0\'","../stdio-common/printf_fphex.c",
                  0x9e,"__printf_fphex");
  }
  bVar5 = *(byte *)(param_2 + 3);
  uVar42 = (uint)bVar5;
  iVar12 = param_2[2];
  pdVar14 = (double *)*param_3;
  if ((bVar5 & 1) != 0) {
    dVar44 = *pdVar14;
    dVar3 = pdVar14[1];
    uVar34 = (ulong)dVar3 >> 0x3f;
    iVar8 = FUN_00203fa0(dVar44,dVar44);
    if (iVar8 == 0) {
      iVar8 = FUN_00203fa0(dVar44,0xffffffffffffffff);
      if ((iVar8 != 0) || (iVar8 = FUN_00202a78(dVar44,0xffffffffffffffff), iVar8 < 1)) {
        puVar15 = (undefined1 *)FUN_00142510(dVar44,auStack_80,0x10,iVar12 == 0x41);
        iVar12 = param_2[2];
        puVar31 = &DAT_00215e50;
        if (iVar12 != 0x41) {
          puVar31 = &DAT_00215ee0;
        }
        dVar24 = dVar44;
        puVar27 = (undefined4 *)register0x00000008;
        do {
          uVar34 = (ulong)dVar24 & 0xf;
          dVar24 = (double)((ulong)dVar24 >> 4);
          puVar27 = puVar27 + -1;
          *puVar27 = *(undefined4 *)(puVar31 + uVar34 * 4);
        } while (dVar24 != 0.0);
        if (auStack_91 + 1 < puVar15) {
          puVar25 = (undefined1 *)0xffffffffffffffff;
          do {
            puVar15[(long)puVar25] = 0x30;
            puVar27[(long)puVar25] = 0x30;
            puVar25 = puVar25 + -1;
          } while (auStack_91 + -(long)puVar15 != puVar25);
          puVar25 = puVar15 + -1;
          iVar12 = param_2[2];
          puVar15 = puVar15 + (long)(auStack_91 + -(long)puVar25);
          puVar27 = puVar27 + (long)(auStack_91 + -(long)puVar25);
        }
        uVar34 = (ulong)dVar3 & 0xffffffffffff;
        puVar15 = (undefined1 *)FUN_00142510(uVar34,puVar15,0x10,iVar12 == 0x41);
        puVar31 = &DAT_00215ee0;
        if (param_2[2] == 0x41) {
          puVar31 = &DAT_00215e50;
        }
        uVar16 = uVar34;
        do {
          uVar21 = uVar16 & 0xf;
          uVar16 = uVar16 >> 4;
          puVar27 = puVar27 + -1;
          *puVar27 = *(undefined4 *)(puVar31 + uVar21 * 4);
        } while (uVar16 != 0);
        if (auStack_9d + 1 < puVar15) {
          puVar25 = (undefined1 *)0xffffffffffffffff;
          do {
            puVar15[(long)puVar25] = 0x30;
            puVar27[(long)puVar25] = 0x30;
            puVar25 = puVar25 + -1;
          } while (auStack_9d + -(long)puVar15 != puVar25);
          puVar25 = puVar15 + -1;
          puVar15 = puVar15 + (long)(auStack_9d + -(long)puVar25);
          puVar27 = puVar27 + (long)(auStack_9d + -(long)puVar25);
        }
        local_e0 = (ushort)((ulong)dVar3 >> 0x30) & 0x7fff;
        uVar42 = (((ulong)dVar3 & 0x7fff000000000000) != 0) + 0x30;
        if (((ulong)dVar3 >> 0x30 & 0x7fff) == 0) {
          iVar12 = 0;
          if (uVar34 != 0 || dVar44 != 0.0) {
            iVar12 = 0x3ffe;
          }
          local_e0 = (uint)(uVar34 != 0 || dVar44 != 0.0);
        }
        else if (local_e0 < 0x3fff) {
          iVar12 = 0x3fff - local_e0;
          local_e0 = 1;
        }
        else {
          iVar12 = local_e0 - 0x3fff;
          local_e0 = 0;
        }
        bVar7 = uVar34 == 0 && dVar44 == 0.0;
        uVar33 = (uint)((ulong)dVar3 >> 0x3f);
LAB_00149bb8:
        puVar25 = puVar15;
        if (bVar7) goto LAB_00149bc0;
LAB_00149f88:
        puVar15 = auStack_80;
        if (local_4 == 0x30) {
          puVar20 = (undefined1 *)register0x00000008;
          do {
            piVar40 = (int *)(puVar20 + -8);
            puVar15 = puVar15 + -1;
            puVar20 = puVar20 + -4;
          } while (*piVar40 == 0x30);
        }
        lVar13 = (long)puVar15 - (long)puVar25;
        if (iVar11 == -1) {
          iVar11 = (int)lVar13;
        }
        else {
          lVar38 = (long)iVar11;
          if (lVar38 < lVar13) {
            uVar22 = uVar42;
            if (0 < iVar11) {
              uVar22 = (uint)(byte)puVar25[lVar38 + -1];
            }
            bVar5 = puVar25[lVar38];
            if ((uVar22 - 0x41 & 0xff) < 6) {
              uVar23 = uVar22 - 0x37;
            }
            else {
              uVar23 = uVar22 - 0x30;
              if ((uVar22 - 0x61 & 0xff) < 6) {
                uVar23 = uVar22 - 0x57;
              }
            }
            uVar22 = (uint)bVar5;
            if ((byte)(bVar5 + 0xbf) < 6) {
              uVar6 = uVar22 - 0x37;
            }
            else {
              uVar6 = uVar22 - 0x30;
              if ((byte)(bVar5 + 0x9f) < 6) {
                uVar6 = uVar22 - 0x57;
              }
            }
            uVar34 = fpcr;
            uVar22 = (uint)uVar34 & 0xc00000;
            bVar7 = 7 < (int)uVar6;
            if (uVar22 == 0x400000) {
              if (uVar33 == 0) {
joined_r0x0014ad3c:
                if (bVar7 || ((uVar6 & 7) != 0 || iVar11 + 1 < lVar13)) {
                  puVar31 = PTR_00246f08;
                  uVar22 = iVar11 - 1;
                  if ((int)uVar22 < 0) {
LAB_0014acdc:
                    if (*(int *)(*(long *)(puVar31 + lVar39) + (ulong)uVar42 * 4) < 0x66) {
                      uVar42 = uVar42 + 1;
                    }
                    else if (local_e0 == 0) {
                      iVar12 = iVar12 + 4;
                      uVar42 = 0x31;
                    }
                    else if (iVar12 + -4 < 1) {
                      uVar42 = 0x31;
                      iVar12 = 4 - iVar12;
                      local_e0 = 0;
                    }
                    else {
                      uVar42 = 0x31;
                      iVar12 = iVar12 + -4;
                    }
                  }
                  else {
                    bVar5 = puVar25[(int)uVar22];
                    lVar13 = (long)(int)uVar22;
                    pcVar32 = puVar25 + lVar13;
                    if (bVar5 == 0x39) {
LAB_0014acfc:
                      iVar8 = param_2[2];
                      puVar27[lVar13] = iVar8;
                      *pcVar32 = (char)iVar8;
                    }
                    else {
                      puVar31 = PTR_00246f08;
                      if (0x65 < *(int *)(*(long *)(puVar31 + lVar39) + (ulong)(uint)bVar5 * 4)) {
                        lVar38 = lVar13 - (ulong)uVar22;
                        do {
                          puVar25[lVar13] = 0x30;
                          puVar27[lVar13] = 0x30;
                          if (lVar13 == lVar38) goto LAB_0014acdc;
                          lVar13 = lVar13 + -1;
                          pcVar32 = puVar25 + lVar13;
                          bVar5 = puVar25[lVar13];
                          if (bVar5 == 0x39) goto LAB_0014acfc;
                        } while (0x65 < *(int *)(*(long *)(puVar31 + lVar39) +
                                                (ulong)(uint)bVar5 * 4));
                      }
                      iVar8 = puVar27[lVar13];
                      *pcVar32 = bVar5 + 1;
                      puVar27[lVar13] = iVar8 + 1;
                    }
                  }
                }
              }
            }
            else if (uVar22 < 0x400001) {
              if ((uVar34 & 0xc00000) != 0) {
LAB_0014a058:
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (7 < (int)uVar6) {
                bVar7 = (uVar23 & 1) != 0;
                goto joined_r0x0014ad3c;
              }
            }
            else if (uVar22 == 0x800000) {
              if (uVar33 != 0) goto joined_r0x0014ad3c;
            }
            else if (uVar22 != 0xc00000) goto LAB_0014a058;
          }
        }
LAB_00149bd8:
        pbVar17 = (byte *)FUN_00142510((long)iVar12,abStack_bb,10,0);
        puVar26 = local_a8 + 1;
        uVar34 = (long)iVar12;
        do {
          uVar16 = uVar34 / 10;
          puVar26 = puVar26 + -1;
          *puVar26 = *(undefined4 *)(&DAT_00215ee0 + (uVar34 % 10) * 4);
          uVar34 = uVar16;
        } while (uVar16 != 0);
        bVar5 = *(byte *)(param_2 + 3);
        iVar12 = 4;
        if (uVar33 == 0) {
          iVar12 = ((bVar5 & 0x50) != 0) + 3;
        }
        pbVar43 = abStack_bb + -(long)pbVar17;
        iVar9 = (iVar9 + -2) - (iVar11 + iVar12 + (int)pbVar43);
        if ((0 < iVar11) || ((bVar5 >> 3 & 1) != 0)) {
          iVar12 = 1;
          if ((bVar4 & 1) == 0) {
            sVar18 = strlen((char *)pbVar35);
            iVar12 = (int)sVar18;
          }
          iVar9 = iVar9 - iVar12;
        }
        if (((bVar5 >> 5 & 1) == 0) && (param_2[4] != 0x30 && 0 < iVar9)) {
          if ((bVar4 & 1) == 0) {
            lVar39 = _IO_padn(param_1,0x20,(long)iVar9);
          }
          else {
            lVar39 = FUN_001632a0(param_1);
          }
          iVar12 = iVar9;
          if (lVar39 != iVar9) {
            return 0xffffffff;
          }
        }
        else {
          iVar12 = 0;
        }
        if (uVar33 == 0) {
          if ((*(byte *)(param_2 + 3) >> 6 & 1) != 0) {
            if ((bVar4 & 1) == 0) {
              pcVar32 = param_1->_IO_write_ptr;
              if (param_1->_IO_write_end <= pcVar32) {
                iVar8 = __overflow(param_1,0x2b);
                goto LAB_0014a35c;
              }
              param_1->_IO_write_ptr = pcVar32 + 1;
              *pcVar32 = '+';
            }
            else {
              pvVar19 = param_1->__pad2;
              if ((pvVar19 == (void *)0x0) ||
                 (puVar1 = *(undefined4 **)((long)pvVar19 + 0x20),
                 *(undefined4 **)((long)pvVar19 + 0x28) <= puVar1)) {
                iVar8 = __woverflow(param_1,0x2b);
                goto LAB_0014a35c;
              }
              *(undefined4 **)((long)pvVar19 + 0x20) = puVar1 + 1;
              *puVar1 = 0x2b;
            }
            goto LAB_00149cfc;
          }
          if ((*(byte *)(param_2 + 3) >> 4 & 1) != 0) {
            if ((bVar4 & 1) == 0) {
              pcVar32 = param_1->_IO_write_ptr;
              if (param_1->_IO_write_end <= pcVar32) {
                iVar8 = __overflow(param_1,0x20);
                goto LAB_0014a35c;
              }
              param_1->_IO_write_ptr = pcVar32 + 1;
              *pcVar32 = ' ';
            }
            else {
              pvVar19 = param_1->__pad2;
              if ((pvVar19 == (void *)0x0) ||
                 (puVar1 = *(undefined4 **)((long)pvVar19 + 0x20),
                 *(undefined4 **)((long)pvVar19 + 0x28) <= puVar1)) {
                iVar8 = __woverflow(param_1,0x20);
                goto LAB_0014a35c;
              }
              *(undefined4 **)((long)pvVar19 + 0x20) = puVar1 + 1;
              *puVar1 = 0x20;
            }
            goto LAB_00149cfc;
          }
        }
        else {
          if ((bVar4 & 1) == 0) {
            pcVar32 = param_1->_IO_write_ptr;
            if (param_1->_IO_write_end <= pcVar32) {
              iVar8 = __overflow(param_1,0x2d);
              goto LAB_0014a35c;
            }
            param_1->_IO_write_ptr = pcVar32 + 1;
            *pcVar32 = '-';
          }
          else {
            pvVar19 = param_1->__pad2;
            if ((pvVar19 == (void *)0x0) ||
               (puVar1 = *(undefined4 **)((long)pvVar19 + 0x20),
               *(undefined4 **)((long)pvVar19 + 0x28) <= puVar1)) {
              iVar8 = __woverflow(param_1,0x2d);
LAB_0014a35c:
              if (iVar8 == -1) {
                return 0xffffffff;
              }
            }
            else {
              *(undefined4 **)((long)pvVar19 + 0x20) = puVar1 + 1;
              *puVar1 = 0x2d;
            }
          }
LAB_00149cfc:
          iVar12 = iVar12 + 1;
        }
        if ((bVar4 & 1) == 0) {
          pcVar32 = param_1->_IO_write_ptr;
          if (pcVar32 < param_1->_IO_write_end) {
            param_1->_IO_write_ptr = pcVar32 + 1;
            *pcVar32 = '0';
            iVar8 = param_2[2];
          }
          else {
            iVar8 = __overflow(param_1,0x30);
            if (iVar8 == -1) {
              return 0xffffffff;
            }
            iVar8 = param_2[2];
          }
          pcVar32 = param_1->_IO_write_ptr;
          if (param_1->_IO_write_end <= pcVar32) {
            iVar8 = __overflow(param_1,iVar8 + 0x17U & 0xff);
            goto LAB_00149d50;
          }
          param_1->_IO_write_ptr = pcVar32 + 1;
          *pcVar32 = (char)(iVar8 + 0x17U);
          iVar8 = iVar12 + 2;
          if (((*(byte *)(param_2 + 3) >> 5 & 1) == 0) && (param_2[4] == 0x30 && 0 < iVar9))
          goto LAB_0014ab9c;
LAB_0014a468:
          pcVar32 = param_1->_IO_write_ptr;
          if (pcVar32 < param_1->_IO_write_end) {
            param_1->_IO_write_ptr = pcVar32 + 1;
            *pcVar32 = (char)uVar42;
          }
          else {
            iVar12 = __overflow(param_1,uVar42);
LAB_0014aa50:
            if (iVar12 == -1) {
              return 0xffffffff;
            }
          }
          iVar8 = iVar8 + 1;
          if ((iVar11 < 1) && ((*(byte *)(param_2 + 3) >> 3 & 1) == 0)) {
LAB_0014a620:
            uVar42 = param_2[2] + 0xf;
            if ((bVar4 & 1) != 0) {
              pvVar19 = param_1->__pad2;
              goto LAB_0014a634;
            }
          }
          else {
            if ((bVar4 & 1) != 0) {
              pvVar19 = param_1->__pad2;
LAB_0014a510:
              if (pvVar19 == (void *)0x0) {
LAB_0014a518:
                iVar10 = __woverflow(param_1,iVar10);
              }
              else {
LAB_00149da8:
                piVar40 = *(int **)((long)pvVar19 + 0x20);
                if (*(int **)((long)pvVar19 + 0x28) <= piVar40) goto LAB_0014a518;
                *(int **)((long)pvVar19 + 0x20) = piVar40 + 1;
                *piVar40 = iVar10;
              }
              if (iVar10 == -1) {
                return 0xffffffff;
              }
              iVar8 = iVar8 + 1;
              if (0 < iVar11) {
                lVar13 = (long)iVar11;
                lVar28 = (long)puVar15 - (long)puVar25;
                lVar39 = 0;
                lVar38 = lVar13;
                if (lVar28 < lVar13) {
                  lVar38 = lVar28;
                }
                if (lVar38 != 0) {
                  do {
                    pvVar19 = param_1->__pad2;
                    iVar11 = puVar27[lVar39];
                    if ((pvVar19 == (void *)0x0) ||
                       (piVar40 = *(int **)((long)pvVar19 + 0x20),
                       *(int **)((long)pvVar19 + 0x28) <= piVar40)) {
                      iVar11 = __woverflow(param_1);
                    }
                    else {
                      *(int **)((long)pvVar19 + 0x20) = piVar40 + 1;
                      *piVar40 = iVar11;
                    }
                    if (iVar11 == -1) {
                      return 0xffffffff;
                    }
                    lVar39 = lVar39 + 1;
                    iVar8 = iVar8 + 1;
                  } while (lVar38 != lVar39);
                }
                lVar13 = lVar13 - lVar28;
                if (0 < lVar13) {
                  lVar39 = FUN_001632a0(param_1,0x30,lVar13);
                  goto LAB_0014a614;
                }
              }
              goto LAB_0014a620;
            }
            sVar18 = strlen((char *)pbVar35);
            pbVar36 = pbVar35;
            if (sVar18 != 0) {
              do {
                pbVar41 = (byte *)param_1->_IO_write_ptr;
                pbVar37 = pbVar36 + 1;
                bVar5 = *pbVar36;
                if (pbVar41 < param_1->_IO_write_end) {
                  param_1->_IO_write_ptr = (char *)(pbVar41 + 1);
                  *pbVar41 = bVar5;
                }
                else {
                  iVar10 = __overflow(param_1,(uint)bVar5);
                  if (iVar10 == -1) {
                    return 0xffffffff;
                  }
                }
                iVar8 = iVar8 + 1;
                pbVar36 = pbVar37;
              } while (pbVar35 + sVar18 != pbVar37);
            }
            if (0 < iVar11) {
              lVar38 = (long)iVar11;
              lVar39 = (long)puVar15 - (long)puVar25;
              lVar13 = lVar38 - lVar39;
              if (lVar38 < lVar39) {
                lVar39 = lVar38;
              }
              lVar38 = 0;
              if (lVar39 != 0) {
                do {
                  pbVar35 = (byte *)param_1->_IO_write_ptr;
                  bVar5 = puVar25[lVar38];
                  if (pbVar35 < param_1->_IO_write_end) {
                    param_1->_IO_write_ptr = (char *)(pbVar35 + 1);
                    *pbVar35 = bVar5;
                  }
                  else {
                    iVar11 = __overflow(param_1,(uint)bVar5);
                    if (iVar11 == -1) {
                      return 0xffffffff;
                    }
                  }
                  lVar38 = lVar38 + 1;
                  iVar8 = iVar8 + 1;
                } while (lVar39 != lVar38);
              }
              if (lVar13 < 1) goto LAB_0014a73c;
              lVar39 = _IO_padn(param_1,0x30,lVar13);
LAB_0014a614:
              if (lVar39 != lVar13) {
                return 0xffffffff;
              }
              iVar8 = iVar8 + (int)lVar39;
              goto LAB_0014a620;
            }
LAB_0014a73c:
            uVar42 = param_2[2] + 0xf;
          }
          pcVar32 = param_1->_IO_write_ptr;
          if (param_1->_IO_write_end <= pcVar32) {
            iVar11 = __overflow(param_1,uVar42 & 0xff);
            bVar7 = iVar11 == -1;
            goto LAB_0014a658;
          }
          param_1->_IO_write_ptr = pcVar32 + 1;
          *pcVar32 = (char)uVar42;
          iVar11 = 0x2d;
          if (local_e0 == 0) {
            iVar11 = 0x2b;
          }
        }
        else {
          pvVar19 = param_1->__pad2;
          if (pvVar19 == (void *)0x0) {
LAB_0014a9d4:
            iVar8 = __woverflow(param_1,0x30);
            if (iVar8 == -1) {
              return 0xffffffff;
            }
            pvVar19 = param_1->__pad2;
            iVar8 = param_2[2];
            if (pvVar19 != (void *)0x0) {
              piVar29 = *(int **)((long)pvVar19 + 0x20);
              piVar30 = *(int **)((long)pvVar19 + 0x28);
              goto LAB_00149d34;
            }
          }
          else {
            piVar40 = *(int **)((long)pvVar19 + 0x20);
            piVar30 = *(int **)((long)pvVar19 + 0x28);
            if (piVar30 <= piVar40) goto LAB_0014a9d4;
            piVar29 = piVar40 + 1;
            *(int **)((long)pvVar19 + 0x20) = piVar29;
            *piVar40 = 0x30;
            iVar8 = param_2[2];
LAB_00149d34:
            iVar8 = iVar8 + 0x17;
            if (piVar29 < piVar30) {
              *(int **)((long)pvVar19 + 0x20) = piVar29 + 1;
              *piVar29 = iVar8;
              goto LAB_00149d50;
            }
          }
          iVar8 = __woverflow(param_1);
LAB_00149d50:
          if (iVar8 == -1) {
            return 0xffffffff;
          }
          iVar8 = iVar12 + 2;
          if (((*(byte *)(param_2 + 3) >> 5 & 1) == 0) &&
             ((param_2[4] == 0x30 && iVar9 != 0) && (param_2[4] != 0x30 || -1 < iVar9))) {
            if ((bVar4 & 1) == 0) {
LAB_0014ab9c:
              lVar39 = _IO_padn(param_1,0x30,(long)iVar9);
            }
            else {
              lVar39 = FUN_001632a0(param_1,0x30,(long)iVar9);
            }
            if (lVar39 != iVar9) {
              return 0xffffffff;
            }
            iVar8 = iVar12 + 2 + iVar9;
          }
          if ((bVar4 & 1) == 0) goto LAB_0014a468;
          pvVar19 = param_1->__pad2;
          if ((pvVar19 == (void *)0x0) ||
             (puVar2 = *(uint **)((long)pvVar19 + 0x20), *(uint **)((long)pvVar19 + 0x28) <= puVar2)
             ) {
            iVar12 = __woverflow(param_1,uVar42);
            goto LAB_0014aa50;
          }
          *(uint **)((long)pvVar19 + 0x20) = puVar2 + 1;
          *puVar2 = uVar42;
          iVar8 = iVar8 + 1;
          if (0 < iVar11) goto LAB_00149da8;
          if ((*(byte *)(param_2 + 3) >> 3 & 1) != 0) goto LAB_0014a510;
          uVar42 = param_2[2] + 0xf;
LAB_0014a634:
          if ((pvVar19 == (void *)0x0) ||
             (puVar2 = *(uint **)((long)pvVar19 + 0x20), *(uint **)((long)pvVar19 + 0x28) <= puVar2)
             ) {
            iVar11 = __woverflow(param_1);
            bVar7 = iVar11 == -1;
          }
          else {
            bVar7 = uVar42 == 0xffffffff;
            *(uint **)((long)pvVar19 + 0x20) = puVar2 + 1;
            *puVar2 = uVar42;
          }
LAB_0014a658:
          if (bVar7) {
            return 0xffffffff;
          }
          iVar11 = 0x2b;
          if (local_e0 != 0) {
            iVar11 = 0x2d;
          }
          if ((bVar4 & 1) != 0) {
            pvVar19 = param_1->__pad2;
            if ((pvVar19 == (void *)0x0) ||
               (piVar40 = *(int **)((long)pvVar19 + 0x20),
               *(int **)((long)pvVar19 + 0x28) <= piVar40)) {
              iVar11 = __woverflow(param_1);
              if (iVar11 == -1) {
                return 0xffffffff;
              }
            }
            else {
              *(int **)((long)pvVar19 + 0x20) = piVar40 + 1;
              *piVar40 = iVar11;
            }
            uVar34 = (ulong)(iVar8 + 2);
            pbVar35 = (byte *)0x0;
            if (pbVar43 != (byte *)0x0) {
              do {
                pvVar19 = param_1->__pad2;
                iVar11 = puVar26[(long)pbVar35];
                if ((pvVar19 == (void *)0x0) ||
                   (piVar40 = *(int **)((long)pvVar19 + 0x20),
                   *(int **)((long)pvVar19 + 0x28) <= piVar40)) {
                  iVar11 = __woverflow(param_1);
                }
                else {
                  *(int **)((long)pvVar19 + 0x20) = piVar40 + 1;
                  *piVar40 = iVar11;
                }
                if (iVar11 == -1) {
                  return 0xffffffff;
                }
                pbVar35 = pbVar35 + 1;
                uVar34 = (ulong)((int)uVar34 + 1);
              } while (pbVar35 != pbVar43);
            }
            goto LAB_0014a6e8;
          }
        }
        pcVar32 = param_1->_IO_write_ptr;
        if (pcVar32 < param_1->_IO_write_end) {
          param_1->_IO_write_ptr = pcVar32 + 1;
          *pcVar32 = (char)iVar11;
        }
        else {
          iVar11 = __overflow(param_1,iVar11);
          if (iVar11 == -1) {
            return 0xffffffff;
          }
        }
        uVar34 = (ulong)(iVar8 + 2);
        pbVar35 = pbVar17;
        if (pbVar43 != (byte *)0x0) {
          do {
            pbVar36 = (byte *)param_1->_IO_write_ptr;
            pbVar41 = pbVar35 + 1;
            bVar5 = *pbVar35;
            if (pbVar36 < param_1->_IO_write_end) {
              param_1->_IO_write_ptr = (char *)(pbVar36 + 1);
              *pbVar36 = bVar5;
            }
            else {
              iVar11 = __overflow(param_1,(uint)bVar5);
              if (iVar11 == -1) {
                return 0xffffffff;
              }
            }
            uVar34 = (ulong)((int)uVar34 + 1);
            pbVar35 = pbVar41;
          } while (pbVar17 + (long)pbVar43 != pbVar41);
        }
LAB_0014a6e8:
        if ((*(byte *)(param_2 + 3) >> 5 & 1) == 0) {
          return uVar34;
        }
        if (param_2[4] == 0x30 || iVar9 < 1) {
          return uVar34;
        }
        if ((bVar4 & 1) == 0) {
          lVar39 = _IO_padn(param_1,param_2[4],(long)iVar9);
        }
        else {
          lVar39 = FUN_001632a0(param_1);
        }
        if (lVar39 == iVar9) {
          return (ulong)(uint)((int)uVar34 + iVar9);
        }
        return 0xffffffff;
      }
      puVar31 = PTR_00246dc8;
      if ((*(ushort *)(*(long *)(puVar31 + lVar39) + (long)iVar12 * 2) >> 8 & 1) == 0) {
        piVar40 = &DAT_00221e30;
        pbVar35 = &DAT_0021ad38;
      }
      else {
        piVar40 = (int *)&UNK_00221e10;
        pbVar35 = &UNK_0021b428;
      }
    }
    else {
      puVar31 = PTR_00246dc8;
      if ((*(ushort *)(*(long *)(puVar31 + lVar39) + (long)iVar12 * 2) >> 8 & 1) == 0) {
        piVar40 = (int *)&DAT_00221e20;
        pbVar35 = &DAT_0021ad48;
      }
      else {
        piVar40 = (int *)&UNK_00221e00;
        pbVar35 = &UNK_0021b420;
      }
    }
LAB_0014a1a4:
    uVar33 = (uint)uVar34;
    if (uVar33 != 0) goto LAB_0014a1ac;
LAB_0014a090:
    uVar33 = (uint)uVar34;
    if ((bVar5 & 0x50) == 0) {
      uVar22 = iVar9 - 3;
      if (((bVar5 & 0x20) != 0) || ((int)uVar22 < 1)) goto LAB_0014a0e4;
      goto LAB_0014a0b0;
    }
    uVar22 = iVar9 - 4;
    if ((bVar5 & 0x20) == 0) {
      if (0 < (int)uVar22) goto LAB_0014a0b0;
      uVar34 = 0;
    }
LAB_0014a0e4:
    iVar11 = (int)uVar34;
    if ((uVar42 >> 6 & 1) == 0) {
      if ((uVar42 >> 4 & 1) == 0) goto joined_r0x0014a11c;
      if ((bVar4 & 1) == 0) {
        pcVar32 = param_1->_IO_write_ptr;
        if (pcVar32 < param_1->_IO_write_end) {
          param_1->_IO_write_ptr = pcVar32 + 1;
          uVar34 = (ulong)(iVar11 + 1);
          *pcVar32 = ' ';
          goto joined_r0x0014a11c;
        }
        iVar9 = __overflow(param_1,0x20);
      }
      else {
        pvVar19 = param_1->__pad2;
        if ((pvVar19 != (void *)0x0) &&
           (puVar26 = *(undefined4 **)((long)pvVar19 + 0x20),
           puVar26 < *(undefined4 **)((long)pvVar19 + 0x28))) {
          *(undefined4 **)((long)pvVar19 + 0x20) = puVar26 + 1;
          uVar34 = (ulong)(iVar11 + 1);
          *puVar26 = 0x20;
          goto joined_r0x0014a11c;
        }
        iVar9 = __woverflow(param_1,0x20);
      }
    }
    else if ((bVar4 & 1) == 0) {
      pcVar32 = param_1->_IO_write_ptr;
      if (pcVar32 < param_1->_IO_write_end) {
        param_1->_IO_write_ptr = pcVar32 + 1;
        uVar34 = (ulong)(iVar11 + 1);
        *pcVar32 = '+';
        goto joined_r0x0014a11c;
      }
      iVar9 = __overflow(param_1,0x2b);
    }
    else {
      pvVar19 = param_1->__pad2;
      if ((pvVar19 != (void *)0x0) &&
         (puVar26 = *(undefined4 **)((long)pvVar19 + 0x20),
         puVar26 < *(undefined4 **)((long)pvVar19 + 0x28))) {
        uVar34 = (ulong)(iVar11 + 1);
        *(undefined4 **)((long)pvVar19 + 0x20) = puVar26 + 1;
        *puVar26 = 0x2b;
        goto joined_r0x0014a11c;
      }
      iVar9 = __woverflow(param_1,0x2b);
    }
    if (iVar9 == -1) {
      return 0xffffffff;
    }
    uVar34 = (ulong)(iVar11 + 1);
    goto joined_r0x0014a11c;
  }
  dVar44 = *pdVar14;
  uVar34 = (ulong)dVar44 >> 0x3f;
  uVar22 = (uint)((ulong)dVar44 >> 0x20);
  uVar33 = uVar22 >> 0x1f;
  if (NAN(dVar44)) {
    puVar31 = PTR_00246dc8;
    if ((*(ushort *)(*(long *)(puVar31 + lVar39) + (long)iVar12 * 2) >> 8 & 1) == 0) {
      piVar40 = (int *)&DAT_00221e20;
      pbVar35 = &DAT_0021ad48;
    }
    else {
      piVar40 = (int *)&UNK_00221e00;
      pbVar35 = &UNK_0021b420;
    }
    goto LAB_0014a1a4;
  }
  if (ABS(dVar44) <= 1.79769313486232e+308) {
    uVar34 = (ulong)dVar44 & 0xfffffffffffff;
    bVar7 = uVar34 == 0;
    puVar31 = &DAT_00215e50;
    if (iVar12 != 0x41) {
      puVar31 = &DAT_00215ee0;
    }
    uVar16 = uVar34;
    puVar26 = (undefined4 *)register0x00000008;
    while( true ) {
      uVar21 = uVar16 & 0xf;
      puVar27 = puVar26 + -1;
      uVar16 = uVar16 >> 4;
      puVar26[-1] = *(undefined4 *)(puVar31 + uVar21 * 4);
      if (uVar16 == 0) break;
      puVar26 = puVar27;
    }
    puVar15 = (undefined1 *)FUN_00142510(uVar34,auStack_80,0x10,iVar12 == 0x41);
    if (auStack_34 < puVar27) {
      uVar16 = (ulong)((long)puVar26 + (-5 - (long)auStack_34)) >> 2;
      puVar25 = puVar15 + ~uVar16;
      puVar26 = puVar27;
      do {
        puVar15 = puVar15 + -1;
        *puVar15 = 0x30;
        puVar26 = puVar26 + -1;
        *puVar26 = 0x30;
      } while (puVar25 != puVar15);
      puVar27 = puVar27 + ~uVar16;
    }
    local_e0 = uVar22 >> 0x14 & 0x7ff;
    uVar42 = (((ulong)dVar44 >> 0x30 & 0x7ff0) != 0) + 0x30;
    if (((ulong)dVar44 >> 0x34 & 0x7ff) != 0) {
      uVar33 = uVar22 >> 0x1f;
      if (local_e0 < 0x3ff) {
        iVar12 = 0x3ff - local_e0;
        local_e0 = 1;
      }
      else {
        iVar12 = local_e0 - 0x3ff;
        local_e0 = 0;
      }
      goto LAB_00149bb8;
    }
    if (uVar34 != 0) {
      iVar12 = 0x3fe;
      local_e0 = 1;
      puVar25 = puVar15;
      goto LAB_00149f88;
    }
    iVar12 = 0;
LAB_00149bc0:
    puVar25 = puVar15;
    if (iVar11 == -1) {
      iVar11 = 0;
    }
    goto LAB_00149bd8;
  }
  puVar31 = PTR_00246dc8;
  if ((*(ushort *)(*(long *)(puVar31 + lVar39) + (long)iVar12 * 2) >> 8 & 1) == 0) {
    piVar40 = &DAT_00221e30;
    pbVar35 = &DAT_0021ad38;
    goto LAB_0014a1a4;
  }
  piVar40 = (int *)&UNK_00221e10;
  pbVar35 = &UNK_0021b428;
  if (-1 < (long)dVar44) goto LAB_0014a090;
LAB_0014a1ac:
  uVar22 = iVar9 - 4;
  if (((bVar5 & 0x20) == 0) && (0 < (int)uVar22)) {
LAB_0014a0b0:
    if ((bVar4 & 1) == 0) {
      lVar39 = _IO_padn(param_1,0x20,(long)(int)uVar22);
    }
    else {
      lVar39 = FUN_001632a0(param_1);
    }
    if (lVar39 != (int)uVar22) {
      return 0xffffffff;
    }
    if (uVar33 == 0) {
      uVar42 = (uint)*(byte *)(param_2 + 3);
      uVar34 = (ulong)uVar22;
      goto LAB_0014a0e4;
    }
    uVar42 = uVar22;
  }
  else {
    uVar42 = 0;
  }
  if ((bVar4 & 1) == 0) {
    pcVar32 = param_1->_IO_write_ptr;
    if (param_1->_IO_write_end <= pcVar32) {
      iVar11 = __overflow(param_1,0x2d);
      goto joined_r0x0014aafc;
    }
    param_1->_IO_write_ptr = pcVar32 + 1;
    *pcVar32 = '-';
  }
  else {
    pvVar19 = param_1->__pad2;
    if ((pvVar19 == (void *)0x0) ||
       (puVar26 = *(undefined4 **)((long)pvVar19 + 0x20),
       *(undefined4 **)((long)pvVar19 + 0x28) <= puVar26)) {
      iVar11 = __woverflow(param_1,0x2d);
joined_r0x0014aafc:
      if (iVar11 == -1) {
        return 0xffffffff;
      }
    }
    else {
      *(undefined4 **)((long)pvVar19 + 0x20) = puVar26 + 1;
      *puVar26 = 0x2d;
    }
  }
  uVar34 = (ulong)(uVar42 + 1);
joined_r0x0014a11c:
  iVar11 = (int)uVar34;
  if ((bVar4 & 1) == 0) {
    do {
      pbVar17 = (byte *)param_1->_IO_write_ptr;
      bVar4 = *pbVar35;
      if (pbVar17 < param_1->_IO_write_end) {
        param_1->_IO_write_ptr = (char *)(pbVar17 + 1);
        *pbVar17 = bVar4;
      }
      else {
        iVar9 = __overflow(param_1,(uint)bVar4);
        if (iVar9 == -1) {
          return 0xffffffff;
        }
      }
      uVar42 = (int)uVar34 + 1;
      uVar34 = (ulong)uVar42;
      pbVar35 = pbVar35 + 1;
    } while (iVar11 + 3U != uVar42);
    if ((*(byte *)(param_2 + 3) & 0x20) == 0 || (int)uVar22 < 1) {
      return uVar34;
    }
    lVar39 = _IO_padn(param_1,0x20,(long)(int)uVar22);
  }
  else {
    do {
      pvVar19 = param_1->__pad2;
      iVar9 = *piVar40;
      if ((pvVar19 == (void *)0x0) ||
         (piVar30 = *(int **)((long)pvVar19 + 0x20), *(int **)((long)pvVar19 + 0x28) <= piVar30)) {
        iVar9 = __woverflow(param_1);
      }
      else {
        *(int **)((long)pvVar19 + 0x20) = piVar30 + 1;
        *piVar30 = iVar9;
      }
      if (iVar9 == -1) {
        return 0xffffffff;
      }
      uVar42 = (int)uVar34 + 1;
      uVar34 = (ulong)uVar42;
      piVar40 = piVar40 + 1;
    } while (iVar11 + 3U != uVar42);
    if ((*(byte *)(param_2 + 3) & 0x20) == 0 || (int)uVar22 < 1) {
      return uVar34;
    }
    lVar39 = FUN_001632a0(param_1,0x20,(long)(int)uVar22);
  }
  if (lVar39 == (int)uVar22) {
    return (ulong)(uVar42 + uVar22);
  }
  return 0xffffffff;
}

