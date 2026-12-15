// 功能：内部函数：中止执行流程或报告断言失败；调用 block、FUN_003336cc、av_log、av_freep、FUN_00332af8，使用字符串 "Invalid TIFF header "，并访问全局量 LAB_00332888，按多分支选择处理路径。
// 名称：FUN_00330bd0
// 地址：0x330bd0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00331ab8) */
/* WARNING: Removing unreachable block (ram,0x00331ac0) */
/* WARNING: Removing unreachable block (ram,0xf886bdce) */
/* WARNING: Removing unreachable block (ram,0x00331ea4) */
/* WARNING: Removing unreachable block (ram,0x00331eac) */
/* WARNING: Removing unreachable block (ram,0x00331ec4) */
/* WARNING: Removing unreachable block (ram,0x00331ec8) */
/* WARNING: Removing unreachable block (ram,0x00331ed2) */
/* WARNING: Removing unreachable block (ram,0x00331edc) */
/* WARNING: Removing unreachable block (ram,0x003315fc) */
/* WARNING: Removing unreachable block (ram,0x003328d2) */
/* WARNING: Removing unreachable block (ram,0x003328dc) */
/* WARNING: Removing unreachable block (ram,0x003328e6) */
/* WARNING: Removing unreachable block (ram,0x003328f0) */
/* WARNING: Removing unreachable block (ram,0x0033206c) */
/* WARNING: Removing unreachable block (ram,0x00332062) */
/* WARNING: Type propagation algorithm not settling */

int FUN_00330bd0(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  void *__dest;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  void *__src;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  int unaff_r5;
  int *piVar19;
  uint uVar20;
  char *pcVar21;
  size_t sVar22;
  int *piVar23;
  uint *puVar24;
  int *unaff_r9;
  double *pdVar25;
  int *piVar26;
  char *pcVar27;
  undefined4 extraout_s1;
  double param3;
  int *local_c0;
  int local_bc;
  uint local_b8;
  uint local_78;
  int local_74;
  uint local_70;
  int local_6c;
  uint local_68;
  undefined4 *local_64;
  undefined8 local_60;
  int local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  int iStack_48;
  int local_44;
  int local_40;
  int local_3c;
  int iStack_38;
  int local_34;
  int local_30;
  int iStack_2c;

  piVar26 = (int *)param_1[0xf];
  iVar13 = *(int *)(param_4 + 0x1c);
  local_60 = 0;
  iVar7 = *(int *)(param_4 + 0x18);
  local_64 = param_2;
  if (iVar13 < 0) goto LAB_00332888;
  piVar23 = piVar26 + 1;
  piVar26[3] = iVar7;
  piVar26[1] = iVar7;
  piVar26[2] = iVar13 + iVar7;
  iVar7 = FUN_003336cc(piVar23,&local_74,&local_78);
  if (iVar7 != 0) {
    av_log(param_1,0x10,"Invalid TIFF header\n");
    return iVar7;
  }
  if ((0xfffffff0 < local_78) || (*(uint *)(param_4 + 0x1c) < local_78 + 0xe)) {
    av_log(param_1,0x10,"IFD offset is greater than image size\n");
    return -0x41444e49;
  }
  iVar7 = piVar26[0x123];
  piVar26[0x111] = 0;
  piVar26[6] = 1;
  piVar26[7] = 1;
  piVar26[0x109] = local_74;
  if (0 < iVar7) {
    unaff_r5 = 0x14;
  }
  piVar26[0x10a] = 1;
  piVar26[0x10b] = -1;
  if (0 < iVar7) {
    iVar13 = piVar26[0x124];
    iVar17 = 0;
    do {
      iVar3 = unaff_r5 * iVar17 + iVar13;
      iVar14 = *(int *)(iVar3 + 0x10);
      while (iVar14 != 0) {
        iVar17 = iVar17 + 1;
        av_freep(iVar3 + 0x10);
        iVar7 = piVar26[0x123];
        if (iVar7 <= iVar17) goto LAB_00330c90;
        iVar13 = piVar26[0x124];
        iVar3 = unaff_r5 * iVar17 + iVar13;
        iVar14 = *(int *)(iVar3 + 0x10);
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < iVar7);
  }
LAB_00330c90:
  av_freep(piVar26 + 0x124);
  piVar26[0x123] = 0;
  piVar26[0x11d] = 0;
  piVar26[0x11a] = 0;
  iVar7 = piVar26[3];
  if (-1 < (int)local_78) {
    if ((int)local_78 < piVar26[2] - iVar7) {
      iVar7 = iVar7 + local_78;
    }
    else {
      iVar7 = iVar7 + (piVar26[2] - iVar7);
    }
  }
  piVar26[1] = iVar7;
  piVar4 = (int *)FUN_00332af8(piVar23,local_74);
  if ((uint)(piVar26[2] - piVar26[1]) < (uint)((int)piVar4 * 0xc)) {
    return -0x41444e49;
  }
  if (0 < (int)piVar4) {
    unaff_r9 = (int *)0x0;
LAB_00330d12:
    iVar7 = FUN_00333728(piVar23,piVar26[0x109],&local_70,&local_6c,&local_68,&local_58);
    if (iVar7 < 0) goto LAB_00330ff6;
    iVar7 = piVar26[3];
    iVar13 = piVar26[1];
    iVar17 = iVar13 - iVar7;
    if (local_68 != 1) {
      uVar18 = 0;
      if (0x145 < local_70) {
        if (local_70 == 0x8482) goto LAB_00331cfc;
        if (local_70 < 0x8483) {
          if (local_70 == 0x830e) goto LAB_00331cd2;
          if (0x830e < local_70) goto joined_r0x00332aa4;
          if (local_70 != 0x212) goto joined_r0x00332ab2;
          if (local_68 != 2) goto LAB_003326ae;
          uVar18 = 0;
          piVar19 = piVar26 + 0x10d;
          do {
            uVar18 = uVar18 + 1;
            iVar7 = FUN_00332b90(piVar23,local_6c,piVar26[0x109]);
            *piVar19 = iVar7;
            piVar19 = piVar19 + 1;
          } while (uVar18 < local_68);
          goto LAB_00330ff6;
        }
        if (local_70 == 0x87b0) {
          if (0xffffffe < local_68) {
            return -0x41444e49;
          }
          iVar13 = piVar26[1];
          goto LAB_00331d32;
        }
        if (local_70 == 0x87b1) {
          iVar7 = piVar26[3];
          iVar17 = piVar26[1] - iVar7;
          goto LAB_00330e1e;
        }
        if (local_70 == 0x87af) goto LAB_00331032;
switchD_00330d62_caseD_104:
        if (*(int *)(*piVar26 + 0x2b8) << 0x1c < 0) {
          av_log(*piVar26,0x10,"Unknown or unsupported tag %d/0X%0X\n",local_70,local_70);
          return -0x41444e49;
        }
        goto LAB_00330ff6;
      }
      if (local_70 < 0x100) goto switchD_00330d62_caseD_104;
      switch(local_70) {
      case 0x100:
        iVar7 = piVar26[3];
        goto LAB_003317c2;
      case 0x101:
        iVar7 = piVar26[3];
        goto LAB_00331aac;
      case 0x102:
        if (4 < local_68) {
          av_log(*piVar26,0x10,"This format is not supported (bpp=%d, %d components)\n",0,local_68);
          return -0x41444e49;
        }
        piVar26[7] = local_68;
        if (local_68 == 1) {
          piVar26[6] = 0;
LAB_00331a74:
          if (0x40 < uVar18) {
LAB_00332482:
            av_log(*piVar26,0x10,"This format is not supported (bpp=%d, %d components)\n",uVar18,
                   local_68);
            piVar26[6] = 0;
            return -0x41444e49;
          }
          goto LAB_00330ff6;
        }
        if ((local_6c != 1) && (1 < local_6c - 3U)) {
          uVar18 = 0xffffffff;
          piVar26[6] = -1;
          goto LAB_00332482;
        }
        uVar20 = 0;
        iVar13 = piVar26[2];
        piVar26[6] = 0;
        if ((uint)(iVar13 - piVar26[1]) < local_68 * (byte)(&DAT_005293a4)[local_6c]) {
          return -0x41444e49;
        }
        if (local_68 != 0) {
          do {
            iVar7 = FUN_00332b90(piVar23,local_6c,piVar26[0x109]);
            uVar20 = uVar20 + 1;
            uVar18 = piVar26[6] + iVar7;
            piVar26[6] = uVar18;
          } while (uVar20 < local_68);
          goto LAB_00331a74;
        }
        goto LAB_00330ffa;
      case 0x103:
        piVar26[0x10a] = 0;
        piVar26[0x110] = 0;
        goto LAB_003315be;
      default:
        goto switchD_00330d62_caseD_104;
      case 0x106:
        iVar13 = piVar26[2];
        iVar7 = piVar26[3];
        piVar26[0x10b] = 0;
        break;
      case 0x10a:
        goto LAB_00331ff8;
      case 0x10d:
        goto switchD_00332906_caseD_10d;
      case 0x10e:
        goto switchD_00332906_caseD_10e;
      case 0x10f:
        goto switchD_00332906_caseD_10f;
      case 0x110:
        goto switchD_00332906_caseD_110;
      case 0x111:
        iVar7 = piVar26[3];
        if (local_68 == 1) goto LAB_003323f2;
        piVar26[0x11d] = iVar17;
        piVar26[0x116] = local_68;
        goto LAB_00331642;
      case 0x115:
        if (local_68 != 1) {
          av_log(*piVar26,0x10,"Samples per pixel requires a single value, many provided\n");
          return -0x41444e49;
        }
        iVar7 = piVar26[7];
        piVar26[7] = 0;
        if (iVar7 == 1) {
          piVar26[6] = 0;
        }
        iVar13 = piVar26[2];
        iVar7 = piVar26[3];
        break;
      case 0x116:
        iVar7 = piVar26[3];
LAB_00331ee0:
        iVar17 = piVar26[5];
        goto LAB_003317a2;
      case 0x117:
        iVar7 = piVar26[3];
        if (local_68 == 1) goto LAB_003323de;
        piVar26[0x11a] = iVar17;
        uVar18 = local_68;
        goto LAB_00331662;
      case 0x11a:
      case 0x11b:
        goto switchD_00330d62_caseD_11a;
      case 0x11c:
        iVar7 = piVar26[3];
        goto LAB_0033181a;
      case 0x11d:
        goto switchD_00332906_caseD_11d;
      case 0x124:
        iVar7 = piVar26[3];
        goto LAB_003317f8;
      case 0x125:
        iVar7 = piVar26[3];
        goto LAB_003317b0;
      case 0x129:
        goto switchD_00332906_caseD_129;
      case 0x131:
        goto switchD_00332906_caseD_131;
      case 0x132:
        goto switchD_00332906_caseD_132;
      case 0x13b:
        goto switchD_00332906_caseD_13b;
      case 0x13c:
        goto switchD_00332906_caseD_13c;
      case 0x13d:
        iVar7 = piVar26[3];
        goto LAB_0033182a;
      case 0x140:
        uVar18 = (uint)(byte)(&DAT_005293a4)[local_6c];
        if (0x302 < local_68) {
          return -0x41444e49;
        }
        uVar20 = uVar18 * (local_68 / 3);
        uVar9 = uVar20 * 2;
        if ((uint)(piVar26[2] - piVar26[1]) < uVar20 * 3) {
          return -0x41444e49;
        }
        goto LAB_00331bf6;
      case 0x142:
      case 0x143:
      case 0x144:
      case 0x145:
        goto switchD_00330d62_caseD_142;
      }
      goto joined_r0x00330edc;
    }
    if (local_6c - 1U < 5) {
      return iVar13;
    }
    if (0x145 < local_70) {
      if (local_70 == 0x8482) {
LAB_00331cfc:
        iVar7 = FUN_0032fd8c(local_68,local_6c,"ModelTiepointTag",0);
        goto joined_r0x00331d16;
      }
      if (local_70 < 0x8483) {
        if (local_70 != 0x830e) {
          if (local_70 < 0x830f) {
            if (local_70 == 0x212) {
LAB_003326ae:
              av_log(*piVar26,0x10,"subsample count invalid\n");
              return -0x41444e49;
            }
joined_r0x00332ab2:
            if (local_70 == 0x8298) {
              iVar7 = FUN_0032fd8c(local_68,local_6c,"copyright",0);
              goto joined_r0x00331d16;
            }
          }
          else {
joined_r0x00332aa4:
            if (local_70 == 0x8480) {
              iVar7 = FUN_0032fd8c(local_68,local_6c,"ModelTransformationTag",0);
              goto joined_r0x00331d16;
            }
          }
          goto switchD_00330d62_caseD_104;
        }
LAB_00331cd2:
        iVar7 = FUN_0032fd8c(local_68,local_6c,"ModelPixelScaleTag",0);
        goto joined_r0x00331d16;
      }
      if (local_70 == 0x87b0) {
LAB_00331d32:
        if ((uint)(piVar26[2] - iVar13) < local_68 << 3) {
          return -0x41444e49;
        }
        local_4c = av_malloc(local_68 << 3);
        if (local_4c != 0) {
          uVar18 = 0;
          if (local_68 != 0) {
            do {
              iVar13 = local_4c;
              uVar5 = FUN_00332b4c(piVar23,piVar26[0x109]);
              iVar7 = uVar18 * 8;
              uVar18 = uVar18 + 1;
              *(ulonglong *)(iVar13 + iVar7) = CONCAT44(extraout_s1,uVar5);
            } while (uVar18 < local_68);
          }
          iVar7 = piVar26[0x123];
          if (0 < iVar7) {
            iVar13 = 0;
            do {
              while( true ) {
                iVar17 = local_4c;
                iVar14 = iVar13 * 0x14;
                iVar3 = piVar26[0x124] + iVar14;
                if (*(int *)(iVar3 + 4) == 0x87b0) break;
LAB_00331d96:
                iVar13 = iVar13 + 1;
                if (iVar7 <= iVar13) goto LAB_00331ddc;
              }
              uVar18 = *(uint *)(iVar3 + 8);
              if ((uVar18 != 0) && (iVar7 = *(int *)(iVar3 + 0xc), uVar18 + iVar7 <= local_68)) {
                if ((0x4ec4ec3 < uVar18) ||
                   (pcVar15 = (char *)av_malloc(uVar18 * 0x1a + 1), pcVar15 == (char *)0x0)) {
LAB_00331e5a:
                  av_log(*piVar26,0x10,"Error allocating temporary buffer\n");
                  av_freep(&local_4c);
                  return -0xc;
                }
                *pcVar15 = '\0';
                if (0 < (int)uVar18) {
                  pdVar25 = (double *)(iVar17 + iVar7 * 8);
                  uVar20 = 0;
                  pcVar21 = pcVar15;
                  do {
                    param3 = *pdVar25;
                    pdVar25 = pdVar25 + 1;
                    iVar7 = snprintf(pcVar21,0x1a,"%.15g%s",param3,", ");
                    if (0x19 < iVar7) {
                      av_free(pcVar15);
                      goto LAB_00331e5a;
                    }
                    uVar20 = uVar20 + 1;
                    pcVar21 = pcVar21 + iVar7;
                  } while (uVar18 != uVar20);
                }
                sVar22 = strlen(pcVar15);
                pcVar15[sVar22 - 2] = '\0';
                iVar7 = piVar26[0x123];
                *(char **)(iVar14 + piVar26[0x124] + 0x10) = pcVar15;
                goto LAB_00331d96;
              }
              iVar13 = iVar13 + 1;
              av_log(*piVar26,0x18,"Invalid GeoTIFF key %d\n",
                     *(undefined4 *)(piVar26[0x124] + iVar14));
              iVar7 = piVar26[0x123];
            } while (iVar13 < iVar7);
          }
LAB_00331ddc:
          av_freep(&local_4c);
          iVar13 = piVar26[2];
          iVar7 = piVar26[3];
          goto joined_r0x00330edc;
        }
      }
      else {
        if (local_70 == 0x87b1) {
LAB_00330e1e:
          iVar13 = piVar26[0x123];
          if (0 < iVar13) {
            iVar7 = 0;
            do {
              while( true ) {
                iVar14 = iVar7 * 0x14;
                iVar3 = piVar26[0x124] + iVar14;
                if (*(int *)(iVar3 + 4) == 0x87b1) break;
LAB_00330e40:
                iVar7 = iVar7 + 1;
                if (iVar13 <= iVar7) goto LAB_00330ed0;
              }
              uVar18 = *(uint *)(iVar3 + 8);
              if ((uVar18 == 0) || (local_68 < uVar18 + *(int *)(iVar3 + 0xc))) {
                av_log(*piVar26,0x18,"Invalid GeoTIFF key %d\n",
                       *(undefined4 *)(piVar26[0x124] + iVar14));
                iVar13 = piVar26[0x123];
                goto LAB_00330e40;
              }
              iVar13 = piVar26[3];
              uVar20 = *(int *)(iVar3 + 0xc) + iVar17;
              uVar9 = piVar26[2] - iVar13;
              if (-1 < (int)uVar20) {
                if ((int)uVar9 < (int)uVar20) {
                  uVar20 = uVar9;
                }
                iVar13 = iVar13 + uVar20;
                uVar9 = piVar26[2] - iVar13;
              }
              piVar26[1] = iVar13;
              if (uVar9 < uVar18) {
                return -0x41444e49;
              }
              __dest = (void *)av_malloc();
              if (__dest == (void *)0x0) {
                av_log(*piVar26,0x10,"Error allocating temporary buffer\n");
                return -0xc;
              }
              iVar7 = iVar7 + 1;
              __src = (void *)piVar26[1];
              iVar14 = iVar14 + piVar26[0x124];
              sVar22 = *(size_t *)(iVar14 + 8);
              memcpy(__dest,__src,sVar22);
              iVar13 = *(int *)(iVar14 + 8);
              piVar26[1] = (int)__src + sVar22;
              *(undefined1 *)((int)__dest + iVar13 + -1) = 0;
              iVar13 = piVar26[0x123];
              *(void **)(iVar14 + 0x10) = __dest;
            } while (iVar7 < iVar13);
LAB_00330ed0:
            iVar13 = piVar26[2];
            iVar7 = piVar26[3];
            goto joined_r0x00330edc;
          }
          goto LAB_003317b8;
        }
        if (local_70 != 0x87af) goto switchD_00330d62_caseD_104;
LAB_00331032:
        iVar7 = FUN_0032fd8c(1,local_6c,"GeoTIFF_Version",0);
        if ((-1 < iVar7) &&
           (iVar7 = FUN_0032fd8c(2,local_6c,"GeoTIFF_Key_Revision","."), -1 < iVar7)) {
          uVar18 = FUN_00332af8(piVar23,piVar26[0x109]);
          uVar20 = (local_68 >> 2) - 1;
          piVar26[0x123] = uVar18;
          if (uVar20 < uVar18) {
            piVar26[0x123] = uVar20;
            av_log(*piVar26,0x18,"GeoTIFF key directory buffer shorter than specified\n");
            uVar18 = piVar26[0x123];
          }
          if ((uint)(piVar26[2] - piVar26[1]) < uVar18 << 3) {
            piVar26[0x123] = 0;
            return -1;
          }
          if (uVar18 < 0x6666666) {
            iVar7 = av_mallocz(uVar18 * 0x14);
            piVar26[0x124] = iVar7;
            if (iVar7 != 0) {
              if (0 < piVar26[0x123]) {
                iVar13 = 0;
LAB_00331162:
                uVar5 = FUN_00332af8(piVar23,piVar26[0x109]);
                iVar3 = iVar13 * 0x14;
                iVar17 = piVar26[0x109];
                iVar14 = piVar26[0x124];
                *(undefined4 *)(iVar7 + iVar3) = uVar5;
                uVar5 = FUN_00332af8(piVar23,iVar17);
                iVar7 = piVar26[0x109];
                *(undefined4 *)(iVar14 + iVar3 + 4) = uVar5;
                uVar5 = FUN_00332af8(piVar23,iVar7);
                iVar14 = piVar26[0x124];
                iVar7 = piVar26[0x109];
                iVar17 = iVar14 + iVar3;
                *(undefined4 *)(iVar17 + 8) = uVar5;
                if (*(int *)(iVar17 + 4) != 0) {
                  uVar5 = FUN_00332af8(piVar23,iVar7);
                  *(undefined4 *)(piVar26[0x124] + iVar3 + 0xc) = uVar5;
                  goto LAB_00331152;
                }
                uVar18 = *(uint *)(iVar14 + iVar3);
                iVar7 = FUN_00332af8(piVar23,iVar7);
                iVar17 = piVar26[0x124];
                if (iVar7 == 0) {
                  pcVar15 = (char *)av_strdup("undefined");
                  goto LAB_00331150;
                }
                if (iVar7 == 0x7fff) {
                  pcVar15 = (char *)av_strdup("User-Defined");
                  goto LAB_00331150;
                }
                if (uVar18 < 0x80d) {
                  if (uVar18 < 0x800) {
                    if (uVar18 == 0x400) {
                      if (2 < iVar7 - 1U) goto switchD_003321a0_caseD_801;
                      pcVar15 = (char *)av_strdup(*(undefined4 *)(&DAT_005bcb74 + (iVar7 - 1U) * 4))
                      ;
                    }
                    else {
                      if ((uVar18 != 0x401) || (1 < iVar7 - 1U)) goto switchD_003321a0_caseD_801;
                      pcVar15 = (char *)av_strdup(*(undefined4 *)(&DAT_005bcb6c + (iVar7 - 1U) * 4))
                      ;
                    }
                  }
                  else {
                    switch(uVar18) {
                    case 0x800:
                      if (iVar7 - 0x1069U < 0x85) {
                        pcVar15 = (char *)av_strdup((&PTR_s_GCS_Adindan_005bc8fc)[iVar7 - 0x1069U]);
                      }
                      else {
                        if (0x22 < iVar7 - 0xfa1U) goto switchD_003321a0_caseD_801;
                        pcVar15 = (char *)av_strdup((&PTR_s_GCSE_Airy1830_005bc870)[iVar7 - 0xfa1U])
                        ;
                      }
                      break;
                    default:
                      goto switchD_003321a0_caseD_801;
                    case 0x802:
                      if (iVar7 - 0x1839U < 0x78) {
                        pcVar15 = (char *)av_strdup((&PTR_s_Datum_Adindan_005bc690)[iVar7 - 0x1839U]
                                                   );
                      }
                      else {
                        if (0x22 < iVar7 - 0x1771U) goto switchD_003321a0_caseD_801;
                        pcVar15 = (char *)av_strdup((&PTR_s_DatumE_Airy1830_005bc604)
                                                    [iVar7 - 0x1771U]);
                      }
                      break;
                    case 0x803:
                      if (10 < iVar7 - 0x22c5U) goto switchD_003321a0_caseD_801;
                      pcVar15 = (char *)av_strdup((&PTR_s_PM_Greenwich_005bc54c)[iVar7 - 0x22c5U]);
                      break;
                    case 0x804:
                      goto switchD_003321a0_caseD_804;
                    case 0x806:
                    case 0x80c:
                      if (7 < iVar7 - 0x238dU) goto switchD_003321a0_caseD_801;
                      pcVar15 = (char *)av_strdup((&PTR_s_Angular_Radian_005bcb10)[iVar7 - 0x238dU])
                      ;
                      break;
                    case 0x808:
                      if (0x22 < iVar7 - 0x1b59U) goto switchD_003321a0_caseD_801;
                      pcVar15 = (char *)av_strdup((&PTR_s_Ellipse_Airy_1830_005bc578)
                                                  [iVar7 - 0x1b59U]);
                    }
                  }
                  goto LAB_00331150;
                }
                if (0xc04 < uVar18) {
                  if (uVar18 == 0x1000) {
                    if (iVar7 - 0x1389U < 0x20) {
                      pcVar15 = (char *)av_strdup((&PTR_s_VertCS_Airy_1830_ellipsoid_005b9c80)
                                                  [iVar7 - 0x1389U]);
                    }
                    else {
                      if (5 < iVar7 - 0x13edU) goto switchD_003321a0_caseD_801;
                      pcVar15 = (char *)av_strdup((&PTR_s_VertCS_Newlyn_005b9c68)[iVar7 - 0x13edU]);
                    }
                    goto LAB_00331150;
                  }
                  if (uVar18 == 0x1003) goto switchD_003321a0_caseD_804;
                  goto switchD_003321a0_caseD_801;
                }
                if (uVar18 < 0xc00) goto switchD_003321a0_caseD_801;
                switch(uVar18) {
                case 0xc00:
                  uVar18 = 0;
                  uVar20 = 0x3d2;
                  while (uVar18 < uVar20) {
                    while( true ) {
                      uVar9 = uVar20 + uVar18 >> 1;
                      puVar8 = &DAT_005ba6bc + uVar9 * 8;
                      if (iVar7 - *(int *)(&DAT_005ba6bc + uVar9 * 8) < 0) break;
                      if (iVar7 == *(int *)(&DAT_005ba6bc + uVar9 * 8)) goto LAB_003324d2;
                      uVar18 = uVar9 + 1;
                      if (uVar20 <= uVar18) goto LAB_00332324;
                    }
                    uVar20 = uVar9;
                  }
                  goto LAB_00332324;
                case 0xc02:
                  uVar18 = 0;
                  uVar20 = 0x12a;
                  while (uVar18 < uVar20) {
                    while( true ) {
                      uVar9 = uVar20 + uVar18 >> 1;
                      puVar8 = &DAT_005b9d6c + uVar9 * 8;
                      if (iVar7 - *(int *)(&DAT_005b9d6c + uVar9 * 8) < 0) break;
                      if (iVar7 == *(int *)(&DAT_005b9d6c + uVar9 * 8)) goto LAB_003324d2;
                      uVar18 = uVar9 + 1;
                      if (uVar20 <= uVar18) goto LAB_00332324;
                    }
                    uVar20 = uVar9;
                  }
LAB_00332324:
                  uVar5 = 0;
                  goto LAB_00332326;
                case 0xc03:
                  if (iVar7 - 1U < 0x1b) {
                    pcVar15 = (char *)av_strdup((&PTR_s_CT_TransverseMercator_005b9d00)[iVar7 - 1U])
                    ;
                    goto LAB_00331150;
                  }
                  break;
                case 0xc04:
switchD_003321a0_caseD_804:
                  if (iVar7 - 0x2329U < 0xf) {
                    pcVar15 = (char *)av_strdup((&PTR_s_Linear_Meter_005bcb30)[iVar7 - 0x2329U]);
                    goto LAB_00331150;
                  }
                }
                goto switchD_003321a0_caseD_801;
              }
              goto LAB_00330ff6;
            }
          }
          else {
            piVar26[0x124] = 0;
          }
          av_log(*piVar26,0x10,"Error allocating temporary buffer\n");
          iVar13 = piVar26[2];
          iVar7 = piVar26[3];
          piVar26[0x123] = 0;
          goto joined_r0x00330edc;
        }
      }
      goto LAB_0033210c;
    }
    if (local_70 < 0x100) goto switchD_00330d62_caseD_104;
    switch(local_70) {
    case 0x100:
      uVar18 = 0xffffffff;
LAB_003317c2:
      iVar13 = piVar26[2];
      piVar26[4] = uVar18;
      break;
    case 0x101:
      uVar18 = 0xffffffff;
LAB_00331aac:
      iVar13 = piVar26[2];
      piVar26[5] = uVar18;
      break;
    case 0x102:
      uVar18 = 0xffffffff;
      piVar26[6] = -1;
      piVar26[7] = 1;
      goto LAB_00332482;
    case 0x103:
      uVar18 = 0xffffffff;
      piVar26[0x10a] = -1;
      piVar26[0x110] = 0;
LAB_003315be:
      av_log(*piVar26,0x10,"Unknown compression method %i\n",uVar18);
      return -0x41444e49;
    default:
      goto switchD_00330d62_caseD_104;
    case 0x106:
      av_log(*piVar26,0x10,"PhotometricInterpretation %u is unknown\n",0xffffffff);
      return -0x41444e49;
    case 0x10a:
      uVar18 = 0xffffffff;
LAB_00331ff8:
      av_log(*piVar26,0x10,"Unknown FillOrder value %d, trying default one\n",uVar18);
      piVar26[0x111] = 0;
      iVar13 = piVar26[2];
      iVar7 = piVar26[3];
      break;
    case 0x10d:
switchD_00332906_caseD_10d:
      iVar7 = FUN_0032fd8c(local_68,local_6c,"document_name",0);
      goto joined_r0x00331d16;
    case 0x10e:
switchD_00332906_caseD_10e:
      iVar7 = FUN_0032fd8c(local_68,local_6c,"description",0);
      goto joined_r0x00331d16;
    case 0x10f:
switchD_00332906_caseD_10f:
      iVar7 = FUN_0032fd8c(local_68,local_6c,&DAT_005291e0,0);
      goto joined_r0x00331d16;
    case 0x110:
switchD_00332906_caseD_110:
      iVar7 = FUN_0032fd8c(local_68,local_6c,"model",0);
      goto joined_r0x00331d16;
    case 0x111:
      uVar18 = 0xffffffff;
LAB_003323f2:
      piVar26[0x11c] = uVar18;
      piVar26[0x11d] = 0;
      piVar26[0x117] = piVar26[5];
      piVar26[0x116] = 1;
LAB_00331642:
      piVar26[0x119] = local_6c;
      iVar13 = piVar26[2];
      break;
    case 0x115:
      av_log(*piVar26,0x10,"Samples per pixel %d is too large\n",0xffffffff);
      return -0x41444e49;
    case 0x116:
      if (local_6c == 4) goto LAB_00331ee0;
      iVar17 = piVar26[5];
LAB_003317a2:
      iVar13 = piVar26[2];
      piVar26[0x117] = iVar17;
      break;
    case 0x117:
      uVar18 = 0xffffffff;
LAB_003323de:
      piVar26[0x11b] = uVar18;
      piVar26[0x11a] = 0;
      uVar18 = 1;
LAB_00331662:
      piVar26[0x116] = uVar18;
      iVar13 = piVar26[2];
      piVar26[0x118] = local_6c;
      break;
    case 0x11a:
    case 0x11b:
      uVar18 = 0xffffffff;
switchD_00330d62_caseD_11a:
      if (local_70 == 0x11b) {
        iVar7 = 3;
      }
      else {
        iVar7 = 1;
      }
      if (local_70 == 0x11b) {
        iVar13 = 0x114;
      }
      else {
        iVar13 = 0x112;
      }
      piVar26[iVar13] = uVar18;
      piVar26[iVar7 + 0x112] = 0;
      if ((((piVar26[0x112] == 0) || (piVar26[0x113] == 0)) || (piVar26[0x114] == 0)) ||
         (piVar26[0x115] == 0)) goto LAB_00330ff6;
      lVar1 = (ulonglong)(uint)piVar26[0x114] * (ulonglong)(uint)piVar26[0x113];
      av_reduce(*piVar26 + 0xe0,*piVar26 + 0xe4,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),
                (ulonglong)(uint)piVar26[0x112] * (ulonglong)(uint)piVar26[0x115],0x7fffffff,0);
      iVar13 = piVar26[2];
      iVar7 = piVar26[3];
      break;
    case 0x11c:
LAB_0033181a:
      iVar13 = piVar26[2];
      piVar26[0x10c] = 0;
      break;
    case 0x11d:
switchD_00332906_caseD_11d:
      iVar7 = FUN_0032fd8c(local_68,local_6c,"page_name",0);
      goto joined_r0x00331d16;
    case 0x124:
      uVar18 = 0xffffffff;
LAB_003317f8:
      if (piVar26[0x10a] != 3) goto LAB_003317b8;
LAB_00331800:
      iVar13 = piVar26[2];
      piVar26[0x10f] = uVar18;
      break;
    case 0x125:
      uVar18 = 0xffffffff;
LAB_003317b0:
      if (piVar26[0x10a] == 4) goto LAB_00331800;
LAB_003317b8:
      iVar13 = piVar26[2];
      break;
    case 0x129:
switchD_00332906_caseD_129:
      iVar7 = FUN_0032fd8c(local_68,local_6c,"page_number",&DAT_005291f4);
      goto joined_r0x00331d16;
    case 0x131:
switchD_00332906_caseD_131:
      iVar7 = FUN_0032fd8c(local_68,local_6c,"software",0);
      goto joined_r0x00331d16;
    case 0x132:
switchD_00332906_caseD_132:
      iVar7 = FUN_0032fd8c(local_68,local_6c,&DAT_005291b0,0);
      goto joined_r0x00331d16;
    case 0x13b:
switchD_00332906_caseD_13b:
      iVar7 = FUN_0032fd8c(local_68,local_6c,"artist",0);
      goto joined_r0x00331d16;
    case 0x13c:
switchD_00332906_caseD_13c:
      iVar7 = FUN_0032fd8c(local_68,local_6c,"computer",0);
joined_r0x00331d16:
      if (iVar7 < 0) {
LAB_0033210c:
        av_log(*piVar26,0x10,"Error allocating temporary buffer\n");
        iVar13 = piVar26[2];
        iVar7 = piVar26[3];
      }
      else {
LAB_00330ff6:
        iVar13 = piVar26[2];
LAB_00330ffa:
        iVar7 = piVar26[3];
      }
      break;
    case 0x13d:
      uVar18 = 0xffffffff;
LAB_0033182a:
      iVar13 = piVar26[2];
      piVar26[0x110] = uVar18;
      break;
    case 0x140:
      uVar20 = 0;
      uVar9 = 0;
      uVar18 = (uint)(byte)(&DAT_005293a4)[local_6c];
LAB_00331bf6:
      local_4c = *piVar23;
      iStack_48 = piVar26[2];
      local_44 = piVar26[3];
      uVar12 = (uVar18 - 1) * 8;
      uVar18 = iStack_48 - local_4c;
      if (uVar20 < uVar18) {
        uVar18 = uVar20;
      }
      local_40 = local_4c + uVar18;
      uVar18 = iStack_48 - local_4c;
      uVar20 = uVar18;
      if (uVar9 < uVar18) {
        uVar20 = uVar9;
      }
      local_34 = local_4c + uVar20;
      local_3c = iStack_48;
      iStack_38 = local_44;
      local_30 = iStack_48;
      iStack_2c = local_44;
      if (2 < local_68) {
        puVar24 = (uint *)(piVar26 + 7);
        uVar20 = 0;
        do {
          uVar18 = FUN_00332b90(&local_4c,local_6c,piVar26[0x109],uVar18);
          uVar20 = uVar20 + 1;
          uVar9 = FUN_00332b90(&local_40,local_6c,piVar26[0x109]);
          uVar6 = FUN_00332b90(&local_34,local_6c,piVar26[0x109]);
          puVar24 = puVar24 + 1;
          *puVar24 = (uVar9 >> (uVar12 & 0xff)) << 8 | (uVar18 >> (uVar12 & 0xff)) << 0x10 |
                     uVar6 >> (uVar12 & 0xff) | 0xff000000;
          uVar18 = local_68 * -0x55555555;
        } while (uVar20 < local_68 / 3);
      }
      iVar13 = piVar26[2];
      iVar7 = piVar26[3];
      piVar26[0x108] = 1;
      break;
    case 0x142:
    case 0x143:
    case 0x144:
    case 0x145:
switchD_00330d62_caseD_142:
      av_log(*piVar26,0x10,"Tiled images are not supported\n");
      return -0x45574150;
    }
    goto joined_r0x00330edc;
  }
LAB_00330ef0:
  if (0 < piVar26[0x123]) {
    iVar7 = 0;
    do {
      while( true ) {
        iVar17 = iVar7 * 0x14;
        iVar13 = *(int *)(piVar26[0x124] + iVar17);
        uVar18 = iVar13 - 0x1000;
        unaff_r9 = param_1;
        if (uVar18 < 4) break;
        uVar18 = iVar13 - 0xc00;
        if (uVar18 < 0x18) {
          puVar8 = &DAT_005bcba0;
          iVar13 = *(int *)(&DAT_005bcba0 + uVar18 * 8);
          goto joined_r0x00331278;
        }
        uVar18 = iVar13 - 0x800;
        if (uVar18 < 0xe) {
          puVar8 = &DAT_005bcc60;
          iVar13 = *(int *)(&DAT_005bcc60 + uVar18 * 8);
          goto joined_r0x00331278;
        }
        uVar18 = iVar13 - 0x400;
        if ((uVar18 < 3) && (iVar13 = *(int *)(&DAT_005bccd0 + uVar18 * 8), iVar13 != 0)) {
          iVar3 = *(int *)(&DAT_005bccd4 + uVar18 * 8);
          goto LAB_00330f80;
        }
LAB_0033127a:
        iVar7 = iVar7 + 1;
        av_log(param_1,0x18,"Unknown or unsupported GeoTIFF key %d\n");
        if (piVar26[0x123] <= iVar7) goto LAB_00331290;
      }
      puVar8 = &DAT_005bcb80;
      iVar13 = *(int *)(&DAT_005bcb80 + uVar18 * 8);
joined_r0x00331278:
      if (iVar13 == 0) goto LAB_0033127a;
      iVar3 = *(int *)((int)puVar8 + uVar18 * 8 + 4);
LAB_00330f80:
      if (*(int *)(piVar26[0x124] + iVar17 + 4) == iVar3) {
        uVar5 = avpriv_frame_get_metadatap(param_2);
        iVar17 = av_dict_set(uVar5,iVar13,*(undefined4 *)(piVar26[0x124] + iVar17 + 0x10),0);
        if (iVar17 < 0) {
          av_log(param_1,0x10,"Writing metadata with key \'%s\' failed\n",iVar13);
          return iVar17;
        }
      }
      else {
        av_log(param_1,0x18,"Type of GeoTIFF key %d is wrong\n");
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < piVar26[0x123]);
  }
LAB_00331290:
  if ((piVar26[0x11d] == 0) && (piVar26[0x11c] == 0)) {
    av_log(param_1,0x10,"Image data is missing\n");
    return -0x41444e49;
  }
  uVar18 = piVar26[0x10c] * 1000 + piVar26[6] * 10 + piVar26[7];
  if (uVar18 == 0x142) {
    bVar2 = false;
    iVar7 = *piVar26;
    if (piVar26[0x109] == 0) {
      uVar5 = 0x79;
    }
    else {
      uVar5 = 0x7a;
    }
    *(undefined4 *)(iVar7 + 0x8c) = uVar5;
LAB_00331302:
    if (piVar26[0x10b] == 6) {
LAB_00331b12:
      iVar7 = av_pix_fmt_desc_get(uVar5);
      if (((*(byte *)(iVar7 + 7) & 0x30) != 0x10) || (*(byte *)(iVar7 + 4) < 3)) {
        av_log(*piVar26,0x10,"Unsupported YCbCr variant\n");
        return -0x41444e49;
      }
      iVar7 = *piVar26;
    }
  }
  else {
    if (0x142 < uVar18) {
      if (uVar18 == 0x4db) {
        iVar7 = *piVar26;
        uVar5 = 0x52;
        bVar2 = false;
        *(undefined4 *)(iVar7 + 0x8c) = 0x52;
      }
      else if (uVar18 < 0x4dc) {
        if (uVar18 == 0x1e3) {
          bVar2 = false;
          iVar7 = *piVar26;
          if (piVar26[0x109] == 0) {
            uVar5 = 0x29;
          }
          else {
            uVar5 = 0x2a;
          }
          *(undefined4 *)(iVar7 + 0x8c) = uVar5;
        }
        else if (uVar18 == 0x284) {
          bVar2 = false;
          iVar7 = *piVar26;
          uVar5 = 0x123;
          if (piVar26[0x109] != 0) {
            uVar5 = 0x124;
          }
          *(undefined4 *)(iVar7 + 0x8c) = uVar5;
        }
        else {
          if (uVar18 != 0x144) goto LAB_00332524;
          iVar7 = *piVar26;
          uVar5 = 0x1c;
          bVar2 = false;
          *(undefined4 *)(iVar7 + 0x8c) = 0x1c;
        }
      }
      else if (uVar18 == 0x5cb) {
        bVar2 = false;
        iVar7 = *piVar26;
        if (piVar26[0x109] == 0) {
          uVar5 = 0x57;
        }
        else {
          uVar5 = 0x58;
        }
        *(undefined4 *)(iVar7 + 0x8c) = uVar5;
      }
      else if (uVar18 == 0x66c) {
        bVar2 = false;
        iVar7 = *piVar26;
        uVar5 = 0x13f;
        if (piVar26[0x109] == 0) {
          uVar5 = 0x13e;
        }
        *(undefined4 *)(iVar7 + 0x8c) = uVar5;
      }
      else {
        if (uVar18 != 0x52c) goto LAB_00332524;
        iVar7 = *piVar26;
        uVar5 = 0x13d;
        bVar2 = false;
        *(undefined4 *)(iVar7 + 0x8c) = 0x13d;
      }
      goto LAB_00331302;
    }
    if (uVar18 == 0x51) {
      bVar2 = false;
      iVar7 = *piVar26;
      if (piVar26[0x108] == 0) {
        uVar5 = 8;
      }
      else {
        uVar5 = 0xb;
      }
      *(undefined4 *)(iVar7 + 0x8c) = uVar5;
      goto LAB_00331302;
    }
    if (uVar18 < 0x52) {
      if ((uVar18 == 0x15) || (uVar18 == 0x29)) {
        iVar13 = piVar26[0x108];
      }
      else {
        if (uVar18 != 0xb) {
LAB_00332524:
          av_log(*piVar26,0x10,"This format is not supported (bpp=%d, bppcount=%d)\n",piVar26[6],
                 piVar26[7]);
          return -0x41444e49;
        }
        iVar13 = piVar26[0x108];
        if (iVar13 == 0) {
          iVar7 = *piVar26;
          uVar5 = 10;
          *(undefined4 *)(iVar7 + 0x8c) = 10;
          bVar2 = false;
          goto LAB_00331302;
        }
      }
      iVar7 = *piVar26;
      bVar2 = iVar13 == 0;
      uVar5 = 0xb;
      *(undefined4 *)(iVar7 + 0x8c) = 0xb;
      goto LAB_00331302;
    }
    if (uVar18 == 0xa2) {
      iVar7 = *piVar26;
      uVar5 = 0x42;
      bVar2 = false;
      *(undefined4 *)(iVar7 + 0x8c) = 0x42;
      goto LAB_00331302;
    }
    if (uVar18 != 0xf3) {
      if (uVar18 != 0xa1) goto LAB_00332524;
      bVar2 = false;
      iVar7 = *piVar26;
      if (piVar26[0x109] == 0) {
        uVar5 = 0x1f;
      }
      else {
        uVar5 = 0x20;
      }
      *(undefined4 *)(iVar7 + 0x8c) = uVar5;
      goto LAB_00331302;
    }
    if (piVar26[0x10b] == 6) {
      iVar7 = piVar26[0x10d];
      if (iVar7 == 1) {
        if (piVar26[0x10e] == 1) {
          uVar5 = 5;
          *(undefined4 *)(*piVar26 + 0x8c) = 5;
        }
        else {
          if (piVar26[0x10e] != 2) goto LAB_00332650;
          uVar5 = 0x21;
          *(undefined4 *)(*piVar26 + 0x8c) = 0x21;
        }
      }
      else if (iVar7 == 2) {
        if (piVar26[0x10e] == 1) {
          uVar5 = 4;
          *(undefined4 *)(*piVar26 + 0x8c) = 4;
        }
        else {
          if (piVar26[0x10e] != 2) goto LAB_00332650;
          uVar5 = 0;
          *(undefined4 *)(*piVar26 + 0x8c) = 0;
        }
      }
      else {
        if (iVar7 != 4) {
LAB_00332650:
          av_log(*piVar26,0x10,"Unsupported YCbCr subsampling\n");
          return -0x45574150;
        }
        if (piVar26[0x10e] == 1) {
          uVar5 = 7;
          *(undefined4 *)(*piVar26 + 0x8c) = 7;
        }
        else {
          if (piVar26[0x10e] != 4) goto LAB_00332650;
          *(undefined4 *)(*piVar26 + 0x8c) = 6;
          uVar5 = 6;
        }
      }
      bVar2 = false;
      goto LAB_00331b12;
    }
    iVar7 = *piVar26;
    bVar2 = false;
    *(undefined4 *)(iVar7 + 0x8c) = 2;
  }
  if ((piVar26[4] != *(int *)(iVar7 + 0x78)) || (piVar26[5] != *(int *)(iVar7 + 0x7c))) {
    iVar7 = FUN_0033fa10();
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = *piVar26;
  }
  iVar7 = FUN_002c2c7c(iVar7,&local_64,0);
  if (iVar7 < 0) {
    return iVar7;
  }
  if (*(int *)(*piVar26 + 0x8c) == 0xb) {
    if (bVar2) {
      iVar13 = 1 << (piVar26[6] & 0xffU);
      if (0 < iVar13) {
        iVar7 = 0;
        puVar24 = (uint *)(local_64[1] + -4);
        iVar17 = 0;
        do {
          iVar13 = FUN_003e7d00(iVar17,iVar13 + -1);
          iVar7 = iVar7 + 1;
          iVar17 = iVar17 + 0xff;
          puVar24 = puVar24 + 1;
          *puVar24 = iVar13 * 0x10101 | 0xff000000;
          iVar13 = 1 << (piVar26[6] & 0xffU);
        } while (iVar7 < iVar13);
      }
    }
    else {
      memcpy((void *)local_64[1],piVar26 + 8,0x400);
    }
  }
  if ((piVar26[0x116] == 1) && (piVar26[0x11b] == 0)) {
    av_log(param_1,0x18,"Image data size missing\n");
    piVar26[0x11b] = *(int *)(param_4 + 0x1c) - piVar26[0x11c];
  }
  uVar18 = piVar26[0x11a];
  if (uVar18 != 0) {
    if (*(uint *)(param_4 + 0x1c) <= uVar18) {
      return -0x41444e49;
    }
    iVar17 = *(uint *)(param_4 + 0x1c) - uVar18;
    iVar13 = *(int *)(param_4 + 0x18) + uVar18;
    if (iVar17 < 0) goto LAB_00332888;
    iStack_54 = iVar17 + iVar13;
    local_58 = iVar13;
    local_50 = iVar13;
  }
  uVar18 = piVar26[0x11d];
  if (uVar18 != 0) {
    if (*(uint *)(param_4 + 0x1c) <= uVar18) {
      return -0x41444e49;
    }
    local_44 = *(int *)(param_4 + 0x18) + uVar18;
    iStack_48 = *(uint *)(param_4 + 0x1c) - uVar18;
    if (iStack_48 < 0) {
LAB_00332888:
      av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iStack_48 = iStack_48 + local_44;
    local_4c = local_44;
  }
  if (piVar26[0x117] < 1) {
    av_log(param_1,0x10,"rps %d invalid\n");
    return -0x41444e49;
  }
  if (piVar26[0x10c] == 0) {
    local_b8 = 1;
LAB_003313b8:
    local_bc = 0;
    local_c0 = param_2 + 8;
    do {
      iVar13 = *local_c0;
      if (0 < piVar26[5]) {
        unaff_r9 = &local_4c;
        iVar7 = 0;
      }
      iVar17 = local_c0[-8];
      if (0 < piVar26[5]) {
        do {
          if (piVar26[0x11a] == 0) {
            uVar18 = piVar26[0x11b];
          }
          else {
            uVar18 = FUN_00332b90(&local_58,piVar26[0x118],local_74);
          }
          if (piVar26[0x11d] == 0) {
            uVar20 = piVar26[0x11c];
          }
          else {
            uVar20 = FUN_00332b90(unaff_r9,piVar26[0x119],local_74);
          }
          if ((*(uint *)(param_4 + 0x1c) < uVar20) || (*(uint *)(param_4 + 0x1c) - uVar20 < uVar18))
          {
            av_log(param_1,0x10,"Invalid strip size/offset\n");
            return -0x41444e49;
          }
          iVar3 = piVar26[5] - iVar7;
          if (piVar26[0x117] <= piVar26[5] - iVar7) {
            iVar3 = piVar26[0x117];
          }
          iVar3 = FUN_0032fe14(piVar26,param_2,iVar17,iVar13,uVar20 + *(int *)(param_4 + 0x18),
                               uVar18,iVar7,iVar3);
          if (iVar3 < 0) {
            if (param_1[0xae] << 0x1c < 0) {
              return iVar3;
            }
            break;
          }
          iVar7 = iVar7 + piVar26[0x117];
          iVar17 = iVar13 * piVar26[0x117] + iVar17;
        } while (iVar7 < piVar26[5]);
      }
      if (piVar26[0x110] == 2) {
        unaff_r9 = (int *)piVar26[0x10b];
        if (unaff_r9 == (int *)&DAT_00000006) {
          av_log(*piVar26,0x10,"predictor == 2 with YUV is unsupported");
          return -0x45574150;
        }
        iVar7 = local_c0[-8];
        uVar18 = (uint)piVar26[6] >> 3;
        if ((piVar26[0x10c] != 0) && (uVar18 = FUN_003e7a88(uVar18,piVar26[7]), uVar18 == 0)) {
          uVar18 = 1;
        }
        iVar17 = *(int *)(*piVar26 + 0x8c);
        uVar20 = piVar26[4] * uVar18;
        if (iVar17 == 0x13f || (iVar17 == 0x58 || (iVar17 == 0x124 || iVar17 == 0x2a))) {
          iVar3 = piVar26[5];
          if (0 < iVar3) {
            if (uVar20 <= uVar18) goto LAB_003325c4;
            iVar3 = iVar7 - uVar18;
            iVar17 = 0;
            do {
              uVar9 = uVar18;
              do {
                *(short *)(iVar7 + uVar9) = *(short *)(iVar3 + uVar9) + *(short *)(iVar7 + uVar9);
                uVar9 = uVar9 + 2;
              } while (uVar9 < uVar20);
              iVar17 = iVar17 + 1;
              iVar7 = iVar7 + iVar13;
              iVar3 = iVar3 + iVar13;
            } while (iVar17 < piVar26[5]);
            goto LAB_00331b8e;
          }
        }
        else {
          iVar3 = piVar26[5];
          if (iVar17 == 0x13e || (iVar17 == 0x57 || (iVar17 == 0x123 || iVar17 == 0x29))) {
            if (0 < iVar3) {
              if (uVar20 <= uVar18) goto LAB_003325c4;
              iVar3 = iVar7 - uVar18;
              iVar17 = 0;
              do {
                uVar9 = uVar18;
                do {
                  unaff_r9 = (int *)(uint)*(ushort *)(iVar7 + uVar9);
                  uVar12 = ((uint)*(ushort *)(iVar3 + uVar9) << 8 |
                           (uint)(*(ushort *)(iVar3 + uVar9) >> 8)) +
                           ((int)unaff_r9 << 8 | (uint)(*(ushort *)(iVar7 + uVar9) >> 8));
                  *(ushort *)(iVar7 + uVar9) =
                       (ushort)((uVar12 & 0xff) << 8) | (ushort)(uVar12 >> 8) & 0xff;
                  uVar9 = uVar9 + 2;
                } while (uVar9 < uVar20);
                iVar17 = iVar17 + 1;
                iVar7 = iVar7 + iVar13;
                iVar3 = iVar3 + iVar13;
              } while (iVar17 < piVar26[5]);
              goto LAB_00331b8e;
            }
          }
          else if (0 < iVar3) {
            if (uVar18 < uVar20) {
              pcVar15 = (char *)(iVar7 + -1);
              pcVar21 = pcVar15 + uVar20;
              iVar17 = 0;
              while( true ) {
                pcVar27 = (char *)(iVar7 + (uVar18 - 1));
                do {
                  pcVar27 = pcVar27 + 1;
                  pcVar15 = pcVar15 + 1;
                  *pcVar27 = *pcVar27 + *pcVar15;
                } while (pcVar21 != pcVar27);
                iVar17 = iVar17 + 1;
                iVar7 = iVar7 + iVar13;
                pcVar21 = pcVar21 + iVar13;
                if (piVar26[5] <= iVar17) break;
                pcVar15 = (char *)(iVar7 + -1);
              }
              goto LAB_00331b8e;
            }
LAB_003325c4:
            iVar17 = iVar7;
            if (unaff_r9 != (int *)0x0) goto LAB_00331b98;
            goto LAB_0033241e;
          }
        }
      }
      else {
LAB_00331b8e:
        if (piVar26[0x10b] == 0) {
          iVar3 = piVar26[5];
          iVar17 = local_c0[-8];
          if (0 < iVar3) {
LAB_0033241e:
            iVar14 = 0;
            iVar7 = 1;
            iVar10 = *local_c0;
            do {
              if (0 < iVar10) {
                pcVar15 = (char *)(iVar17 + -1);
                do {
                  pcVar21 = pcVar15 + 1;
                  pcVar27 = pcVar15 + (2 - iVar17);
                  pcVar15 = pcVar15 + 1;
                  if (*(int *)(*piVar26 + 0x8c) == 0xb) {
                    cVar11 = (char)(1 << (piVar26[6] & 0xffU)) + -1;
                  }
                  else {
                    cVar11 = -1;
                  }
                  *pcVar15 = cVar11 - *pcVar21;
                  iVar10 = *local_c0;
                } while ((int)pcVar27 < iVar10);
                iVar3 = piVar26[5];
              }
              iVar14 = iVar14 + 1;
              iVar17 = iVar17 + iVar13;
            } while (iVar14 < iVar3);
          }
        }
      }
LAB_00331b98:
      local_bc = local_bc + 1;
      local_c0 = local_c0 + 1;
    } while (local_bc < (int)local_b8);
    if (piVar26[0x10c] == 0) goto LAB_00331bb0;
    local_b8 = piVar26[7];
  }
  else {
    local_b8 = piVar26[7];
    if (0 < (int)local_b8) goto LAB_003313b8;
  }
  if (2 < local_b8) {
    uVar16 = param_2[1];
    uVar5 = *param_2;
    param_2[1] = param_2[2];
    *param_2 = uVar16;
    uVar16 = param_2[8];
    param_2[2] = uVar5;
    param_2[8] = param_2[9];
    param_2[9] = param_2[10];
    param_2[10] = uVar16;
  }
LAB_00331bb0:
  *param_3 = 1;
  return *(int *)(param_4 + 0x1c);
LAB_003324d2:
  uVar5 = *(undefined4 *)(puVar8 + 4);
LAB_00332326:
  pcVar15 = (char *)av_strdup(uVar5);
  if (pcVar15 == (char *)0x0) {
switchD_003321a0_caseD_801:
    pcVar15 = (char *)av_malloc(0xe);
    if (pcVar15 != (char *)0x0) {
      snprintf(pcVar15,0xe,"Unknown-%d",iVar7);
    }
  }
LAB_00331150:
  *(char **)(iVar17 + iVar3 + 0x10) = pcVar15;
LAB_00331152:
  iVar13 = iVar13 + 1;
  if (piVar26[0x123] <= iVar13) goto LAB_003323c2;
  iVar7 = piVar26[0x124];
  goto LAB_00331162;
LAB_003323c2:
  iVar13 = piVar26[2];
  iVar7 = piVar26[3];
joined_r0x00330edc:
  if (local_58 < 0) {
    piVar26[1] = iVar7;
  }
  else {
    iVar13 = iVar13 - iVar7;
    if (local_58 < iVar13) {
      iVar13 = local_58;
    }
    piVar26[1] = iVar7 + iVar13;
  }
  unaff_r9 = (int *)((int)unaff_r9 + 1);
  if (piVar4 == unaff_r9) goto LAB_00330ef0;
  goto LAB_00330d12;
}
