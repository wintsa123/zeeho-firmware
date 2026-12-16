// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0019f318、FUN_0019bfc8、FUN_0019c060、FUN_001a4f58、FUN_001afde8，使用字符串 "SESS"，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_0019f384
// 地址：0x19f384
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0019f384(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  size_t *psVar14;
  void *__dest;
  void *__src;
  bool bVar15;
  int iVar16;
  undefined4 local_20;

  iVar16 = (int)register0x00000054 + -0x1c;
  if (param_2 == 0x2720) {
    if ((int)((uint)*(byte *)(param_1 + 0xa88) << 0x1e) < 0) {
      (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xa7c));
      *(undefined4 *)(param_1 + 0xa7c) = 0;
      *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) & 0xfd;
    }
    iVar16 = FUN_0019f318(param_1 + 0x960,*param_3);
    *(undefined4 *)(param_1 + 0xa7c) = *(undefined4 *)(param_1 + 0x960);
    return iVar16;
  }
  if (0x2720 < param_2) {
    if (param_2 == 0x27f6) {
      return 4;
    }
    if (param_2 < 0x27f7) {
      if (param_2 == 0x2771) {
        return 4;
      }
      if (param_2 < 0x2772) {
        if (param_2 == 0x2749) {
          *(uint *)(param_1 + 0x608) = *param_3;
          return 0;
        }
        if (param_2 < 0x274a) {
          if (param_2 == 0x272a) {
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x93c;
          }
          else if (param_2 < 0x272b) {
            if (param_2 == 0x2727) {
              *(uint *)(param_1 + 0x658) = *param_3;
              return 0;
            }
            if (param_2 < 0x2728) {
              if (param_2 == 0x2722) {
                pcVar7 = (char *)*param_3;
                iVar16 = param_1 + 0x998;
              }
              else {
                if (param_2 != 0x2726) {
                  return 0x30;
                }
                pcVar7 = (char *)*param_3;
                iVar16 = param_1 + 0x910;
              }
            }
            else {
              if (param_2 == 0x2728) {
                uVar11 = *param_3;
                *(undefined4 *)(param_1 + 0x7fc) = 3;
                *(uint *)(param_1 + 0x660) = uVar11;
                *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0x7f;
                return 0;
              }
              if (param_2 != 0x2729) {
                return 0x30;
              }
              pcVar7 = (char *)*param_3;
              iVar16 = param_1 + 0x900;
            }
          }
          else {
            if (param_2 == 0x272f) {
              if (*param_3 == 0) {
                return 0;
              }
              iVar16 = FUN_0019bfc8(*(undefined4 *)(param_1 + 0xa80));
              if (iVar16 == 0) {
                FUN_0019c060(*(undefined4 *)(param_1 + 0xa80));
                *(undefined4 *)(param_1 + 0xa80) = 0;
                return 0x1b;
              }
              *(int *)(param_1 + 0xa80) = iVar16;
              return 0;
            }
            if (param_2 < 0x2730) {
              if (param_2 == 0x272c) {
                *(uint *)(param_1 + 2000) = *param_3;
                return 0;
              }
              if (param_2 == 0x272d) {
                *(uint *)(param_1 + 0x580) = *param_3;
                return 0;
              }
              return 0x30;
            }
            if (param_2 == 0x2735) {
              uVar11 = *param_3;
              *(uint *)(param_1 + 0x568) = uVar11;
              if (uVar11 == 0) {
                *(undefined4 *)(param_1 + 0x568) = stderr;
                return 0;
              }
              return 0;
            }
            if (param_2 == 0x2737) {
              *(uint *)(param_1 + 0x7d4) = *param_3;
              return 0;
            }
            if (param_2 != 0x2734) {
              return 0x30;
            }
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x918;
          }
        }
        else if (param_2 == 0x2763) {
          pcVar7 = (char *)*param_3;
          iVar16 = param_1 + 0x980;
        }
        else if (param_2 < 0x2764) {
          if (param_2 == 0x275c) {
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x994;
          }
          else if (param_2 < 0x275d) {
            if (param_2 == 0x274e) {
              pcVar7 = (char *)*param_3;
              iVar16 = param_1 + 0x920;
            }
            else {
              if (param_2 != 0x2751) {
                return 0x30;
              }
              pcVar7 = (char *)*param_3;
              iVar16 = param_1 + 0x970;
            }
          }
          else {
            if (param_2 != 0x275d) {
              if (param_2 != 0x2762) {
                return 0x30;
              }
              iVar16 = FUN_0019f318(param_1 + 0x914,*param_3);
              iVar5 = FUN_001a4f58(param_1,0,*(undefined4 *)(param_1 + 0xa8c),
                                   (*(byte *)(param_1 + 0xa6c) & 0x3f) >> 5);
              if (iVar5 == 0) {
                iVar16 = 0x1b;
              }
              *(int *)(param_1 + 0xa8c) = iVar5;
              return iVar16;
            }
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x990;
          }
        }
        else if (param_2 == 0x2768) {
          pcVar7 = (char *)*param_3;
          iVar16 = param_1 + 0x944;
        }
        else {
          if (0x2768 < param_2) {
            if (param_2 == 0x276d) {
              *(uint *)(param_1 + 0x7d8) = *param_3;
              return 0;
            }
            if (param_2 == 0x276f) {
              *(uint *)(param_1 + 0x56c) = *param_3;
              return 0;
            }
            if (param_2 != 0x2769) {
              return 0x30;
            }
            if ((char *)*param_3 == (char *)0x0) {
              return 0;
            }
            if (*(char *)*param_3 == '\0') {
              return 0;
            }
            iVar16 = FUN_0019f318(param_1 + 0x9ac);
            if (iVar16 == 0) {
              return 4;
            }
            return iVar16;
          }
          if (param_2 == 0x2766) {
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x908;
          }
          else {
            if (param_2 != 0x2767) {
              return 0x30;
            }
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x934;
          }
        }
        goto LAB_0019f660;
      }
      if (param_2 == 0x27b9) {
        pcVar7 = (char *)*param_3;
        iVar16 = param_1 + 0x99c;
        goto LAB_0019f660;
      }
      if (param_2 < 0x27ba) {
        if (param_2 == 0x2786) {
          pcVar7 = (char *)*param_3;
          iVar16 = param_1 + 0x950;
          goto LAB_0019f660;
        }
        if (param_2 < 0x2787) {
          if (param_2 == 0x2777) {
            *(uint *)(param_1 + 0x8c8) = *param_3;
            return 0;
          }
          if (0x2777 < param_2) {
            if (param_2 == 0x2778) {
              *(uint *)(param_1 + 0x8cc) = *param_3;
              return 0;
            }
            if (param_2 == 0x277d) {
              return 4;
            }
            return 0x30;
          }
          if (param_2 == 0x2774) {
            uVar11 = *param_3;
            if (*(int *)(param_1 + 0x80) != 0) {
              FUN_001afde8(param_1,1,2);
              if (*(int *)(param_1 + 0x74) == 2) {
                *(undefined4 *)(param_1 + 0x70) = 0;
                *(undefined4 *)(param_1 + 0x74) = 0;
              }
              iVar5 = *(int *)(param_1 + 0x80);
              iVar16 = *(int *)(iVar5 + 0x5c);
              if (*(int *)(iVar5 + 0x58) == *(int *)(param_1 + 0xa8c)) {
                *(undefined4 *)(param_1 + 0xa8c) = 0;
              }
              if (iVar16 == *(int *)(param_1 + 0xbe8)) {
                *(undefined4 *)(param_1 + 0xbe8) = 0;
              }
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + -1;
              FUN_001afe10(param_1,1);
            }
            *(uint *)(param_1 + 0x80) = uVar11;
            if (uVar11 == 0) {
              return 0;
            }
            FUN_001afde8(param_1,1,2);
            piVar8 = *(int **)(param_1 + 0x80);
            piVar8[1] = piVar8[1] + 1;
            if (*piVar8 << 0x1c < 0) {
              *(int **)(param_1 + 0x70) = piVar8 + 0x10;
              *(undefined4 *)(param_1 + 0x74) = 2;
            }
            if (piVar8[0x16] != 0) {
              FUN_001a4f08(*(undefined4 *)(param_1 + 0xa8c));
              piVar8 = *(int **)(param_1 + 0x80);
              *(int *)(param_1 + 0xa8c) = piVar8[0x16];
            }
            if (piVar8[0x17] != 0) {
              iVar16 = piVar8[0x18];
              *(int *)(param_1 + 0xbe8) = piVar8[0x17];
              *(int *)(param_1 + 0x8b4) = iVar16;
            }
            FUN_001afe10(param_1,1);
            return 0;
          }
          if (param_2 != 0x2776) {
            return 0x30;
          }
          pcVar7 = (char *)*param_3;
          if ((pcVar7 != (char *)0x0) && (*pcVar7 == '\0')) {
            iVar16 = FUN_001af9f8();
            if (iVar16 == 0) {
              return 0x1b;
            }
            iVar5 = FUN_0019f318(param_1 + 0x924,iVar16);
            (*DAT_003624e0)(iVar16);
            return iVar5;
          }
          iVar16 = param_1 + 0x924;
          goto LAB_0019f660;
        }
        if (param_2 == 0x27a5) {
          *(uint *)(param_1 + 0x5e4) = *param_3;
          return 0;
        }
        if (param_2 < 0x27a6) {
          if (param_2 == 0x2793) {
            *(uint *)(param_1 + 0x60c) = *param_3;
            return 0;
          }
          if (param_2 != 0x2797) {
            return 0x30;
          }
          uVar11 = *param_3;
          if (uVar11 == 0) {
            return 0;
          }
          iVar16 = FUN_001af000(uVar11,&DAT_002cfa78);
          if (iVar16 != 0) {
            FUN_001afde8(param_1,2);
            FUN_001a4e68(*(undefined4 *)(param_1 + 0xa8c));
            FUN_001afe10(param_1,2);
            return 0;
          }
          iVar16 = FUN_001af000(uVar11,"SESS");
          if (iVar16 != 0) {
            FUN_001afde8(param_1,2);
            FUN_001a4eb0(*(undefined4 *)(param_1 + 0xa8c));
            FUN_001afe10(param_1,2);
            return 0;
          }
          iVar16 = FUN_001af000(uVar11,"FLUSH");
          if (iVar16 != 0) {
            FUN_001a521c(param_1,0);
            return 0;
          }
          iVar16 = FUN_001af000(uVar11,"RELOAD");
          if (iVar16 != 0) {
            FUN_001a5118(param_1);
            return 0;
          }
          if (*(int *)(param_1 + 0xa8c) == 0) {
            uVar6 = FUN_001a4f58(param_1,0,0,1);
            *(undefined4 *)(param_1 + 0xa8c) = uVar6;
          }
          iVar16 = (*DAT_003624e8)(uVar11);
          if ((iVar16 == 0) || (*(int *)(param_1 + 0xa8c) == 0)) {
            (*DAT_003624e0)(iVar16);
            return 0x1b;
          }
          FUN_001afde8(param_1,2);
          iVar5 = thunk_FUN_001af08c("Set-Cookie:",iVar16,0xb);
          if (iVar5 == 0) {
            FUN_001a3e34(param_1,*(undefined4 *)(param_1 + 0xa8c),0,0,iVar16,0,0,1);
          }
          else {
            FUN_001a3e34(param_1,*(undefined4 *)(param_1 + 0xa8c),1,0,iVar16 + 0xb,0,0,1);
          }
          FUN_001afe10(param_1,2);
          (*DAT_003624e0)(iVar16);
          return 0;
        }
        if (param_2 != 0x27b5) {
          if (param_2 == 0x27b8) {
            *(uint *)(param_1 + 0x5f8) = *param_3;
            return 0;
          }
          if (param_2 == 0x27b4) {
            *(uint *)(param_1 + 0x5ec) = *param_3;
            return 0;
          }
          return 0x30;
        }
        __src = (void *)*param_3;
        if (__src != (void *)0x0) {
          psVar14 = (size_t *)(param_1 + 0x5b0);
          if (*(int *)(param_1 + 0x5b4) != -1 || *psVar14 != 0xffffffff) {
            __dest = *(void **)(param_1 + 0xa00);
            if (*(int *)(param_1 + 0x5b4) == 0) {
              (*DAT_003624e0)(__dest);
              sVar4 = *psVar14;
              *(undefined4 *)(param_1 + 0xa00) = 0;
              if (sVar4 == 0 && *(int *)(param_1 + 0x5b4) == 0) {
                sVar4 = 1;
              }
              __dest = (void *)(*DAT_003624dc)(sVar4);
              if (__dest == (void *)0x0) {
                __dest = *(void **)(param_1 + 0xa00);
                iVar16 = 0x1b;
              }
              else {
                if (*psVar14 != 0 || *(int *)(param_1 + 0x5b4) != 0) {
                  memcpy(__dest,__src,*psVar14);
                }
                iVar16 = 0;
                *(void **)(param_1 + 0xa00) = __dest;
              }
            }
            else {
              iVar16 = 0x1b;
            }
            goto LAB_001a0c24;
          }
        }
        iVar16 = FUN_0019f318(param_1 + 0xa00,__src);
        __dest = *(void **)(param_1 + 0xa00);
LAB_001a0c24:
        *(void **)(param_1 + 0x5a4) = __dest;
        *(undefined4 *)(param_1 + 0x7fc) = 2;
        return iVar16;
      }
      if (param_2 == 0x27c1) {
        pcVar7 = (char *)*param_3;
        iVar16 = param_1 + 0x9c4;
        goto LAB_0019f660;
      }
      if (param_2 < 0x27c2) {
        if (param_2 == 0x27be) {
          pcVar7 = (char *)*param_3;
          iVar16 = param_1 + 0x9b4;
        }
        else if (param_2 < 0x27bf) {
          if (param_2 == 0x27ba) {
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x9a4;
          }
          else {
            if (param_2 != 0x27bd) {
              return 0x30;
            }
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x9b0;
          }
        }
        else if (param_2 == 0x27bf) {
          pcVar7 = (char *)*param_3;
          iVar16 = param_1 + 0x9bc;
        }
        else {
          if (param_2 != 0x27c0) {
            return 0x30;
          }
          pcVar7 = (char *)*param_3;
          iVar16 = param_1 + 0x9c0;
        }
        goto LAB_0019f660;
      }
      if (param_2 == 0x27e1) {
        *(uint *)(param_1 + 0x5f4) = *param_3;
        return 0;
      }
      if (0x27e1 < param_2) {
        if (param_2 == 0x27f0) {
          pcVar7 = (char *)*param_3;
          iVar16 = param_1 + 0x9b8;
        }
        else {
          if (param_2 == 0x27f4) {
            *(uint *)(param_1 + 0x65c) = *param_3;
            return 0;
          }
          if (param_2 != 0x27ec) {
            return 0x30;
          }
          pcVar7 = (char *)*param_3;
          iVar16 = param_1 + 0x9e4;
        }
        goto LAB_0019f660;
      }
      if (param_2 != 0x27c3) {
        if (param_2 == 0x27db) {
          uVar11 = *param_3;
          *(uint *)(param_1 + 0x7ec) = uVar11;
          *(uint *)(param_1 + 0xa84) = uVar11;
          return 0;
        }
        return 0x30;
      }
LAB_001a02ea:
      pcVar7 = (char *)*param_3;
      iVar16 = param_1 + 0x9d4;
    }
    else {
      if (param_2 == 0x282a) {
        *(uint *)(param_1 + 0xa60) = *param_3;
        return 0;
      }
      if (0x282a < param_2) {
        if (param_2 == 0x4eb4) {
          *(uint *)(param_1 + 0x5e0) = *param_3;
          return 0;
        }
        if (param_2 < 0x4eb5) {
          if (param_2 == 0x4e6f) {
            *(uint *)(param_1 + 0x5c4) = *param_3;
            return 0;
          }
          if (0x4e6f < param_2) {
            if (param_2 == 0x4ea2) {
              *(uint *)(param_1 + 0x5dc) = *param_3;
              return 0;
            }
            if (param_2 < 0x4ea3) {
              if (param_2 == 0x4e7e) {
                *(uint *)(param_1 + 0x5d8) = *param_3;
                return 0;
              }
              if (param_2 == 0x4e8c) {
                return 4;
              }
              return 0x30;
            }
            if (param_2 == 0x4eaf) {
              *(uint *)(param_1 + 0x600) = *param_3;
              return 0;
            }
            if (param_2 == 0x4eb0) {
              *(uint *)(param_1 + 0x604) = *param_3;
              return 0;
            }
            if (param_2 == 0x4eae) {
              *(uint *)(param_1 + 0x5fc) = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x4e2b) {
            uVar11 = *param_3;
            *(uint *)(param_1 + 0x5c0) = uVar11;
            if (uVar11 == 0) {
              *(byte *)(param_1 + 0xa6c) = *(byte *)(param_1 + 0xa6c) & 0xfd;
              *(code **)(param_1 + 0x5c0) = fwrite;
              return 0;
            }
            *(byte *)(param_1 + 0xa6c) = *(byte *)(param_1 + 0xa6c) | 2;
            return 0;
          }
          if (param_2 < 0x4e2c) {
            if (param_2 == 0x282c) {
              *(uint *)(param_1 + 0xa64) = *param_3;
              return 0;
            }
            if (param_2 != 0x2831) {
              return 0x30;
            }
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x9f4;
            goto LAB_0019f660;
          }
          if (param_2 == 0x4e2c) {
            uVar11 = *param_3;
            *(uint *)(param_1 + 0x5cc) = uVar11;
            if (uVar11 == 0) {
              *(byte *)(param_1 + 0xa6c) = *(byte *)(param_1 + 0xa6c) & 0xfe;
              *(code **)(param_1 + 0x5cc) = fread;
              return 0;
            }
            *(byte *)(param_1 + 0xa6c) = *(byte *)(param_1 + 0xa6c) | 1;
            return 0;
          }
          if (param_2 != 0x4e58) {
            return 0x30;
          }
          uVar11 = *param_3;
          *(uint *)(param_1 + 0x5d0) = uVar11;
        }
        else {
          if (param_2 == 0x75a3) {
            piVar8 = (int *)((int)param_3 + 7U & 0xfffffff8);
            iVar16 = *piVar8;
            iVar5 = piVar8[1];
            if ((int)((iVar5 + 1) - (uint)(iVar16 != -1)) < 0 ==
                (SBORROW4(iVar5,-1) != SBORROW4(iVar5 + 1,(uint)(iVar16 != -1)))) {
              *(int *)(param_1 + 0x630) = iVar16;
              *(int *)(param_1 + 0x634) = iVar5;
              return 0;
            }
            return 0x2b;
          }
          if (0x75a3 < param_2) {
            if (param_2 == 0x75a8) {
              puVar13 = (uint *)((int)param_3 + 7U & 0xfffffff8);
              uVar11 = *puVar13;
              uVar12 = puVar13[1];
              if ((int)((uVar12 + 1) - (uint)(uVar11 != 0xffffffff)) < 0 !=
                  (SBORROW4(uVar12,-1) != SBORROW4(uVar12 + 1,(uint)(uVar11 != 0xffffffff)))) {
                return 0x2b;
              }
              iVar16 = *(int *)(param_1 + 0x5b4);
              bVar15 = *(uint *)(param_1 + 0x5b0) < uVar11;
              if (((int)((iVar16 - uVar12) - (uint)bVar15) < 0 !=
                   (SBORROW4(iVar16,uVar12) != SBORROW4(iVar16 - uVar12,(uint)bVar15))) &&
                 (*(int *)(param_1 + 0x5a4) == *(int *)(param_1 + 0xa00))) {
                (*DAT_003624e0)();
                *(undefined4 *)(param_1 + 0xa00) = 0;
                *(undefined4 *)(param_1 + 0x5a4) = 0;
              }
              *(uint *)(param_1 + 0x5b0) = uVar11;
              *(uint *)(param_1 + 0x5b4) = uVar12;
              return 0;
            }
            if (param_2 < 0x75a9) {
              if (param_2 == 0x75a4) {
                piVar8 = (int *)((int)param_3 + 7U & 0xfffffff8);
                iVar16 = *piVar8;
                iVar5 = piVar8[1];
                if ((int)((iVar5 + 1) - (uint)(iVar16 != -1)) < 0 ==
                    (SBORROW4(iVar5,-1) != SBORROW4(iVar5 + 1,(uint)(iVar16 != -1)))) {
                  *(int *)(param_1 + 0x650) = iVar16;
                  *(int *)(param_1 + 0x654) = iVar5;
                  return 0;
                }
                return 0x2b;
              }
              if (param_2 != 0x75a5) {
                return 0x30;
              }
              puVar9 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
              iVar16 = puVar9[1];
              if (iVar16 < 0) {
                return 0x2b;
              }
              *(undefined4 *)(param_1 + 0x8d8) = *puVar9;
              *(int *)(param_1 + 0x8dc) = iVar16;
              return 0;
            }
            if (param_2 == 0x75c2) {
              puVar9 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
              iVar16 = puVar9[1];
              if (iVar16 < 0) {
                return 0x2b;
              }
              *(undefined4 *)(param_1 + 0x648) = *puVar9;
              *(int *)(param_1 + 0x64c) = iVar16;
              return 0;
            }
            if (param_2 == 0x763e) {
              *(undefined4 *)(param_1 + 0x7f8) = *(undefined4 *)((int)param_3 + 7U & 0xfffffff8);
              return 0;
            }
            if (param_2 != 0x75c1) {
              return 0x30;
            }
            puVar9 = (undefined4 *)((int)param_3 + 7U & 0xfffffff8);
            iVar16 = puVar9[1];
            if (iVar16 < 0) {
              return 0x2b;
            }
            *(undefined4 *)(param_1 + 0x640) = *puVar9;
            *(int *)(param_1 + 0x644) = iVar16;
            return 0;
          }
          if (param_2 == 0x4ef0) {
            *(uint *)(param_1 + 0x5f0) = *param_3;
            return 0;
          }
          if (param_2 < 0x4ef1) {
            if (param_2 == 0x4ec3) {
              *(uint *)(param_1 + 0x5e8) = *param_3;
              return 0;
            }
            if (param_2 == 0x4ec7) {
              *(uint *)(param_1 + 0x5a8) = *param_3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x4f30) {
            *(uint *)(param_1 + 0xa4c) = *param_3;
            return 0;
          }
          if (param_2 == 0x4f3b) {
            *(uint *)(param_1 + 0xa68) = *param_3;
            return 0;
          }
          if (param_2 != 0x4efb) {
            return 0x30;
          }
          uVar11 = *param_3;
          *(uint *)(param_1 + 0x5d4) = uVar11;
        }
        if (uVar11 == 0) {
          *(byte *)(param_1 + 0xbb4) = *(byte *)(param_1 + 0xbb4) & 0xfe;
          return 0;
        }
        *(byte *)(param_1 + 0xbb4) = *(byte *)(param_1 + 0xbb4) | 1;
        return 0;
      }
      if (param_2 == 0x2811) {
        pcVar7 = (char *)*param_3;
        iVar16 = param_1 + 0x948;
        goto LAB_0019f660;
      }
      if (param_2 < 0x2812) {
        if (0x2801 < param_2) {
          if (param_2 == 0x2807) {
            return 4;
          }
          if (param_2 < 0x2808) {
            if (param_2 == 0x2803) {
              *(uint *)(param_1 + 0x7f0) = *param_3;
              return 0;
            }
            if (param_2 != 0x2806) {
              return 0x30;
            }
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x974;
          }
          else if (param_2 == 0x280f) {
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x90c;
          }
          else if (param_2 < 0x2810) {
            if (param_2 != 0x280e) {
              return 0x30;
            }
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x904;
          }
          else {
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x938;
          }
          goto LAB_0019f660;
        }
        if (0x27ff < param_2) {
          return 4;
        }
        if (param_2 == 0x27fb) goto LAB_001a02ea;
        if (0x27fb < param_2) {
          if (param_2 == 0x27fc) {
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x9d8;
          }
          else {
            if (param_2 != 0x27fe) {
              return 0x30;
            }
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x91c;
          }
          goto LAB_0019f660;
        }
        if (param_2 != 0x27f7) {
          return 0x30;
        }
        bVar10 = *(byte *)(param_1 + 0xa72) & 0xfe;
      }
      else {
        if (param_2 != 0x2818) {
          if (param_2 < 0x2819) {
            if (param_2 == 0x2814) {
              pcVar7 = (char *)*param_3;
              iVar16 = param_1 + 0x9a0;
            }
            else if (param_2 < 0x2815) {
              if (param_2 == 0x2812) {
                pcVar7 = (char *)*param_3;
                iVar16 = param_1 + 0x940;
              }
              else {
                if (param_2 != 0x2813) {
                  return 0x30;
                }
                pcVar7 = (char *)*param_3;
                iVar16 = param_1 + 0x984;
              }
            }
            else {
              if (param_2 != 0x2816) {
                if (param_2 == 0x2817) {
                  return 4;
                }
                return 0x30;
              }
              pcVar7 = (char *)*param_3;
              iVar16 = param_1 + 0x958;
            }
          }
          else {
            if (param_2 == 0x2821) {
              *(uint *)(param_1 + 0xa50) = *param_3;
              return 0;
            }
            if (0x2821 < param_2) {
              if (param_2 < 0x2824) {
                return 0x30;
              }
              if (param_2 < 0x2826) {
                return 4;
              }
              if (param_2 == 0x2827) {
                iVar16 = FUN_0019f318(param_1 + 0x9f0,*param_3);
                *(byte *)(param_1 + 0xa72) =
                     *(byte *)(param_1 + 0xa72) & 0xfb | (*(int *)(param_1 + 0x9f0) != 0) << 2;
                return iVar16;
              }
              return 0x30;
            }
            if (param_2 != 0x281a) {
              if (param_2 != 0x281d) {
                return 0x30;
              }
              iVar16 = FUN_0019ea60(param_1 + 0x668,*param_3,0);
              if (iVar16 == 0) {
                *(undefined4 *)(param_1 + 0x7fc) = 4;
                *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0x7f;
                return 0;
              }
              return iVar16;
            }
            pcVar7 = (char *)*param_3;
            iVar16 = param_1 + 0x9ec;
          }
          goto LAB_0019f660;
        }
        bVar10 = *(byte *)(param_1 + 0xa72) | 1;
      }
      iVar16 = param_1 + 0x9e8;
      *(byte *)(param_1 + 0xa72) = bVar10;
      pcVar7 = (char *)*param_3;
    }
LAB_0019f660:
    iVar16 = FUN_0019f318(iVar16,pcVar7);
    return iVar16;
  }
  if (param_2 == 0x88) {
    *(byte *)(param_1 + 0xa6f) = *(byte *)(param_1 + 0xa6f) & 0x7f | (*param_3 != 0) << 7;
    return 0;
  }
  if (param_2 < 0x89) {
    if (param_2 == 0x3d) {
      *(byte *)(param_1 + 0xa6d) = *(byte *)(param_1 + 0xa6d) & 0xfb | (*param_3 != 0) << 2;
      return 0;
    }
    if (0x3d < param_2) {
      if (param_2 == 0x5c) {
        if ((int)*param_3 < -1) {
          return 0x2b;
        }
        *(uint *)(param_1 + 0x8bc) = *param_3;
        return 0;
      }
      if (0x5c < param_2) {
        if (param_2 == 0x6b) {
          uVar11 = *param_3;
          if (uVar11 == 0) {
            *(undefined4 *)(param_1 + 0x58c) = 0;
            return 0;
          }
          uVar12 = uVar11 >> 4;
          bVar15 = (int)(uVar11 << 0x1b) < 0;
          if (bVar15) {
            uVar11 = uVar11 & 0xffffffef;
          }
          if (bVar15) {
            uVar11 = uVar11 | 2;
          }
          *(byte *)(param_1 + 0xc78) = *(byte *)(param_1 + 0xc78) & 0xfb | (byte)((uVar12 & 1) << 2)
          ;
          uVar12 = 0;
          do {
            uVar1 = uVar12 & 0xff;
            uVar12 = uVar12 + 1;
            if ((int)(((uVar11 & 0xffffffd3) >> uVar1) << 0x1f) < 0) {
              *(uint *)(param_1 + 0x58c) = uVar11 & 0xffffffd3;
              return 0;
            }
          } while (uVar12 != 0x1f);
          return 4;
        }
        if (param_2 < 0x6c) {
          if (param_2 == 99) {
            *(byte *)(param_1 + 0xa6f) = *(byte *)(param_1 + 0xa6f) & 0xdf | (*param_3 != 0) << 5;
            return 0;
          }
          if (99 < param_2) {
            if (param_2 == 0x65) {
              if (*param_3 < 8) {
                *(uint *)(param_1 + 0x8b8) = *param_3;
                return 0;
              }
              return 0x2b;
            }
            if (param_2 == 0x69) {
              *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0xf7 | (*param_3 != 0) << 3;
              return 0;
            }
            return 0x30;
          }
          if (param_2 == 0x60) {
            *(byte *)(param_1 + 0xa6c) = *(byte *)(param_1 + 0xa6c) & 0xdf | (*param_3 != 0) << 5;
            return 0;
          }
          if (param_2 != 0x62) {
            return 0x30;
          }
          uVar11 = *param_3;
          if ((int)uVar11 < 0x80001) {
            if ((int)uVar11 < 1) {
              uVar11 = 0x4000;
            }
            else if ((int)uVar11 < 0x400) {
              uVar11 = 0x400;
            }
          }
          else {
            uVar11 = 0x80000;
          }
          if (uVar11 == *(uint *)(param_1 + 0x8c0)) {
            iVar16 = 0;
          }
          else {
            iVar16 = 0x1b;
            iVar5 = (*DAT_003624e4)(*(undefined4 *)(param_1 + 0xbd0),uVar11 + 1);
            if (iVar5 != 0) {
              iVar16 = 0;
              *(int *)(param_1 + 0xbd0) = iVar5;
            }
          }
          *(uint *)(param_1 + 0x8c0) = uVar11;
          return iVar16;
        }
        if (param_2 == 0x70) {
          if (*param_3 < 0x20c49c) {
            *(uint *)(param_1 + 0x620) = *param_3 * 1000;
            return 0;
          }
          return 0x2b;
        }
        if (0x70 < param_2) {
          if (param_2 == 0x72) {
            uVar11 = *param_3;
            if ((int)uVar11 < 0) {
              return 0x2b;
            }
            *(uint *)(param_1 + 0x8d8) = uVar11;
            *(int *)(param_1 + 0x8dc) = (int)uVar11 >> 0x1f;
            return 0;
          }
          if (param_2 < 0x72) {
            if (*param_3 < 3) {
              *(uint *)(param_1 + 0x8d0) = *param_3;
              return 0;
            }
            return 0x2b;
          }
          if (param_2 == 0x79) {
            *(byte *)(param_1 + 0xa6f) = *(byte *)(param_1 + 0xa6f) & 0xbf | (*param_3 != 0) << 6;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x6e) {
          uVar11 = *param_3;
          if (uVar11 == 1) {
            *(undefined4 *)(param_1 + 0x8e0) = 1;
            return 0;
          }
          if (uVar11 == 2) {
            *(undefined4 *)(param_1 + 0x8e0) = 2;
            return 0;
          }
          if (uVar11 == 0) {
            *(undefined4 *)(param_1 + 0x8e0) = 0;
            return 0;
          }
          return 0x30;
        }
        if (param_2 != 0x6f) {
          return 0x30;
        }
        uVar11 = *param_3;
        if (uVar11 == 0) {
          *(undefined4 *)(param_1 + 0x590) = 0;
          return 0;
        }
        *(byte *)(param_1 + 0xc88) =
             *(byte *)(param_1 + 0xc88) & 0xfb | (byte)((uVar11 >> 4 & 1) << 2);
        bVar15 = (int)(uVar11 << 0x1b) < 0;
        if (bVar15) {
          uVar11 = uVar11 & 0xffffffef;
        }
        uVar12 = 0;
        if (bVar15) {
          uVar11 = uVar11 | 2;
        }
        do {
          uVar1 = uVar12 & 0xff;
          uVar12 = uVar12 + 1;
          if ((int)(((uVar11 & 0xffffffd3) >> uVar1) << 0x1f) < 0) {
            *(uint *)(param_1 + 0x590) = uVar11 & 0xffffffd3;
            return 0;
          }
        } while (uVar12 != 0x1f);
        return 4;
      }
      if (param_2 == 0x4b) {
        *(byte *)(param_1 + 0xa6f) = *(byte *)(param_1 + 0xa6f) & 0xf7 | (*param_3 != 0) << 3;
        return 0;
      }
      if (param_2 < 0x4c) {
        if (param_2 == 0x45) {
          *(byte *)(param_1 + 0xa6d) = *(byte *)(param_1 + 0xa6d) & 0xfd | (*param_3 != 0) << 1;
          return 0;
        }
        if (0x45 < param_2) {
          if (param_2 == 0x47) {
            if ((int)*param_3 < 0) {
              return 0x2b;
            }
            *(uint *)(param_1 + 0xa38) = *param_3;
            return 0;
          }
          if (param_2 == 0x4a) {
            *(byte *)(param_1 + 0xa6f) = *(byte *)(param_1 + 0xa6f) & 0xef | (*param_3 != 0) << 4;
            return 0;
          }
          return 0x30;
        }
        if (param_2 == 0x40) {
          uVar11 = *param_3;
          iVar16 = *(int *)(param_1 + 8);
          *(byte *)(param_1 + 0x82c) = *(byte *)(param_1 + 0x82c) & 0xfe | uVar11 != 0;
          if (iVar16 == 0) {
            return 0;
          }
          *(byte *)(iVar16 + 0x220) = *(byte *)(iVar16 + 0x220) & 0xfe | uVar11 != 0;
          return 0;
        }
        if (param_2 != 0x44) {
          return 0x30;
        }
        if ((int)*param_3 < -1) {
          return 0x2b;
        }
        *(uint *)(param_1 + 0x59c) = *param_3;
        return 0;
      }
      if (param_2 == 0x51) {
        iVar16 = *(int *)(param_1 + 8);
        bVar15 = (*param_3 & 3) != 0;
        *(byte *)(param_1 + 0x82c) = *(byte *)(param_1 + 0x82c) & 0xfd | bVar15 << 1;
        if (iVar16 == 0) {
          return 0;
        }
        *(byte *)(iVar16 + 0x220) = *(byte *)(iVar16 + 0x220) & 0xfd | bVar15 << 1;
        return 0;
      }
      if (param_2 < 0x52) {
        if (param_2 == 0x4e) {
          if (*param_3 < 0x20c49c) {
            *(uint *)(param_1 + 0x614) = *param_3 * 1000;
            return 0;
          }
          return 0x2b;
        }
        if (param_2 != 0x50) {
          return 0x30;
        }
        if (*param_3 == 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0x7fc) = 1;
        *(byte *)(param_1 + 0xa6f) = *(byte *)(param_1 + 0xa6f) & 0xfe;
        *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0x7f;
        return 0;
      }
      if (param_2 == 0x5a) {
        (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x9ac));
        *(undefined4 *)(param_1 + 0x9ac) = 0;
        return 4;
      }
      if (0x5a < param_2) {
        return 0;
      }
      if (param_2 != 0x54) {
        return 0x30;
      }
      uVar11 = *param_3;
      if ((int)uVar11 < 0) {
        return 0x2b;
      }
      if ((int)uVar11 < 3) {
        *(uint *)(param_1 + 0x800) = uVar11;
        return 0;
      }
      return 1;
    }
    if (param_2 == 0x2c) {
      *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0x7f | (*param_3 != 0) << 7;
      return 0;
    }
    if (param_2 < 0x2d) {
      if (param_2 == 0x15) {
        uVar11 = *param_3;
        if ((int)uVar11 < -1) {
          return 0x2b;
        }
        *(uint *)(param_1 + 0x650) = uVar11;
        *(int *)(param_1 + 0x654) = (int)uVar11 >> 0x1f;
        return 0;
      }
      if (param_2 < 0x16) {
        if (param_2 == 0xe) {
          uVar11 = *param_3;
          if ((int)uVar11 < -1) {
            return 0x2b;
          }
          *(uint *)(param_1 + 0x630) = uVar11;
          *(int *)(param_1 + 0x634) = (int)uVar11 >> 0x1f;
          return 0;
        }
        if (0xe < param_2) {
          if (param_2 == 0x13) {
            if ((int)*param_3 < 0) {
              return 0x2b;
            }
            *(uint *)(param_1 + 0x638) = *param_3;
            return 0;
          }
          if (param_2 != 0x14) {
            return 0x30;
          }
          if ((int)*param_3 < 0) {
            return 0x2b;
          }
          *(uint *)(param_1 + 0x63c) = *param_3;
          return 0;
        }
        if (param_2 == 3) {
          if (*param_3 < 0x10000) {
            *(uint *)(param_1 + 0x588) = *param_3;
            return 0;
          }
          return 0x2b;
        }
        if (param_2 != 0xd) {
          return 0x30;
        }
        if (*param_3 < 0x20c49c) {
          *(uint *)(param_1 + 0x610) = *param_3 * 1000;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == 0x22) {
        *(uint *)(param_1 + 0x7f8) = *param_3;
        return 0;
      }
      if (param_2 < 0x23) {
        if (param_2 == 0x1b) {
          *(byte *)(param_1 + 0xa6c) = *(byte *)(param_1 + 0xa6c) & 0xbf | (*param_3 != 0) << 6;
          return 0;
        }
        if (param_2 != 0x21) {
          return 0x30;
        }
        if (*param_3 < 4) {
          *(uint *)(param_1 + 0x7f4) = *param_3;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 == 0x2a) {
        *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0xef | (*param_3 != 0) << 4;
        return 0;
      }
      if (param_2 < 0x2b) {
        if (param_2 == 0x29) {
          *(byte *)(param_1 + 0xa6f) = *(byte *)(param_1 + 0xa6f) & 0xfd | (*param_3 != 0) << 1;
          return 0;
        }
        return 0x30;
      }
      uVar11 = *param_3;
      *(byte *)(param_1 + 0xa6d) = *(byte *)(param_1 + 0xa6d) & 0xbf | (uVar11 != 0) << 6;
      if (uVar11 != 0) {
        uVar11 = *(uint *)(param_1 + 0xac4) | 0x10;
      }
      else {
        uVar11 = *(uint *)(param_1 + 0xac4) & 0xffffffef;
      }
      *(uint *)(param_1 + 0xac4) = uVar11;
      return 0;
    }
    if (param_2 == 0x33) {
      if (*param_3 < 3) {
        *(uint *)(param_1 + 0x8ec) = *param_3;
        return 0;
      }
      return 0x2b;
    }
    if (param_2 < 0x34) {
      if (param_2 == 0x2f) {
        if (*param_3 != 0) {
          *(undefined4 *)(param_1 + 0x7fc) = 2;
          *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0x7f;
          return 0;
        }
        goto LAB_001a0d76;
      }
      if (0x2f < param_2) {
        if (param_2 == 0x30) {
          *(byte *)(param_1 + 0xa6d) = *(byte *)(param_1 + 0xa6d) & 0xdf | (*param_3 != 0) << 5;
          return 0;
        }
        if (param_2 == 0x32) {
          *(byte *)(param_1 + 0xa6d) = *(byte *)(param_1 + 0xa6d) & 0xef | (*param_3 != 0) << 4;
          return 0;
        }
        return 0x30;
      }
      if (param_2 == 0x2d) {
        *(byte *)(param_1 + 0xa6d) = *(byte *)(param_1 + 0xa6d) & 0x7f | (*param_3 != 0) << 7;
        return 0;
      }
      if (param_2 != 0x2e) {
        return 0x30;
      }
    }
    else if (param_2 != 0x36) {
      if (param_2 < 0x37) {
        if (param_2 == 0x34) {
          *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0xfd | (*param_3 != 0) << 1;
          return 0;
        }
        if (param_2 == 0x35) {
          *(byte *)(param_1 + 0xa6d) = *(byte *)(param_1 + 0xa6d) & 0xf7 | (*param_3 != 0) << 3;
          return 0;
        }
        return 0x30;
      }
      if (param_2 == 0x3b) {
        if (*param_3 < 0x10000) {
          *(uint *)(param_1 + 0x574) = *param_3;
          return 0;
        }
        return 0x2b;
      }
      if (param_2 < 0x3c) {
        if (param_2 == 0x3a) {
          *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0xbf | (*param_3 != 0) << 6;
          return 0;
        }
        return 0x30;
      }
      uVar11 = *param_3;
      iVar16 = (int)uVar11 >> 0x1f;
      if ((int)((iVar16 + 1) - (uint)(uVar11 != 0xffffffff)) < 0 !=
          (SBORROW4(iVar16,-1) != SBORROW4(iVar16 + 1,(uint)(uVar11 != 0xffffffff)))) {
        return 0x2b;
      }
      iVar5 = *(int *)(param_1 + 0x5b4);
      bVar15 = *(uint *)(param_1 + 0x5b0) < uVar11;
      if (((int)((iVar5 - iVar16) - (uint)bVar15) < 0 !=
           (SBORROW4(iVar5,iVar16) != SBORROW4(iVar5 - iVar16,(uint)bVar15))) &&
         (*(int *)(param_1 + 0x5a4) == *(int *)(param_1 + 0xa00))) {
        (*DAT_003624e0)();
        *(undefined4 *)(param_1 + 0xa00) = 0;
        *(undefined4 *)(param_1 + 0x5a4) = 0;
      }
      *(uint *)(param_1 + 0x5b0) = uVar11;
      *(int *)(param_1 + 0x5b4) = iVar16;
      return 0;
    }
    uVar11 = *param_3;
    *(byte *)(param_1 + 0xa6f) = *(byte *)(param_1 + 0xa6f) & 0xfe | uVar11 != 0;
    if ((int)((uint)(uVar11 != 0) << 0x1f) < 0) {
      *(undefined4 *)(param_1 + 0x7fc) = 5;
      *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0x7f;
      return 0;
    }
LAB_001a0d76:
    *(undefined4 *)(param_1 + 0x7fc) = 1;
    return 0;
  }
  if (param_2 == 0xea) {
    *(byte *)(param_1 + 0xa71) = *(byte *)(param_1 + 0xa71) & 0xfb | (*param_3 != 0) << 2;
    return 0;
  }
  if (param_2 < 0xeb) {
    if (param_2 == 0xb5) {
      *(uint *)(param_1 + 0xa08) = *param_3;
      return 0;
    }
    if (param_2 < 0xb6) {
      if (param_2 == 0x9c) {
        if ((int)*param_3 < 0) {
          return 0x2b;
        }
        *(uint *)(param_1 + 0x614) = *param_3;
        return 0;
      }
      if (param_2 < 0x9d) {
        if (param_2 == 0x8d) {
          *(byte *)(param_1 + 0xa70) = *(byte *)(param_1 + 0xa70) & 0xfe | *param_3 != 0;
          return 0;
        }
        if (param_2 < 0x8e) {
          if (param_2 == 0x8b) {
            if (*param_3 < 0x10000) {
              uVar3 = FUN_0019c0c8();
              *(undefined2 *)(param_1 + 0x5b8) = uVar3;
              return 0;
            }
            return 0x2b;
          }
          if (param_2 == 0x8c) {
            if (*param_3 < 0x10000) {
              uVar6 = FUN_0019c0bc();
              *(undefined4 *)(param_1 + 0x5bc) = uVar6;
              return 0;
            }
            return 0x2b;
          }
        }
        else {
          if (param_2 == 0x96) {
            uVar11 = *param_3;
            *(byte *)(param_1 + 0x82c) = *(byte *)(param_1 + 0x82c) & 0xf7 | (uVar11 != 0) << 3;
            *(byte *)(param_1 + 0x884) = *(byte *)(param_1 + 0x884) & 0xf7 | (uVar11 != 0) << 3;
            return 0;
          }
          if (param_2 == 0x9b) {
            if ((int)*param_3 < 0) {
              return 0x2b;
            }
            *(uint *)(param_1 + 0x610) = *param_3;
            return 0;
          }
        }
      }
      else {
        if (param_2 == 0xa1) {
          if ((int)*param_3 < 0) {
            return 0x2b;
          }
          *(uint *)(param_1 + 0x5a0) = *param_3 & 7;
          return 0;
        }
        if (param_2 < 0xa2) {
          if (param_2 == 0x9d) {
            *(byte *)(param_1 + 0xa70) = *(byte *)(param_1 + 0xa70) & 0xfd | (*param_3 == 0) << 1;
            return 0;
          }
          if (param_2 == 0x9e) {
            *(byte *)(param_1 + 0xa70) = *(byte *)(param_1 + 0xa70) & 0xfb | (*param_3 == 0) << 2;
            return 0;
          }
        }
        else {
          if (param_2 == 0xab) {
            *(uint *)(param_1 + 0xa04) = *param_3;
            return 0;
          }
          if (param_2 == 0xac) {
            return 4;
          }
          if (param_2 == 0xa6) {
            if (*param_3 == 0) {
              *(byte *)(param_1 + 0xa70) = *(byte *)(param_1 + 0xa70) & 0xf7;
              return 0;
            }
            if (*param_3 == 1) {
              *(byte *)(param_1 + 0xa70) = *(byte *)(param_1 + 0xa70) | 8;
              return 0;
            }
            return 0x30;
          }
        }
      }
    }
    else {
      if (param_2 == 0xd6) {
        if ((int)*param_3 < 0) {
          return 0x2b;
        }
        *(uint *)(param_1 + 0xa30) = *param_3;
        return 0;
      }
      if (param_2 < 0xd7) {
        if (param_2 == 0xd2) {
          if ((int)*param_3 < 0) {
            return 0x2b;
          }
          *(uint *)(param_1 + 0xa2c) = *param_3;
          return 0;
        }
        if (param_2 < 0xd3) {
          if (param_2 == 0xb6) {
            *(uint *)(param_1 + 0xa0c) = *param_3;
            return 0;
          }
          if (param_2 == 0xcf) {
            *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0xfb | (*param_3 != 0) << 2;
            return 0;
          }
        }
        else {
          if (param_2 == 0xd4) {
            if ((int)*param_3 < 0) {
              return 0x2b;
            }
            *(uint *)(param_1 + 0x618) = *param_3;
            return 0;
          }
          if (param_2 == 0xd5) {
            *(byte *)(param_1 + 0xa70) = *(byte *)(param_1 + 0xa70) & 0xbf | (*param_3 != 0) << 6;
            return 0;
          }
        }
      }
      else {
        if (param_2 == 0xe3) {
          if ((int)*param_3 < 0) {
            return 0x2b;
          }
          *(uint *)(param_1 + 0xa3c) = *param_3;
          return 0;
        }
        if (param_2 < 0xe4) {
          if (param_2 == 0xd7) {
            if ((int)*param_3 < 0) {
              return 0x2b;
            }
            *(uint *)(param_1 + 0xa34) = *param_3;
            return 0;
          }
          if (param_2 == 0xda) {
            *(byte *)(param_1 + 0xa70) = *(byte *)(param_1 + 0xa70) & 0xef | (*param_3 != 0) << 4;
            return 0;
          }
        }
        else {
          if (param_2 == 0xe5) {
            *(byte *)(param_1 + 0xa6c) =
                 *(byte *)(param_1 + 0xa6c) & 0xef | (byte)((*param_3 & 1) << 4);
            return 0;
          }
          if ((0xe4 < param_2) && (0xe7 < param_2)) {
            return 4;
          }
        }
      }
    }
    return 0x30;
  }
  if (param_2 == 0x118) {
    uVar11 = *param_3;
    if ((int)uVar11 < 0x4000) {
      uVar11 = 0x4000;
    }
    if (0x1fffff < (int)uVar11) {
      uVar11 = 0x200000;
    }
    *(uint *)(param_1 + 0x8c4) = uVar11;
    (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xbd4));
    *(undefined4 *)(param_1 + 0xbd4) = 0;
    return 0;
  }
  if (param_2 < 0x119) {
    if (param_2 == 0xf9) {
      iVar16 = *(int *)(param_1 + 8);
      bVar15 = (*param_3 & 3) != 0;
      *(byte *)(param_1 + 0x884) = *(byte *)(param_1 + 0x884) & 0xfd | bVar15 << 1;
      if (iVar16 == 0) {
        return 0;
      }
      *(byte *)(iVar16 + 0x24c) = *(byte *)(iVar16 + 0x24c) & 0xfd | bVar15 << 1;
      return 0;
    }
    if (param_2 < 0xfa) {
      if (param_2 == 0xf4) {
        *(byte *)(param_1 + 0xa70) = *(byte *)(param_1 + 0xa70) & 0x7f | (*param_3 != 0) << 7;
        return 0;
      }
      if (param_2 < 0xf5) {
        if (param_2 == 0xed) {
          *(byte *)(param_1 + 0xa71) = *(byte *)(param_1 + 0xa71) & 0xf7 | (*param_3 != 0) << 3;
          return 0;
        }
        if (param_2 == 0xef) {
          return 4;
        }
        return 0x30;
      }
      if (param_2 == 0xf5) {
        *(byte *)(param_1 + 0xa6e) = *(byte *)(param_1 + 0xa6e) & 0xfe | *param_3 != 0;
        return 0;
      }
      if (param_2 != 0xf8) {
        return 0x30;
      }
      uVar11 = *param_3;
      iVar16 = *(int *)(param_1 + 8);
      *(byte *)(param_1 + 0x884) = *(byte *)(param_1 + 0x884) & 0xfe | uVar11 != 0;
      if (iVar16 == 0) {
        return 0;
      }
      *(byte *)(iVar16 + 0x24c) = *(byte *)(iVar16 + 0x24c) & 0xfe | uVar11 != 0;
      return 0;
    }
    if (param_2 == 0x10f) {
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x61c) = *param_3;
      return 0;
    }
    if (param_2 < 0x110) {
      if (param_2 == 0x109) {
        *(byte *)(param_1 + 0xa71) = *(byte *)(param_1 + 0xa71) & 0xef | (*param_3 != 0) << 4;
        return 0;
      }
      if (param_2 != 0x10b) {
        return 0x30;
      }
      uVar11 = *param_3;
      *(uint *)(param_1 + 0x594) = uVar11;
      if ((uVar11 & 0xfffffffa) == 0) {
        return 0;
      }
      return 4;
    }
    if (param_2 == 0x113) {
      *(byte *)(param_1 + 0xa71) = *(byte *)(param_1 + 0xa71) & 0xdf | (*param_3 != 0) << 5;
      return 0;
    }
    if (param_2 == 0x116) {
      *(byte *)(param_1 + 0xa72) = *(byte *)(param_1 + 0xa72) & 0xfd | (*param_3 != 0) << 1;
      return 0;
    }
    if (param_2 == 0x112) {
      *(byte *)(param_1 + 0xa71) = *(byte *)(param_1 + 0xa71) & 0x7f | (*param_3 != 0) << 7;
      return 0;
    }
    return 0x30;
  }
  if (param_2 == 0x2714) {
    pcVar7 = (char *)*param_3;
    iVar16 = param_1 + 0x954;
    goto LAB_0019f660;
  }
  if (param_2 < 0x2715) {
    if (param_2 == 0x120) {
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0x624) = *param_3;
      return 0;
    }
    if (0x120 < param_2) {
      if (param_2 == 0x2711) {
        *(uint *)(param_1 + 0x578) = *param_3;
        return 0;
      }
      if (param_2 != 0x2712) {
        return 0x30;
      }
      if ((int)((uint)*(byte *)(param_1 + 0xa88) << 0x1f) < 0) {
        (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xa78));
        *(undefined4 *)(param_1 + 0xa78) = 0;
        *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) & 0xfe;
      }
      iVar16 = FUN_0019f318(param_1 + 0x964,*param_3);
      *(undefined4 *)(param_1 + 0xa78) = *(undefined4 *)(param_1 + 0x964);
      return iVar16;
    }
    if (param_2 == 0x119) {
      if ((int)*param_3 < 0) {
        return 0x2b;
      }
      *(uint *)(param_1 + 0xa54) = *param_3;
      return 0;
    }
    if (param_2 != 0x11d) {
      return 0x30;
    }
    if ((int)*param_3 < 2) {
      *(byte *)(param_1 + 0xa72) = *(byte *)(param_1 + 0xa72) & 0xef | (*param_3 != 0) << 4;
      return 0;
    }
    return 0x2b;
  }
  if (param_2 == 0x2717) {
    pcVar7 = (char *)*param_3;
    iVar16 = param_1 + 0x95c;
    goto LAB_0019f660;
  }
  if (0x2717 < param_2) {
    if (param_2 == 0x271a) {
      *(uint *)(param_1 + 0x570) = *param_3;
      return 0;
    }
    if (param_2 == 0x271f) {
      *(uint *)(param_1 + 0x5a4) = *param_3;
      (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xa00));
      *(undefined4 *)(param_1 + 0xa00) = 0;
      *(undefined4 *)(param_1 + 0x7fc) = 2;
      return 0;
    }
    if (param_2 == 0x2719) {
      *(uint *)(param_1 + 0x57c) = *param_3;
      return 0;
    }
    return 0x30;
  }
  if (param_2 == 0x2715) {
    pcVar7 = (char *)*param_3;
    piVar8 = (int *)(param_1 + 0x9b0);
    puVar9 = (undefined4 *)(param_1 + 0x9b4);
  }
  else {
    if (param_2 != 0x2716) {
      return 0x30;
    }
    pcVar7 = (char *)*param_3;
    piVar8 = (int *)(param_1 + 0x9bc);
    puVar9 = (undefined4 *)(param_1 + 0x9c0);
  }
  local_20 = 0;
  if (pcVar7 == (char *)0x0) {
    if (piVar8 == (int *)0x0) goto LAB_0019f2e6;
LAB_0019f2ac:
    iVar16 = 0;
  }
  else {
    sVar4 = strlen(pcVar7);
    puVar2 = &local_20;
    if (piVar8 == (int *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    if (puVar9 == (undefined4 *)0x0) {
      iVar16 = 0;
    }
    iVar16 = FUN_001aa3ec(pcVar7,sVar4,puVar2,iVar16,0);
    if (iVar16 != 0) {
      return iVar16;
    }
    if (piVar8 == (int *)0x0) {
LAB_0019f2e6:
      iVar16 = 0;
      goto LAB_0019f2bc;
    }
    if (((local_20 != 0) || (*pcVar7 != ':')) || (local_20 = (*DAT_003624e8)(""), local_20 != 0))
    goto LAB_0019f2ac;
    iVar16 = 0x1b;
  }
  (*DAT_003624e0)(*piVar8);
  *piVar8 = local_20;
LAB_0019f2bc:
  if (puVar9 != (undefined4 *)0x0) {
    (*DAT_003624e0)(*puVar9);
    *puVar9 = 0;
  }
  return iVar16;
}
