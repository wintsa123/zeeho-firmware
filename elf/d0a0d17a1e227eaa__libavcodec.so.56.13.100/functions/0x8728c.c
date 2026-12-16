// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_003409a8、av_log、abort、avpriv_request_sample、memset，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00087752，根据条件分支处理。
// 名称：FUN_0008728c
// 地址：0x8728c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0008728c(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte *__src;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  void *pvVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  size_t sVar13;
  size_t sVar14;
  uint uVar15;
  size_t sVar16;
  int *piVar17;
  void *pvVar18;
  uint uVar19;
  size_t sVar20;
  byte *pbVar21;

  piVar17 = *(int **)(param_1 + 0x3c);
  uVar15 = *(uint *)(param_4 + 0x1c);
  uVar3 = FUN_003409a8(param_1,*piVar17);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  pcVar10 = *(char **)(param_4 + 0x18);
  iVar6 = *(int *)(param_1 + 0x7c);
  pvVar9 = *(void **)*piVar17;
  uVar3 = ((uint *)*piVar17)[8];
  if ((int)uVar15 < 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar17[0x101] = (int)pcVar10;
  pbVar21 = (byte *)(pcVar10 + uVar15);
  piVar17[0x103] = (int)pcVar10;
  piVar17[0x102] = (int)pbVar21;
  if (uVar15 != 0) {
    pcVar5 = pcVar10 + 1;
    piVar17[0x101] = (int)pcVar5;
    if (*pcVar10 == 'B') {
      if (uVar15 != 1) {
        pcVar5 = pcVar10 + 2;
        piVar17[0x101] = (int)pcVar5;
        if (pcVar10[1] != '\0') {
          pcVar10 = "Padding bytes";
LAB_00087752:
          avpriv_request_sample(param_1,pcVar10);
          return 0xbaa8beb0;
        }
      }
      pvVar18 = (void *)(iVar6 * uVar3 + (int)pvVar9);
      if ((uint)((int)pbVar21 - (int)pcVar5) < 3) {
        pbVar7 = (byte *)(pcVar5 + ((int)pbVar21 - (int)pcVar5));
      }
      else {
        pbVar7 = (byte *)(pcVar5 + 2);
      }
      piVar17[0x101] = (int)pbVar7;
      piVar17[0x104] = 0;
      do {
        if ((int)pbVar21 - (int)pbVar7 < 1) {
LAB_00087484:
          sVar13 = *(size_t *)(param_1 + 0x78);
          sVar20 = sVar13 - piVar17[0x104];
LAB_00087492:
          __src = (byte *)piVar17[0x101];
          piVar17[0x104] = sVar13 - sVar20;
        }
        else {
          __src = pbVar7 + 1;
          piVar17[0x101] = (int)__src;
          bVar1 = *pbVar7;
          iVar6 = (int)(uint)bVar1 >> 7;
          uVar3 = bVar1 & 0x7f;
          if ((bVar1 & 0x7f) == 0) {
            if (iVar6 == 0) {
              if ((int)pbVar21 - (int)__src < 1) goto LAB_00087484;
              piVar17[0x101] = (int)(pbVar7 + 2);
              uVar19 = (uint)pbVar7[1];
              uVar3 = 0;
              if (0 < (int)pbVar21 - (int)(pbVar7 + 2)) {
                piVar17[0x101] = (int)(pbVar7 + 3);
                uVar3 = (uint)pbVar7[2];
              }
              sVar13 = *(size_t *)(param_1 + 0x78);
              sVar20 = sVar13 - piVar17[0x104];
              if (uVar19 != 0) {
                iVar6 = *(int *)(*piVar17 + 0x20) - sVar13;
                if (*(int *)(*piVar17 + 0x20) < 1) {
                  do {
                    sVar16 = sVar20;
                    if ((int)uVar19 <= (int)sVar20) {
                      sVar16 = uVar19;
                    }
                    sVar14 = sVar20 - sVar16;
                    uVar19 = uVar19 - sVar16;
                    pvVar9 = memset(pvVar9,uVar3,sVar16);
                    sVar20 = sVar14;
                    if ((int)sVar14 < 1) {
                      sVar20 = sVar13;
                    }
                    pvVar9 = (void *)((int)pvVar9 + sVar16);
                    if ((int)sVar14 < 1) {
                      pvVar9 = (void *)((int)pvVar9 + iVar6);
                    }
                    if (pvVar9 <= pvVar18) goto LAB_00087548;
                  } while (0 < (int)uVar19);
                }
                else {
                  do {
                    sVar16 = sVar20;
                    if ((int)uVar19 <= (int)sVar20) {
                      sVar16 = uVar19;
                    }
                    sVar14 = sVar20 - sVar16;
                    uVar19 = uVar19 - sVar16;
                    pvVar9 = memset(pvVar9,uVar3,sVar16);
                    sVar20 = sVar14;
                    if ((int)sVar14 < 1) {
                      sVar20 = sVar13;
                    }
                    pvVar9 = (void *)((int)pvVar9 + sVar16);
                    if ((int)sVar14 < 1) {
                      pvVar9 = (void *)((int)pvVar9 + iVar6);
                    }
                    if (pvVar18 <= pvVar9) goto LAB_00087548;
                  } while (0 < (int)uVar19);
                }
                pbVar21 = (byte *)piVar17[0x102];
              }
              goto LAB_00087492;
            }
            if ((int)pbVar21 - (int)__src < 2) break;
            __src = pbVar7 + 3;
            piVar17[0x101] = (int)__src;
            uVar2 = *(ushort *)(pbVar7 + 1);
            sVar20 = uVar2 & 0x3fff;
            iVar6 = (int)(uint)uVar2 >> 0xe;
            if ((uVar2 & 0x3fff) == 0) {
              if (iVar6 != 0) {
                if (iVar6 != 2) goto LAB_00087386;
                pcVar10 = "Unknown opcode";
                goto LAB_00087752;
              }
              break;
            }
            if (iVar6 == 3) {
              iVar4 = *piVar17;
              if (0 < (int)pbVar21 - (int)__src) {
                piVar17[0x101] = (int)(pbVar7 + 4);
                uVar3 = (uint)pbVar7[3];
              }
LAB_0008766c:
              sVar16 = *(size_t *)(param_1 + 0x78);
              iVar6 = *(int *)(iVar4 + 0x20);
              sVar13 = sVar16 - piVar17[0x104];
            }
            else {
              if (iVar6 != 1) {
                iVar4 = *piVar17;
                if (iVar6 == 2) {
                  sVar16 = *(size_t *)(param_1 + 0x78);
                  sVar13 = sVar16 - piVar17[0x104];
                  iVar6 = *(int *)(iVar4 + 0x20) - sVar16;
                  if (*(int *)(iVar4 + 0x20) < 1) {
                    do {
                      uVar3 = sVar20;
                      if ((int)sVar13 <= (int)sVar20) {
                        uVar3 = sVar13;
                      }
                      if ((uint)(piVar17[0x102] - (int)__src) < uVar3) goto LAB_0008764c;
                      pvVar9 = memcpy(pvVar9,__src,uVar3);
                      sVar14 = sVar13 - uVar3;
                      sVar20 = sVar20 - uVar3;
                      sVar13 = sVar14;
                      if ((int)sVar14 < 1) {
                        sVar13 = sVar16;
                      }
                      __src = (byte *)(piVar17[0x101] + uVar3);
                      piVar17[0x101] = (int)__src;
                      pvVar9 = (void *)((int)pvVar9 + uVar3);
                      if ((int)sVar14 < 1) {
                        pvVar9 = (void *)((int)pvVar9 + iVar6);
                      }
                      if (pvVar9 <= pvVar18) goto LAB_0008764c;
                    } while (0 < (int)sVar20);
                  }
                  else {
                    do {
                      uVar3 = sVar20;
                      if ((int)sVar13 <= (int)sVar20) {
                        uVar3 = sVar13;
                      }
                      if ((uint)(piVar17[0x102] - (int)__src) < uVar3) goto LAB_0008764c;
                      pvVar9 = memcpy(pvVar9,__src,uVar3);
                      sVar14 = sVar13 - uVar3;
                      sVar20 = sVar20 - uVar3;
                      sVar13 = sVar14;
                      if ((int)sVar14 < 1) {
                        sVar13 = sVar16;
                      }
                      __src = (byte *)(piVar17[0x101] + uVar3);
                      piVar17[0x101] = (int)__src;
                      pvVar9 = (void *)((int)pvVar9 + uVar3);
                      if ((int)sVar14 < 1) {
                        pvVar9 = (void *)((int)pvVar9 + iVar6);
                      }
                      if (pvVar18 <= pvVar9) goto LAB_0008764c;
                    } while (0 < (int)sVar20);
                  }
                  pbVar21 = (byte *)piVar17[0x102];
                  piVar17[0x104] = sVar16 - sVar13;
                  goto LAB_00087386;
                }
                uVar3 = 0xffffffff;
                goto LAB_0008766c;
              }
              sVar20 = sVar20 + 0x4000;
              uVar3 = 0xffffffff;
              sVar16 = *(size_t *)(param_1 + 0x78);
              iVar6 = *(int *)(*piVar17 + 0x20);
              sVar13 = sVar16 - piVar17[0x104];
            }
            if (iVar6 < 1) {
              do {
                sVar14 = sVar20;
                if ((int)sVar13 <= (int)sVar20) {
                  sVar14 = sVar13;
                }
                if (uVar3 != 0xffffffff) {
                  pvVar9 = memset(pvVar9,uVar3,sVar14);
                }
                sVar13 = sVar13 - sVar14;
                pvVar9 = (void *)((int)pvVar9 + sVar14);
                sVar20 = sVar20 - sVar14;
                if ((int)sVar13 < 1) {
                  pvVar9 = (void *)((int)pvVar9 + (iVar6 - sVar16));
                  sVar13 = sVar16;
                }
                if (pvVar9 <= pvVar18) goto LAB_0008764c;
              } while (0 < (int)sVar20);
            }
            else {
              sVar14 = sVar20;
              if ((int)sVar13 <= (int)sVar20) {
                sVar14 = sVar13;
              }
              while( true ) {
                if (uVar3 != 0xffffffff) {
                  pvVar9 = memset(pvVar9,uVar3,sVar14);
                }
                sVar13 = sVar13 - sVar14;
                pvVar9 = (void *)((int)pvVar9 + sVar14);
                sVar20 = sVar20 - sVar14;
                if ((int)sVar13 < 1) {
                  pvVar9 = (void *)((int)pvVar9 + (iVar6 - sVar16));
                  sVar13 = sVar16;
                }
                if (pvVar18 <= pvVar9) goto LAB_0008764c;
                if ((int)sVar20 < 1) break;
                sVar14 = sVar20;
                if ((int)sVar13 <= (int)sVar20) {
                  sVar14 = sVar13;
                }
              }
            }
            __src = (byte *)piVar17[0x101];
            pbVar21 = (byte *)piVar17[0x102];
            piVar17[0x104] = sVar16 - sVar13;
          }
          else {
            iVar4 = *piVar17;
            uVar19 = *(uint *)(param_1 + 0x78);
            if (iVar6 == 0) {
              uVar11 = uVar19 - piVar17[0x104];
              iVar6 = *(int *)(iVar4 + 0x20) - uVar19;
              if (*(int *)(iVar4 + 0x20) < 1) {
                do {
                  uVar8 = uVar11;
                  if ((int)uVar3 <= (int)uVar11) {
                    uVar8 = uVar3;
                  }
                  if ((uint)(piVar17[0x102] - (int)__src) < uVar8) goto LAB_00087432;
                  pvVar9 = memcpy(pvVar9,__src,uVar8);
                  uVar12 = uVar11 - uVar8;
                  uVar3 = uVar3 - uVar8;
                  uVar11 = uVar12;
                  if ((int)uVar12 < 1) {
                    uVar11 = uVar19;
                  }
                  __src = (byte *)(piVar17[0x101] + uVar8);
                  piVar17[0x101] = (int)__src;
                  pvVar9 = (void *)((int)pvVar9 + uVar8);
                  if ((int)uVar12 < 1) {
                    pvVar9 = (void *)((int)pvVar9 + iVar6);
                  }
                  if (pvVar9 <= pvVar18) goto LAB_00087432;
                } while (0 < (int)uVar3);
              }
              else {
                do {
                  uVar8 = uVar3;
                  if ((int)uVar11 <= (int)uVar3) {
                    uVar8 = uVar11;
                  }
                  if ((uint)(piVar17[0x102] - (int)__src) < uVar8) goto LAB_00087432;
                  pvVar9 = memcpy(pvVar9,__src,uVar8);
                  uVar12 = uVar11 - uVar8;
                  uVar3 = uVar3 - uVar8;
                  uVar11 = uVar12;
                  if ((int)uVar12 < 1) {
                    uVar11 = uVar19;
                  }
                  __src = (byte *)(piVar17[0x101] + uVar8);
                  piVar17[0x101] = (int)__src;
                  pvVar9 = (void *)((int)pvVar9 + uVar8);
                  if ((int)uVar12 < 1) {
                    pvVar9 = (void *)((int)pvVar9 + iVar6);
                  }
                  if (pvVar18 <= pvVar9) goto LAB_00087432;
                } while (0 < (int)uVar3);
              }
            }
            else {
              uVar11 = uVar19 - piVar17[0x104];
              iVar6 = *(int *)(iVar4 + 0x20) - uVar19;
              if (*(int *)(iVar4 + 0x20) < 1) {
                do {
                  uVar8 = uVar11;
                  if ((int)uVar3 <= (int)uVar11) {
                    uVar8 = uVar3;
                  }
                  uVar11 = uVar11 - uVar8;
                  pvVar9 = (void *)((int)pvVar9 + uVar8);
                  if ((int)uVar11 < 1) {
                    pvVar9 = (void *)((int)pvVar9 + iVar6);
                  }
                  uVar3 = uVar3 - uVar8;
                  if ((int)uVar11 < 1) {
                    uVar11 = uVar19;
                  }
                  if (pvVar9 <= pvVar18) goto LAB_00087434;
                } while (0 < (int)uVar3);
              }
              else {
                do {
                  uVar8 = uVar11;
                  if ((int)uVar3 <= (int)uVar11) {
                    uVar8 = uVar3;
                  }
                  uVar11 = uVar11 - uVar8;
                  pvVar9 = (void *)((int)pvVar9 + uVar8);
                  if ((int)uVar11 < 1) {
                    pvVar9 = (void *)((int)pvVar9 + iVar6);
                  }
                  uVar3 = uVar3 - uVar8;
                  if ((int)uVar11 < 1) {
                    uVar11 = uVar19;
                  }
                  if (pvVar18 <= pvVar9) goto LAB_00087434;
                } while (0 < (int)uVar3);
              }
              __src = (byte *)piVar17[0x101];
            }
            pbVar21 = (byte *)piVar17[0x102];
            piVar17[0x104] = uVar19 - uVar11;
          }
        }
LAB_00087386:
        pbVar7 = __src;
      } while (pbVar21 != __src);
      iVar4 = *piVar17;
LAB_0008738c:
      memcpy(*(void **)(iVar4 + 4),piVar17 + 1,0x400);
      iVar6 = *piVar17;
      *param_3 = 1;
      uVar19 = av_frame_ref(param_2,iVar6);
      uVar3 = uVar15 & ~((int)uVar19 >> 0x20);
      if ((int)uVar19 < 0) {
        uVar3 = uVar19;
      }
      return uVar3;
    }
  }
  avpriv_request_sample(param_1,"Unknown record type");
  return 0xbebbb1b7;
LAB_00087548:
  iVar4 = *piVar17;
  piVar17[0x104] = sVar13 - sVar20;
  goto LAB_0008738c;
LAB_0008764c:
  iVar4 = *piVar17;
  piVar17[0x104] = sVar16 - sVar13;
  goto LAB_0008738c;
LAB_00087432:
  iVar4 = *piVar17;
LAB_00087434:
  piVar17[0x104] = uVar19 - uVar11;
  goto LAB_0008738c;
}
