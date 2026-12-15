// 功能：功能未能确认；可见对 strncmp、qsort 的调用。
// rea decompile_all
// name: FUN_00147440
// address: 0x147440
// body: available
// range: 0x147440-0x147efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00147440(char *param_1,long param_2,undefined8 param_3,undefined8 param_4,ulong *param_5)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  void *__src;
  void *__dest;
  long lVar10;
  byte *pbVar11;
  short extraout_w9;
  long extraout_x9;
  short extraout_w10;
  long extraout_x10;
  short extraout_w11;
  long extraout_x11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  undefined8 uVar16;
  int local_c;
  long local_8;
  
  uVar12 = param_5[7];
  local_c = 0;
  uVar16 = *(undefined8 *)(uVar12 + 0x880f8);
  iVar7 = strncmp(param_1,"COMMENT",7);
  if (iVar7 == 0) {
    bVar1 = param_1[7];
    if (bVar1 == 0) {
      param_2 = param_2 + -7;
      param_1 = param_1 + 7;
    }
    else {
      if ((0x20 < bVar1) || ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0)) goto LAB_001474a8;
      param_1 = param_1 + 8;
      param_2 = param_2 + -8;
    }
    local_c = FUN_00146464(uVar12,param_1,param_2);
  }
  else {
LAB_001474a8:
    uVar15 = *param_5;
    uVar14 = (uint)uVar15;
    if ((uVar14 >> 5 & 1) == 0) {
      iVar7 = strncmp(param_1,"CHARS",5);
      if (((iVar7 == 0) && ((byte)param_1[5] < 0x21)) &&
         ((0x100002601U >> ((ulong)(byte)param_1[5] & 0x3f) & 1) != 0)) {
        local_c = FUN_00146894(param_5 + 0x8809,&DAT_001b5847,param_1,param_2);
        if (local_c != 0) goto LAB_00147674;
        uVar8 = FUN_00146500(*(undefined8 *)(param_5[0x8809] + 8));
        uVar15 = *(ulong *)(extraout_x9 + 0x4070);
        *(ulong *)(uVar12 + 0x50) = uVar8;
        param_5[1] = uVar8;
        uVar15 = uVar15 / 0x14;
        if (uVar15 < uVar8) {
          *(ulong *)(uVar12 + 0x50) = uVar15;
          param_5[1] = uVar15;
        }
        if ((undefined *)param_5[1] == (undefined *)0x0) {
          *(undefined8 *)(uVar12 + 0x50) = 0x40;
        }
        else if (&UNK_0010ffff < (undefined *)param_5[1]) {
          local_c = 6;
          goto LAB_0014766c;
        }
        uVar9 = FUN_00143050(uVar16,0x38,0,*(undefined8 *)(uVar12 + 0x50),0,&local_c);
        *(undefined8 *)(uVar12 + 0x60) = uVar9;
        if (local_c != 0) goto LAB_00147674;
        uVar12 = *param_5 | 0x20;
        goto LAB_0014757c;
      }
      local_c = 0xb4;
    }
    else {
      iVar7 = strncmp(param_1,"ENDFONT",7);
      if (((iVar7 == 0) && ((byte)param_1[7] < 0x21)) &&
         ((0x100002601U >> ((ulong)(byte)param_1[7] & 0x3f) & 1) != 0)) {
        if ((uVar15 & 0xfc0) == 0) {
          qsort(*(void **)(uVar12 + 0x60),*(size_t *)(uVar12 + 0x58),0x38,
                (__compar_fn_t)&LAB_001460c0);
          uVar12 = *param_5 & 0xfffffffe;
          goto LAB_0014757c;
        }
        local_c = 0xba;
      }
      else {
        iVar7 = strncmp(param_1,"ENDCHAR",7);
        if (((iVar7 == 0) && ((byte)param_1[7] < 0x21)) &&
           ((0x100002601U >> ((ulong)(byte)param_1[7] & 0x3f) & 1) != 0)) {
          param_5[6] = 0;
          *param_5 = uVar15 & 0xfffff03f;
        }
        else {
          if ((((uVar14 >> 6 & 1) != 0) && (param_5[6] == 0xffffffffffffffff)) &&
             (*(int *)(param_5[8] + 4) == 0)) {
            return local_c;
          }
          iVar7 = strncmp(param_1,"STARTCHAR",9);
          if (((iVar7 == 0) && ((byte)param_1[9] < 0x21)) &&
             ((0x100002601U >> ((ulong)(byte)param_1[9] & 0x3f) & 1) != 0)) {
            if ((uVar15 & 0xfc0) != 0) goto LAB_00147704;
            FUN_001418d0(uVar16,param_5[5]);
            param_5[5] = 0;
            local_c = FUN_00146894(param_5 + 0x8809,&DAT_001b5847,param_1,param_2);
            if (local_c != 0) goto LAB_00147674;
            uVar9 = FUN_001470c4(param_5 + 0x8809);
            __src = (void *)FUN_00147034(uVar9,&local_8);
            if (__src != (void *)0x0) {
              __dest = (void *)FUN_00143050(uVar16,1,0,local_8 + 1,0,&local_c);
              param_5[5] = (ulong)__dest;
              if (local_c != 0) goto LAB_00147674;
              memcpy(__dest,__src,local_8 + 1);
              uVar12 = *param_5 | 0x40;
              goto LAB_0014757c;
            }
LAB_0014775c:
            local_c = 3;
          }
          else {
            iVar7 = strncmp(param_1,"ENCODING",8);
            if (((iVar7 == 0) && ((byte)param_1[8] < 0x21)) &&
               ((0x100002601U >> ((ulong)(byte)param_1[8] & 0x3f) & 1) != 0)) {
              if ((uVar15 & 0x40) != 0) {
                local_c = FUN_00146894(param_5 + 0x8809,&DAT_001b5847,param_1,param_2);
                if (local_c != 0) goto LAB_00147674;
                uVar15 = FUN_00145f98(*(undefined8 *)(param_5[0x8809] + 8));
                if ((long)uVar15 < -1) {
                  uVar15 = 0xffffffffffffffff;
                }
                param_5[6] = uVar15;
                if ((uVar15 == 0xffffffffffffffff) && (2 < *(ulong *)(extraout_x11 + 0x4058))) {
                  uVar15 = FUN_00145f98(*(undefined8 *)(extraout_x10 + 0x10));
                  param_5[6] = uVar15;
                }
                if ((long)param_5[6] < -1) {
                  param_5[6] = 0xffffffffffffffff;
                }
                uVar15 = param_5[6];
                if (0x10ffff < (long)uVar15) goto LAB_0014775c;
                if (-1 < (long)uVar15) {
                  uVar14 = (uint)uVar15 & 0x1f;
                  if ((param_5[((long)uVar15 >> 5) + 9] >> uVar14 & 1) == 0) {
                    param_5[((long)uVar15 >> 5) + 9] =
                         1L << uVar14 | param_5[((long)uVar15 >> 5) + 9];
                  }
                  else {
                    param_5[6] = 0xffffffffffffffff;
                    *(undefined2 *)(uVar12 + 0x880f0) = 1;
                  }
                }
                if ((long)param_5[6] < 0) {
                  if (*(int *)(param_5[8] + 4) == 0) {
                    FUN_001418d0(uVar16,param_5[5]);
                  }
                  else {
                    lVar10 = *(long *)(uVar12 + 0x70);
                    if (lVar10 == *(long *)(uVar12 + 0x68)) {
                      uVar9 = FUN_00143050(uVar16,0x38,lVar10,lVar10 + 4,
                                           *(undefined8 *)(uVar12 + 0x78),&local_c);
                      *(undefined8 *)(uVar12 + 0x78) = uVar9;
                      if (local_c != 0) goto LAB_00147674;
                      *(long *)(uVar12 + 0x68) = *(long *)(uVar12 + 0x68) + 4;
                    }
                    lVar10 = *(long *)(uVar12 + 0x70);
                    lVar13 = *(long *)(uVar12 + 0x78);
                    *(ulong *)(lVar13 + lVar10 * 0x38) = param_5[5];
                    *(long *)(uVar12 + 0x70) = lVar10 + 1;
                    *(long *)(lVar13 + lVar10 * 0x38 + 8) = lVar10;
                  }
                }
                else {
                  lVar10 = *(long *)(uVar12 + 0x58);
                  if (lVar10 == *(long *)(uVar12 + 0x50)) {
                    uVar9 = FUN_00143050(uVar16,0x38,lVar10,lVar10 + 0x40,
                                         *(undefined8 *)(uVar12 + 0x60),&local_c);
                    *(undefined8 *)(uVar12 + 0x60) = uVar9;
                    if (local_c != 0) goto LAB_00147674;
                    *(long *)(uVar12 + 0x50) = *(long *)(uVar12 + 0x50) + 0x40;
                  }
                  lVar10 = *(long *)(uVar12 + 0x58);
                  lVar13 = *(long *)(uVar12 + 0x60);
                  uVar15 = param_5[5];
                  *(long *)(uVar12 + 0x58) = lVar10 + 1;
                  lVar10 = lVar10 * 0x38;
                  *(ulong *)(lVar13 + lVar10) = uVar15;
                  *(ulong *)(lVar13 + lVar10 + 8) = param_5[6];
                }
                param_5[5] = 0;
                uVar12 = *param_5 & 0xffffffff3fffffff | 0x80;
                goto LAB_0014757c;
              }
LAB_00147704:
              local_c = 0xb5;
            }
            else {
              if (param_5[6] == 0xffffffffffffffff) {
                lVar13 = *(long *)(uVar12 + 0x70);
                lVar10 = *(long *)(uVar12 + 0x78);
              }
              else {
                lVar13 = *(long *)(uVar12 + 0x58);
                lVar10 = *(long *)(uVar12 + 0x60);
              }
              lVar10 = lVar10 + lVar13 * 0x38 + -0x38;
              if ((uVar14 >> 0xb & 1) == 0) {
                iVar7 = strncmp(param_1,"SWIDTH",6);
                if (((iVar7 == 0) && ((byte)param_1[6] < 0x21)) &&
                   ((0x100002601U >> ((ulong)(byte)param_1[6] & 0x3f) & 1) != 0)) {
                  if ((uVar14 >> 7 & 1) == 0) {
LAB_00147ef4:
                    local_c = 0xb6;
                    goto LAB_0014766c;
                  }
                  local_c = FUN_00146894(param_5 + 0x8809,&DAT_001b5847,param_1,param_2);
                  if (local_c != 0) goto LAB_00147674;
                  uVar4 = FUN_00146500(*(undefined8 *)(param_5[0x8809] + 8));
                  *(undefined2 *)(lVar10 + 0x10) = uVar4;
                  uVar12 = *param_5 | 0x100;
                }
                else {
                  iVar7 = strncmp(param_1,"DWIDTH",6);
                  if (((iVar7 == 0) && ((byte)param_1[6] < 0x21)) &&
                     ((0x100002601U >> ((ulong)(byte)param_1[6] & 0x3f) & 1) != 0)) {
                    if ((uVar14 >> 7 & 1) == 0) goto LAB_00147ef4;
                    local_c = FUN_00146894(param_5 + 0x8809,&DAT_001b5847,param_1,param_2);
                    if (local_c != 0) goto LAB_00147674;
                    uVar4 = FUN_00146500(*(undefined8 *)(param_5[0x8809] + 8));
                    *(undefined2 *)(lVar10 + 0x12) = uVar4;
                    if (((uint)*param_5 >> 8 & 1) == 0) {
                      uVar4 = FT_MulDiv(uVar4,72000,
                                        *(long *)(uVar12 + 0x18) * *(long *)(uVar12 + 0x20));
                      *(undefined2 *)(lVar10 + 0x10) = uVar4;
                    }
                    uVar12 = *param_5 | 0x200;
                  }
                  else {
                    iVar7 = strncmp(param_1,"BBX",3);
                    if (((iVar7 != 0) || (0x20 < (byte)param_1[3])) ||
                       ((0x100002601U >> ((ulong)(byte)param_1[3] & 0x3f) & 1) == 0)) {
                      iVar7 = strncmp(param_1,"BITMAP",6);
                      if (((iVar7 != 0) || (0x20 < (byte)param_1[6])) ||
                         ((0x100002601U >> ((ulong)(byte)param_1[6] & 0x3f) & 1) == 0))
                      goto LAB_0014775c;
                      if ((uVar14 >> 10 & 1) == 0) {
                        local_c = 0xb7;
                      }
                      else {
                        iVar7 = (int)((uint)*(ushort *)(lVar10 + 0x14) *
                                      (uint)*(ushort *)(uVar12 + 0x880f2) + 7) >> 3;
                        *(long *)(lVar10 + 0x28) = (long)iVar7;
                        if (((ulong)(long)iVar7 < 0x10000) &&
                           (uVar12 = (long)(int)(uint)*(ushort *)(lVar10 + 0x16) * (long)iVar7,
                           uVar12 < 0x10000)) {
                          *(short *)(lVar10 + 0x30) = (short)uVar12;
                          uVar9 = FUN_00143050(uVar16,1,0,uVar12,0,&local_c);
                          *(undefined8 *)(lVar10 + 0x20) = uVar9;
                          if (local_c != 0) goto LAB_00147674;
                          param_5[2] = 0;
                          uVar12 = *param_5 | 0x800;
                          goto LAB_0014757c;
                        }
                        local_c = 0xb8;
                      }
                      goto LAB_0014766c;
                    }
                    if ((uVar14 >> 7 & 1) == 0) goto LAB_00147ef4;
                    local_c = FUN_00146894(param_5 + 0x8809,&DAT_001b5847,param_1,param_2);
                    if (local_c != 0) goto LAB_00147674;
                    uVar4 = FUN_00146578(*(undefined8 *)(param_5[0x8809] + 8));
                    uVar9 = *(undefined8 *)(extraout_x12 + 0x10);
                    *(undefined2 *)(lVar10 + 0x14) = uVar4;
                    uVar4 = FUN_00146578(uVar9);
                    *(undefined2 *)(lVar10 + 0x16) = uVar4;
                    uVar4 = FUN_00146030(*(undefined8 *)(extraout_x12_00 + 0x18));
                    *(undefined2 *)(lVar10 + 0x18) = uVar4;
                    sVar5 = FUN_00146030(*(undefined8 *)(extraout_x12_01 + 0x20));
                    sVar3 = extraout_w10 + sVar5;
                    sVar2 = *(short *)((long)param_5 + 0x1e);
                    *(short *)(lVar10 + 0x1a) = sVar5;
                    sVar6 = *(short *)((long)param_5 + 0x1e);
                    sVar5 = -sVar5;
                    *(short *)(lVar10 + 0x1c) = sVar3;
                    if (sVar2 < sVar3) {
                      sVar6 = sVar3;
                    }
                    *(short *)(lVar10 + 0x1e) = sVar5;
                    *(short *)((long)param_5 + 0x1e) = sVar6;
                    sVar6 = (short)param_5[4];
                    if ((short)param_5[4] < sVar5) {
                      sVar6 = sVar5;
                    }
                    *(short *)(param_5 + 4) = sVar6;
                    sVar2 = extraout_w9 + extraout_w11;
                    *(short *)((long)param_5 + 0x22) = sVar2;
                    sVar6 = *(short *)((long)param_5 + 0x1c);
                    if (*(short *)((long)param_5 + 0x1c) < sVar2) {
                      sVar6 = sVar2;
                    }
                    *(short *)((long)param_5 + 0x1c) = sVar6;
                    sVar6 = (short)param_5[3];
                    if (extraout_w11 < (short)param_5[3]) {
                      sVar6 = extraout_w11;
                    }
                    *(short *)(param_5 + 3) = sVar6;
                    sVar6 = *(short *)((long)param_5 + 0x1a);
                    if (*(short *)((long)param_5 + 0x1a) < extraout_w11) {
                      sVar6 = extraout_w11;
                    }
                    *(short *)((long)param_5 + 0x1a) = sVar6;
                    if (((uint)*param_5 >> 9 & 1) == 0) {
                      *(short *)(lVar10 + 0x12) = extraout_w9;
                    }
                    if ((*(int *)param_5[8] != 0) &&
                       (sVar6 = FT_MulDiv(*(undefined2 *)(lVar10 + 0x12),72000,
                                          *(long *)(uVar12 + 0x18) * *(long *)(uVar12 + 0x20)),
                       *(short *)(lVar10 + 0x10) != sVar6)) {
                      *(short *)(lVar10 + 0x10) = sVar6;
                      if (param_5[6] == 0xffffffffffffffff) {
                        lVar10 = uVar12 + (*(long *)(uVar12 + 0x70) - 1U >> 5) * 8;
                        *(ulong *)(lVar10 + 0x440f0) =
                             1L << ((int)*(long *)(uVar12 + 0x70) - 1U & 0x1f) |
                             *(ulong *)(lVar10 + 0x440f0);
                      }
                      else {
                        lVar13 = uVar12 + (*(long *)(lVar10 + 8) >> 5) * 8;
                        *(ulong *)(lVar13 + 0xf0) =
                             *(ulong *)(lVar13 + 0xf0) | 1L << ((uint)*(long *)(lVar10 + 8) & 0x1f);
                      }
                      *param_5 = *param_5 | 0x1000;
                      *(undefined2 *)(uVar12 + 0x880f0) = 1;
                    }
                    uVar12 = *param_5 | 0x400;
                  }
                }
LAB_0014757c:
                *param_5 = uVar12;
              }
              else if (param_5[2] < (ulong)*(ushort *)(lVar10 + 0x16)) {
                pbVar11 = (byte *)(*(long *)(lVar10 + 0x20) + param_5[2] * *(long *)(lVar10 + 0x28))
                ;
                uVar8 = *(long *)(lVar10 + 0x28) * 2;
                for (uVar15 = 0; uVar15 != uVar8; uVar15 = uVar15 + 1) {
                  bVar1 = param_1[uVar15];
                  if (((int)(uint)(byte)(&DAT_001b57c1)[bVar1 >> 3] >> (bVar1 & 7) & 1U) == 0) {
                    if (((uint)*param_5 >> 0x1e & 1) == 0) {
                      *param_5 = *param_5 | 0x40000000;
                      *(undefined2 *)(uVar12 + 0x880f0) = 1;
                    }
                    break;
                  }
                  *pbVar11 = *pbVar11 * '\x10' + (&DAT_001b5720)[(int)(uint)bVar1];
                  if ((uVar15 + 1 < uVar8) && ((uVar15 & 1) != 0)) {
                    pbVar11[1] = 0;
                    pbVar11 = pbVar11 + 1;
                  }
                }
                if (*(ushort *)(lVar10 + 0x14) != 0) {
                  *pbVar11 = (&DAT_001b57e1)
                             [(ulong)((uint)*(ushort *)(param_5[7] + 0x880f2) *
                                     (uint)*(ushort *)(lVar10 + 0x14)) & 7] & *pbVar11;
                }
                if (((uVar8 == uVar15) &&
                    (((int)(uint)(byte)(&DAT_001b57c1)[(byte)param_1[uVar8] >> 3] >>
                      (param_1[uVar8] & 7U) & 1U) != 0)) && (((uint)*param_5 >> 0x1e & 1) == 0)) {
                  *param_5 = *param_5 | 0x40000000;
                  *(undefined2 *)(uVar12 + 0x880f0) = 1;
                }
                param_5[2] = param_5[2] + 1;
              }
              else {
                if ((int)uVar14 < 0) {
                  return local_c;
                }
                *param_5 = uVar15 | 0x80000000;
                *(undefined2 *)(uVar12 + 0x880f0) = 1;
              }
            }
          }
        }
      }
    }
  }
LAB_0014766c:
  if (local_c == 0) {
    return 0;
  }
LAB_00147674:
  if (((uint)*param_5 >> 6 & 1) != 0) {
    FUN_001418d0(uVar16,param_5[5]);
    param_5[5] = 0;
  }
  return local_c;
}

