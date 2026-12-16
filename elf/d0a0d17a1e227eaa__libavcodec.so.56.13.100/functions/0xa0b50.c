// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、FUN_00340694、abort、memcpy、memset，使用字符串 "Audio data doesn\'t fit in frame "，并访问全局量 LAB_000a0df2，根据条件分支处理。
// 名称：FUN_000a0b50
// 地址：0xa0b50
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000a0b50(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  size_t sVar13;
  size_t sVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  void *pvVar19;
  uint uVar20;
  uint uVar21;
  void *__src;
  byte *pbVar22;
  byte *__src_00;
  undefined1 *__dest;
  int iVar23;
  uint uVar24;
  uint uVar25;
  undefined1 *puVar26;
  bool bVar27;
  uint local_5c;
  uint local_54;
  int local_50;

  iVar16 = *(int *)(param_1 + 0x3c);
  pbVar17 = *(byte **)(param_4 + 0x18);
  pbVar7 = pbVar17 + 1;
  *(byte **)(iVar16 + 0x43708) = pbVar7;
  bVar1 = *pbVar17;
  uVar20 = (uint)bVar1;
  if ((int)(uVar20 << 0x1a) < 0) {
    *(byte **)(iVar16 + 0x43708) = pbVar17 + 2;
    if (*(int *)(param_4 + 0x1c) <= (int)((uint)pbVar17[1] * 0x41 + 1)) {
      av_log(param_1,0x10,"Audio data doesn\'t fit in frame\n");
      return -0x41444e49;
    }
    pbVar7 = pbVar17 + 2 + (uint)pbVar17[1] * 0x41;
    *(byte **)(iVar16 + 0x43708) = pbVar7;
  }
  if ((int)(uVar20 << 0x1b) < 0) {
    if ((int)(uVar20 << 0x18) < 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = 10;
    }
    if (*(int *)(param_4 + 0x1c) < (int)(pbVar7 + (iVar2 - *(int *)(param_4 + 0x18)))) {
      av_log(param_1,0x10,"Command data doesn\'t fit in frame\n");
      return -0x41444e49;
    }
    pbVar7 = pbVar7 + iVar2;
    *(byte **)(iVar16 + 0x43708) = pbVar7;
  }
  if ((bVar1 & 8) != 0) {
    if (*(int *)(param_4 + 0x1c) + -0x2ff <= (int)pbVar7 - *(int *)(param_4 + 0x18)) {
      av_log(param_1,0x10,"Palette data doesn\'t fit in frame\n");
      return -0x41444e49;
    }
    puVar3 = (uint *)(iVar16 + 0x43308);
    pbVar17 = pbVar7;
    do {
      *(uint *)(iVar16 + 0x43708) = (uint)(pbVar17 + 3);
      puVar4 = puVar3 + 1;
      *puVar3 = (uint)pbVar17[1] << 8 | (uint)*pbVar17 << 0x10 | (uint)pbVar17[2] | 0xff000000;
      puVar3 = puVar4;
      pbVar17 = pbVar17 + 3;
    } while ((uint *)(iVar16 + 0x43708) != puVar4);
    pbVar7 = pbVar7 + 0x300;
  }
  if ((int)(uVar20 << 0x1d) < 0) {
    if (*(int *)(param_4 + 0x1c) + -1 <= (int)pbVar7 - *(int *)(param_4 + 0x18)) {
      av_log(param_1,0x10,"Screen offset data doesn\'t fit in frame\n");
      return -0x41444e49;
    }
    *(byte **)(iVar16 + 0x43708) = pbVar7 + 2;
    local_50 = (int)*(short *)pbVar7;
  }
  else {
    local_50 = -0x280;
    if ((uVar20 & 3) != 3) {
      local_50 = 0;
    }
  }
  iVar2 = FUN_00340694(param_1,param_2,0);
  if (-1 < iVar2) {
    pbVar7 = *(byte **)(iVar16 + 0x43708);
    puVar8 = *(undefined1 **)(iVar16 + 4);
    uVar24 = local_50 + 0x27f;
    iVar2 = *(int *)(param_4 + 0x1c) - ((int)pbVar7 - *(int *)(param_4 + 0x18));
    pbVar17 = pbVar7 + iVar2;
    puVar18 = puVar8 + 0x43080;
    if (0 < iVar2) {
      if (uVar24 < 0x27f) {
        puVar12 = puVar8 + -1;
        pbVar22 = pbVar7 + iVar2 + -1;
        __dest = puVar8 + 0x4307f;
      }
      else {
        puVar12 = puVar18;
        pbVar22 = pbVar7;
        __dest = puVar8;
      }
      iVar23 = 0;
      local_54 = 0;
      do {
        if (iVar2 == 4 || iVar23 == 0) {
          if (pbVar22 < pbVar7 || pbVar17 <= pbVar22) break;
          bVar1 = *pbVar22;
          uVar25 = (uint)bVar1;
          if ((bVar1 & 0xc) == 0) {
            uVar6 = 0x30;
            uVar15 = 3;
            uVar9 = 0xfffffffc;
            uVar21 = 2;
            goto LAB_000a0df2;
          }
          if (iVar23 == 0) {
            uVar9 = 0xf;
            uVar21 = 4;
LAB_000a0cce:
            local_54 = uVar25 >> (uVar21 & 0xff);
            if (uVar24 < 0x27f) {
              pbVar22 = pbVar22 + -1;
            }
            else {
              pbVar22 = pbVar22 + 1;
            }
            uVar25 = uVar25 & uVar9;
            iVar2 = 0;
            goto LAB_000a0ce6;
          }
          if (iVar2 == 4) {
            uVar9 = 0xf;
            uVar21 = 4;
            goto LAB_000a0cce;
          }
          local_5c = (uint)(bVar1 >> 1);
          iVar2 = 4;
          sVar13 = local_5c - 1;
          __src_00 = pbVar22;
        }
        else {
          uVar21 = 0;
          uVar25 = local_54;
          if ((local_54 & 0xc) == 0) {
            while( true ) {
              bVar27 = pbVar22 <= pbVar7;
              if (pbVar7 <= pbVar22) {
                bVar27 = pbVar17 <= pbVar22;
              }
              if (bVar27) goto LAB_000a0e14;
              uVar9 = uVar21 + 2;
              bVar27 = (*pbVar22 & 0xc) != 0;
              if (bVar27) {
                uVar21 = uVar21 + 6;
              }
              uVar25 = (uint)*pbVar22 << (uVar9 & 0xff) | uVar25;
              if (bVar27) {
                uVar9 = (1 << (uVar21 & 0xff)) - 1;
                goto LAB_000a0cce;
              }
              uVar21 = uVar21 + 4;
              iVar2 = 1 << (uVar21 & 0xff);
              uVar9 = -iVar2;
              uVar6 = 0xc << (uVar21 & 0xff);
              uVar15 = iVar2 - 1;
LAB_000a0df2:
              uVar25 = uVar9 & uVar25 >> 2 | uVar25 & uVar15;
              if (uVar24 < 0x27f) {
                pbVar22 = pbVar22 + -1;
              }
              else {
                pbVar22 = pbVar22 + 1;
              }
              if ((uVar25 & uVar6) != 0) break;
              if (0x16 < (int)uVar21) goto LAB_000a0e14;
            }
          }
          iVar2 = 4;
LAB_000a0ce6:
          local_5c = uVar25 >> 1;
          sVar13 = local_5c - 1;
          __src_00 = pbVar22;
          if ((int)sVar13 < 1) {
            av_log(0,0,"Assertion %s failed at %s:%d\n","len>0","libavcodec/bmvvideo.c",0x8b);
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        iVar23 = iVar23 + (uVar25 & 1) + 1;
        if (3 < iVar23) {
          iVar23 = iVar23 + -3;
        }
        iVar10 = (int)puVar12 - (int)__dest;
        if (iVar10 < 0) {
          iVar10 = (int)__dest - (int)puVar12;
        }
        if (iVar10 < (int)sVar13) break;
        if (iVar23 == 2) {
          if (uVar24 < 0x27f) {
            if ((int)__src_00 - (int)pbVar7 < (int)sVar13) break;
            pbVar22 = __src_00 + (1 - local_5c);
            puVar26 = __dest + (1 - local_5c);
            memcpy(puVar26,pbVar22,sVar13);
          }
          else {
            if ((int)pbVar17 - (int)__src_00 < (int)sVar13) break;
            pbVar22 = __src_00 + sVar13;
            memcpy(__dest,__src_00,sVar13);
            puVar26 = __dest + sVar13;
          }
        }
        else {
          pbVar22 = __src_00;
          if (iVar23 == 3) {
            if (uVar24 < 0x27f) {
              bVar1 = __dest[1];
              __dest = __dest + (1 - local_5c);
              puVar26 = __dest;
            }
            else {
              bVar1 = __dest[-1];
              puVar26 = __dest + sVar13;
            }
            memset(__dest,(uint)bVar1,sVar13);
          }
          else {
            puVar26 = __dest;
            if (iVar23 == 1) {
              if (uVar24 < 0x27f) {
                puVar26 = __dest + (1 - local_5c);
                if (((int)(puVar26 + (0x280 - (int)puVar8)) < local_50) ||
                   ((int)(puVar26 + (0x280 - (int)puVar8) + local_50) < 0)) break;
                if ((int)sVar13 < (int)(local_50 + sVar13)) {
                  sVar13 = local_50 + sVar13;
                }
                if ((int)puVar18 - (int)puVar26 < (int)sVar13) break;
                if (-1 < (int)(local_5c - 2)) {
                  puVar5 = __dest + local_50;
                  do {
                    puVar5 = puVar5 + -1;
                    puVar11 = __dest + (-2 - (int)puVar26);
                    __dest = __dest + -1;
                    *__dest = *puVar5;
                  } while (-1 < (int)puVar11);
                }
              }
              else {
                if (((int)(__dest + (0x280 - (int)puVar8)) < local_50) ||
                   ((int)(__dest + (0x280 - (int)puVar8) + local_50) < 0)) break;
                sVar14 = local_50 + sVar13;
                if ((int)(local_50 + sVar13) < (int)sVar13) {
                  sVar14 = sVar13;
                }
                if ((int)puVar18 - (int)__dest < (int)sVar14) break;
                puVar5 = __dest + -1;
                puVar26 = __dest + local_50 + -1;
                do {
                  puVar26 = puVar26 + 1;
                  puVar11 = puVar5 + (2 - (int)__dest);
                  puVar5 = puVar5 + 1;
                  *puVar5 = *puVar26;
                } while ((int)puVar11 < (int)sVar13);
                puVar26 = __dest + sVar13;
              }
            }
          }
        }
        __dest = puVar26;
        if (puVar12 == puVar26) {
          memcpy((void *)param_2[1],(void *)(iVar16 + 0x43308),0x400);
          sVar14 = *(size_t *)(param_1 + 0x7c);
          param_2[0x4c] = uVar20 & 8;
          sVar13 = sVar14;
          if (0 < (int)sVar14) {
            sVar13 = *(size_t *)(param_1 + 0x78);
            pbVar22 = (byte *)0x0;
          }
          __src = *(void **)(iVar16 + 4);
          pvVar19 = (void *)*param_2;
          if (0 < (int)sVar14) {
            do {
              pvVar19 = memcpy(pvVar19,__src,sVar13);
              pbVar22 = pbVar22 + 1;
              sVar13 = *(size_t *)(param_1 + 0x78);
              __src = (void *)((int)__src + sVar13);
              pvVar19 = (void *)((int)pvVar19 + param_2[8]);
            } while ((int)pbVar22 < *(int *)(param_1 + 0x7c));
          }
          *param_3 = 1;
          return *(int *)(param_4 + 0x1c);
        }
      } while( true );
    }
LAB_000a0e14:
    av_log(param_1,0x10,"Error decoding frame data\n");
    iVar2 = -0x41444e49;
  }
  return iVar2;
}
