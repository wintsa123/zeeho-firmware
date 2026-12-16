// 功能：实现 av_lzo1x_decode：解析输入并执行相应处理流程；调用 memcpy、av_memcpy_backptr，操作全局量 LAB_000235f4、LAB_00023380，根据条件分支处理，包含循环遍历。
// 名称：av_lzo1x_decode
// 地址：0x23340
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

byte av_lzo1x_decode(undefined4 *param_1,uint *param_2,byte *param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte bVar11;
  byte *pbVar12;
  byte bVar13;
  byte *pbVar14;
  uint uVar15;
  uint local_2c;

  uVar15 = *param_2;
  if ((int)uVar15 < 1) {
    if (*param_4 < 1) {
      bVar13 = 3;
    }
    else {
      bVar13 = 2;
    }
    return bVar13;
  }
  iVar3 = *param_4;
  if (iVar3 < 1) {
    return 1;
  }
  uVar8 = (uint)*param_3;
  pbVar14 = param_3 + iVar3;
  if (uVar8 < 0x12) {
    param_3 = param_3 + 1;
    uVar2 = uVar15;
    if (pbVar14 < param_3) {
      bVar11 = 0;
      goto LAB_000235f4;
    }
    puVar10 = param_1;
LAB_00023380:
    local_2c = 0x7ffffc95;
    uVar7 = 0;
    pbVar4 = param_3;
LAB_00023394:
    if (uVar8 < 0x10) {
      if (uVar7 == 0) {
        bVar11 = 0;
        uVar7 = uVar8 + 3;
        if (uVar8 == 0) {
          pbVar12 = pbVar4;
          iVar3 = 0;
          if (pbVar4 < pbVar14) {
            while( true ) {
              pbVar4 = pbVar12 + 1;
              if (*pbVar12 != 0) break;
              if (iVar3 == 0x7ffffc83) {
                bVar11 = 8;
                uVar7 = local_2c;
                goto LAB_00023494;
              }
              if (pbVar14 == pbVar4) {
                uVar7 = iVar3 + 0x112;
                pbVar4 = pbVar14;
                goto LAB_00023492;
              }
              pbVar12 = pbVar4;
              iVar3 = iVar3 + 0xff;
            }
            bVar11 = 0;
            uVar7 = (uint)*pbVar12 + iVar3 + 0x12;
          }
          else {
            uVar7 = 0x13;
LAB_00023492:
            bVar11 = 1;
          }
        }
LAB_00023494:
        uVar8 = (int)pbVar14 - (int)pbVar4;
        if ((int)uVar8 < (int)uVar7) {
          uVar7 = uVar8 & ~((int)uVar8 >> 0x1f);
          bVar11 = bVar11 | 1;
        }
        pbVar12 = pbVar4 + 4;
        if ((int)uVar2 < (int)uVar7) {
          bVar11 = bVar11 | 2;
          uVar7 = uVar2 & ~((int)uVar2 >> 0x1f);
        }
        sVar6 = uVar7 - 4;
        *puVar10 = *(undefined4 *)pbVar4;
        if (0 < (int)sVar6) {
          memcpy(puVar10 + 1,pbVar12,sVar6);
        }
        uVar8 = (uint)pbVar12[sVar6];
        puVar10 = (undefined4 *)((int)(puVar10 + 1) + sVar6);
        if (uVar8 < 0x10) {
          uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
          param_3 = pbVar12 + (uVar7 - 2);
          uVar5 = 3;
          iVar3 = (uint)pbVar12[uVar7 - 3] * 4 + (uint)(pbVar12[sVar6] >> 2) + 0x801;
          goto LAB_000233b2;
        }
        pbVar4 = pbVar12 + (uVar7 - 3);
        if (bVar11 == 0) {
          uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
          goto LAB_00023398;
        }
        goto LAB_000233fe;
      }
      param_3 = pbVar4 + 1;
      uVar5 = 2;
      bVar11 = 0;
      puVar9 = puVar10;
      if ((int)(((int)uVar8 >> 2) + (uint)*pbVar4 * 4 + 1) <= (int)puVar10 - (int)param_1)
      goto LAB_000233ba;
LAB_0002343a:
      bVar11 = bVar11 | 4;
    }
    else {
LAB_00023398:
      if (uVar8 < 0x40) {
        if (uVar8 < 0x20) {
          uVar5 = uVar8 & 7;
          if (uVar5 == 0) {
            pbVar12 = pbVar4;
            iVar3 = 0;
            if (pbVar4 < pbVar14) {
              while( true ) {
                pbVar4 = pbVar12 + 1;
                if (*pbVar12 != 0) break;
                if (iVar3 == 0x7ffffc83) {
                  bVar11 = 8;
                  uVar5 = 0x7ffffc8a;
                  goto LAB_00023524;
                }
                if (pbVar14 == pbVar4) {
                  uVar5 = iVar3 + 0x107;
                  pbVar4 = pbVar14;
                  goto LAB_00023522;
                }
                pbVar12 = pbVar4;
                iVar3 = iVar3 + 0xff;
              }
              bVar11 = 0;
              uVar5 = iVar3 + *pbVar12 + 7;
            }
            else {
              uVar5 = 8;
LAB_00023522:
              bVar11 = 1;
            }
          }
          else {
            bVar11 = 0;
          }
LAB_00023524:
          param_3 = pbVar4 + 2;
          iVar3 = ((int)(uint)*pbVar4 >> 2) + (uint)pbVar4[1] * 0x40 + (uVar8 & 8) * 0x800 + 0x4000;
          if (iVar3 == 0x4000) {
            if (uVar5 != 1) {
              bVar11 = bVar11 | 8;
            }
            goto LAB_00023402;
          }
          uVar5 = uVar5 + 2;
          uVar8 = (uint)*pbVar4;
        }
        else {
          if ((uVar8 & 0x1f) == 0) {
            if (pbVar4 < pbVar14) {
              pbVar12 = pbVar4;
              iVar3 = 0;
              while( true ) {
                pbVar4 = pbVar12 + 1;
                if (*pbVar12 != 0) break;
                if (iVar3 == 0x7ffffc83) {
                  bVar11 = 8;
                  uVar5 = 0x7ffffca4;
                  goto LAB_00023472;
                }
                if (pbVar14 == pbVar4) {
                  uVar5 = iVar3 + 0x121;
                  pbVar4 = pbVar14;
                  goto LAB_00023470;
                }
                pbVar12 = pbVar4;
                iVar3 = iVar3 + 0xff;
              }
              uVar5 = iVar3 + (uint)*pbVar12 + 0x21;
              bVar11 = 0;
            }
            else {
              uVar5 = 0x22;
LAB_00023470:
              bVar11 = 1;
            }
          }
          else {
            uVar5 = (uVar8 & 0x1f) + 2;
            bVar11 = 0;
          }
LAB_00023472:
          param_3 = pbVar4 + 2;
          iVar3 = ((int)(uint)*pbVar4 >> 2) + (uint)pbVar4[1] * 0x40 + 1;
          uVar8 = (uint)*pbVar4;
        }
      }
      else {
        param_3 = pbVar4 + 1;
        uVar5 = ((int)uVar8 >> 5) + 1;
        bVar11 = 0;
        iVar3 = ((uVar8 & 0x1f) >> 2) + (uint)*pbVar4 * 8 + 1;
      }
LAB_000233b2:
      puVar9 = puVar10;
      if ((int)puVar10 - (int)param_1 < iVar3) goto LAB_0002343a;
LAB_000233ba:
      if ((int)uVar2 < (int)uVar5) {
        bVar11 = bVar11 | 2;
        uVar5 = uVar2 & ~((int)uVar2 >> 0x1f);
      }
      puVar10 = (undefined4 *)((int)puVar9 + uVar5);
      av_memcpy_backptr(puVar9);
      uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
    }
    uVar7 = uVar8 & 3;
    uVar8 = (int)pbVar14 - (int)param_3;
    if ((int)uVar8 < (int)uVar7) {
      bVar11 = bVar11 | 1;
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
    }
    else {
      uVar8 = uVar7;
    }
    if ((int)uVar8 <= (int)uVar2) {
      pbVar4 = param_3 + uVar8 + 1;
      *puVar10 = *(undefined4 *)param_3;
      puVar10 = (undefined4 *)((int)puVar10 + uVar8);
      uVar8 = (uint)param_3[uVar8];
      if (bVar11 != 0) goto LAB_000233fe;
      uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
      goto LAB_00023394;
    }
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    bVar11 = bVar11 | 2;
    pbVar4 = param_3 + uVar2 + 1;
    *puVar10 = *(undefined4 *)param_3;
    puVar10 = (undefined4 *)((int)puVar10 + uVar2);
LAB_000233fe:
    uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
    param_3 = pbVar4;
  }
  else {
    uVar2 = iVar3 - 1;
    uVar8 = uVar8 - 0x11;
    bVar1 = (int)uVar8 <= (int)uVar2;
    if (bVar1) {
      bVar13 = 2;
      uVar2 = uVar8;
    }
    else {
      bVar13 = 3;
    }
    *param_1 = *(undefined4 *)(param_3 + 1);
    uVar7 = uVar2;
    if ((int)uVar15 < (int)uVar2) {
      uVar7 = uVar15;
    }
    sVar6 = uVar7 - 4;
    bVar11 = !bVar1;
    if ((int)uVar15 < (int)uVar2) {
      bVar11 = bVar13;
    }
    param_3 = param_3 + 5;
    if (0 < (int)sVar6) {
      memcpy(param_1 + 1,param_3,sVar6);
    }
    uVar8 = (uint)param_3[sVar6];
    puVar10 = (undefined4 *)((int)(param_1 + 1) + sVar6);
    param_3 = param_3 + (uVar7 - 3);
    if (uVar8 < 0x10) {
      bVar11 = bVar11 | 8;
      uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
      if (param_3 <= pbVar14) goto LAB_000235ec;
    }
    else {
      uVar2 = (int)param_1 + (uVar15 - (int)puVar10);
      if (param_3 <= pbVar14) {
        if (bVar11 == 0) goto LAB_00023380;
LAB_000235ec:
        iVar3 = (int)pbVar14 - (int)param_3;
        goto LAB_0002340c;
      }
    }
LAB_000235f4:
    bVar11 = bVar11 | 1;
  }
LAB_00023402:
  iVar3 = (int)pbVar14 - (int)param_3;
  if (pbVar14 < param_3) {
    iVar3 = 0;
  }
LAB_0002340c:
  *param_4 = iVar3;
  *param_2 = uVar2;
  return bVar11;
}
