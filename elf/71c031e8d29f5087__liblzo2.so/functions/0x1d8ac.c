// 功能：实现 lzo1x_optimize：处理相关业务逻辑；调用 memmove，操作全局量 LAB_0001da16、LAB_0001d920，根据条件分支处理，包含循环遍历。
// 名称：lzo1x_optimize
// 地址：0x1d8ac
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1x_optimize(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  size_t __n;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  bool bVar17;
  byte *local_34;

  iVar8 = *param_4;
  *param_4 = 0;
  pbVar13 = param_3 + iVar8;
  pbVar12 = param_1 + param_2;
  pbVar1 = param_3;
  if (0x11 < *param_1) {
    uVar7 = *param_1 - 0x11;
    pbVar15 = param_1 + 1;
    __n = 0;
    if ((int)uVar7 < 4) {
      local_34 = (byte *)0x0;
      goto LAB_0001da16;
    }
    param_1 = (byte *)0x0;
    pbVar9 = param_3;
    goto LAB_0001d920;
  }
  bVar17 = pbVar13 <= param_3;
  if (param_3 <= pbVar13) {
    bVar17 = pbVar12 <= param_1;
  }
  __n = 0;
  local_34 = (byte *)0x0;
  if (bVar17) {
    bVar17 = false;
  }
  else {
    bVar17 = true;
  }
LAB_0001d8de:
  pbVar11 = pbVar1;
  if (!bVar17) {
LAB_0001dc3c:
    *param_4 = (int)pbVar11 - (int)param_3;
    return 0xfffffff9;
  }
  pbVar9 = param_1 + 1;
  uVar6 = (uint)*param_1;
  pbVar2 = pbVar9;
  if (0xf < uVar6) goto LAB_0001d94e;
  if (uVar6 == 0) {
    iVar8 = 0xf;
    bVar5 = param_1[1];
    while (bVar5 == 0) {
      pbVar9 = pbVar9 + 1;
      iVar8 = iVar8 + 0xff;
      bVar5 = *pbVar9;
    }
    pbVar9 = pbVar9 + 1;
    uVar6 = (uint)bVar5 + iVar8;
  }
  __n = uVar6 + 3;
LAB_0001d906:
  pbVar15 = pbVar9 + 3;
  *pbVar1 = *pbVar9;
  pbVar1[1] = pbVar9[1];
  pbVar1[2] = pbVar9[2];
  uVar7 = uVar6;
  pbVar9 = pbVar1 + 3;
LAB_0001d920:
  pbVar1 = pbVar9 + -1;
  pbVar2 = pbVar15;
  do {
    pbVar14 = pbVar2;
    pbVar2 = pbVar14 + 1;
    pbVar1 = pbVar1 + 1;
    *pbVar1 = *pbVar14;
  } while (pbVar2 != pbVar15 + uVar7);
  uVar6 = (uint)*pbVar2;
  pbVar11 = pbVar9 + uVar7;
  if (uVar6 < 0x10) {
    pbVar15 = pbVar14 + 3;
    pbVar1 = pbVar11 + 3;
    iVar8 = ((uint)pbVar14[2] * -4 - (uint)(*pbVar2 >> 2)) + (uVar7 - 0x801);
    pbVar9[uVar7] = pbVar9[iVar8];
    pbVar11[1] = pbVar9[iVar8 + 1];
    pbVar11[2] = pbVar9[iVar8 + 2];
    goto LAB_0001dae4;
  }
  pbVar2 = pbVar15 + uVar7 + 1;
  local_34 = param_1;
LAB_0001d94e:
  if (uVar6 < 0x40) {
    if (uVar6 < 0x20) {
      uVar7 = uVar6 & 7;
      if (uVar7 == 0) {
        iVar8 = 7;
        bVar5 = *pbVar2;
        while (bVar5 == 0) {
          pbVar2 = pbVar2 + 1;
          iVar8 = iVar8 + 0xff;
          bVar5 = *pbVar2;
        }
        pbVar2 = pbVar2 + 1;
        uVar7 = (uint)bVar5 + iVar8;
      }
      pbVar15 = pbVar2 + 2;
      if (pbVar11 ==
          pbVar11 + -((uVar6 & 8) * 0x800 + (uint)(*pbVar2 >> 2) + (uint)pbVar2[1] * 0x40)) {
        *param_4 = (int)pbVar11 - (int)param_3;
        if (pbVar12 == pbVar15) {
          return 0;
        }
        if (pbVar15 < pbVar12) {
          return 0xfffffff8;
        }
        return 0xfffffffc;
      }
      pbVar14 = pbVar11 + -((uVar6 & 8) * 0x800 + (uint)(*pbVar2 >> 2) + (uint)pbVar2[1] * 0x40) +
                -0x4000;
    }
    else {
      uVar7 = uVar6 & 0x1f;
      if (uVar7 == 0) {
        iVar8 = 0x1f;
        bVar5 = *pbVar2;
        while (bVar5 == 0) {
          pbVar2 = pbVar2 + 1;
          iVar8 = iVar8 + 0xff;
          bVar5 = *pbVar2;
        }
        pbVar2 = pbVar2 + 1;
        uVar7 = (uint)bVar5 + iVar8;
      }
      pbVar15 = pbVar2 + 2;
      pbVar14 = pbVar11 + ~(uint)(*pbVar2 >> 2) + (uint)pbVar2[1] * -0x40;
    }
    if (local_34 != (byte *)0x0) {
      bVar5 = pbVar15[-2];
      uVar16 = bVar5 & 3;
      if (__n == 0 && uVar7 == 1) {
        if ((bVar5 & 3) != 0) {
          uVar16 = 0xffffffff;
          __n = 0;
          uVar7 = 1;
          goto LAB_0001db9e;
        }
        uVar6 = (uint)*pbVar15;
        if (0xf < uVar6) {
          *local_34 = *local_34 & 0xfc | 3;
          bVar5 = *pbVar14;
          pbVar15[-3] = bVar5;
          if ((int)pbVar11 - (int)pbVar14 == 1) {
            pbVar15[-2] = bVar5;
            pbVar15[-1] = bVar5;
            __n = 3;
            uVar7 = 1;
          }
          else {
            __n = 3;
            uVar7 = 1;
            pbVar15[-2] = pbVar14[1];
            if ((int)pbVar11 - (int)pbVar14 == 2) {
              bVar5 = *pbVar14;
            }
            else {
              bVar5 = pbVar14[2];
            }
            pbVar15[-1] = bVar5;
          }
          goto LAB_0001db9e;
        }
      }
      else {
        if (3 < __n || uVar7 != 1) goto LAB_0001dbdc;
        if ((bVar5 & 3) != 0) goto LAB_0001db98;
        uVar6 = (uint)*pbVar15;
      }
      if ((0xe < uVar6 - 1) || (iVar8 = uVar6 + __n, 0xf < iVar8 + 3U)) goto LAB_0001db98;
      pbVar9 = pbVar15 + 1;
      *local_34 = *local_34 & 0xfc;
      bVar5 = *pbVar14;
      pbVar15[-2] = bVar5;
      if ((int)pbVar11 - (int)pbVar14 == 1) {
        pbVar15[-1] = bVar5;
        *pbVar15 = bVar5;
      }
      else {
        pbVar15[-1] = pbVar14[1];
        if ((int)pbVar11 - (int)pbVar14 == 2) {
          bVar5 = *pbVar14;
        }
        else {
          bVar5 = pbVar14[2];
        }
        *pbVar15 = bVar5;
      }
      param_1 = local_34 + 2;
      if (__n != 0) {
        memmove(local_34 + 3,param_1,__n);
      }
      local_34[2] = (char)iVar8 + 3;
      bVar5 = *pbVar14;
      goto LAB_0001d9e6;
    }
  }
  else {
    pbVar15 = pbVar2 + 1;
    uVar7 = (uVar6 >> 5) - 1;
    iVar3 = ~((uVar6 & 0x1f) >> 2) + (uint)*pbVar2 * -8;
    pbVar14 = pbVar11 + iVar3;
    if ((local_34 != (byte *)0x0) && (3 < __n && uVar6 >> 5 == 2)) {
      if (((pbVar2[-1] & 3) != 0) ||
         ((uVar6 = (uint)pbVar2[1], 0xe < uVar6 - 1 || (iVar8 = uVar6 + __n, 0xf < iVar8 + 3U)))) {
LAB_0001db98:
        uVar16 = 0xffffffff;
        uVar7 = 1;
        goto LAB_0001db9e;
      }
      bVar5 = *pbVar14;
      pbVar9 = pbVar2 + 2;
      pbVar2[-1] = bVar5;
      if (iVar3 == -1) {
        *pbVar2 = bVar5;
        pbVar2[1] = bVar5;
      }
      else {
        *pbVar2 = pbVar14[1];
        if (iVar3 == -2) {
          bVar5 = *pbVar14;
        }
        else {
          bVar5 = pbVar14[2];
        }
        pbVar2[1] = bVar5;
      }
      *local_34 = (char)iVar8 + 3;
      bVar5 = *pbVar14;
      param_1 = local_34;
LAB_0001d9e6:
      __n = iVar8 + 6;
      *pbVar11 = bVar5;
      pbVar1 = pbVar11 + 3;
      pbVar11[1] = pbVar14[1];
      pbVar11[2] = pbVar14[2];
      goto LAB_0001d906;
    }
  }
LAB_0001dbdc:
  uVar16 = 0xffffffff;
LAB_0001db9e:
  *pbVar11 = *pbVar14;
  pbVar1 = pbVar11 + 1;
  *pbVar1 = pbVar14[1];
  pbVar9 = pbVar14 + 2;
  do {
    pbVar2 = pbVar9 + 1;
    pbVar1 = pbVar1 + 1;
    *pbVar1 = *pbVar9;
    pbVar9 = pbVar2;
  } while (pbVar2 != pbVar14 + uVar7 + 2);
  pbVar1 = pbVar11 + uVar7 + 2;
  do {
    param_1 = pbVar15;
    if (uVar16 != 0xffffffff) {
LAB_0001daf4:
      bVar17 = pbVar13 <= pbVar1;
      if (pbVar1 <= pbVar13) {
        bVar17 = pbVar12 <= param_1;
      }
      bVar17 = !bVar17;
      goto LAB_0001d8de;
    }
LAB_0001dae4:
    local_34 = pbVar15 + -2;
    __n = *local_34 & 3;
    uVar7 = __n;
    param_1 = pbVar15;
    if ((*local_34 & 3) == 0) goto LAB_0001daf4;
LAB_0001da16:
    pbVar9 = pbVar1 + -1;
    pbVar10 = pbVar15 + uVar7;
    pbVar14 = pbVar15;
    do {
      pbVar4 = pbVar14;
      pbVar14 = pbVar4 + 1;
      pbVar9 = pbVar9 + 1;
      *pbVar9 = *pbVar4;
    } while (pbVar14 != pbVar10);
    pbVar11 = pbVar1 + uVar7;
    pbVar2 = pbVar15 + uVar7 + 1;
    bVar17 = pbVar13 == pbVar11;
    if (pbVar13 >= pbVar11) {
      bVar17 = pbVar12 == pbVar2;
    }
    if ((pbVar13 < pbVar11 || pbVar12 < pbVar2) || bVar17) goto LAB_0001dc3c;
    bVar5 = *pbVar14;
    uVar6 = (uint)bVar5;
    if (0xf < uVar6) goto LAB_0001d94e;
    pbVar15 = pbVar4 + 3;
    iVar8 = (uint)(bVar5 >> 2) + (uint)pbVar4[2] * 4;
    pbVar2 = pbVar1 + ((uVar7 - 1) - iVar8);
    if (local_34 == (byte *)0x0) {
LAB_0001dc70:
      uVar16 = 0xffffffff;
    }
    else {
      if (__n != 1 || (bVar5 & 3) != 0) {
        if ((bVar5 & 3) == 0) goto LAB_0001dcfa;
        goto LAB_0001dc70;
      }
      if (pbVar4[3] < 0x10) {
LAB_0001dcfa:
        uVar6 = (uint)pbVar10[2];
        if ((0xe < uVar6 - 1) || (iVar3 = uVar6 + __n, 0xf < iVar3 + 2U)) goto LAB_0001dc70;
        pbVar9 = pbVar10 + 3;
        *local_34 = *local_34 & 0xfc;
        bVar5 = *pbVar2;
        pbVar10[1] = bVar5;
        if (iVar8 != 0) {
          bVar5 = pbVar2[1];
        }
        pbVar10[2] = bVar5;
        param_1 = local_34 + 2;
        if (__n != 0) {
          memmove(local_34 + 3,param_1,__n);
        }
        local_34[2] = (char)iVar3 + 2;
        pbVar1 = pbVar11 + 2;
        *pbVar11 = *pbVar2;
        __n = iVar3 + 5;
        pbVar11[1] = pbVar2[1];
        goto LAB_0001d906;
      }
      *local_34 = *local_34 & 0xfc | 3;
      bVar5 = *pbVar2;
      *pbVar14 = bVar5;
      if (iVar8 == 0) {
        pbVar4[2] = bVar5;
        __n = 3;
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
        __n = 3;
        pbVar4[2] = pbVar2[1];
      }
    }
    pbVar1 = pbVar11 + 2;
    *pbVar11 = *pbVar2;
    pbVar11[1] = pbVar2[1];
  } while( true );
}
