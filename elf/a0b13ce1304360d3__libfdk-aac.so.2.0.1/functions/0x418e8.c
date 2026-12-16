// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_000a90b0、FUN_000417e0、FUN_00041718、FUN_00041798，操作全局量 LAB_00041960、LAB_00041d94，根据条件分支处理，包含循环遍历。
// 名称：FUN_000418e8
// 地址：0x418e8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_000418e8(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                int param_7,int *param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  short *psVar15;
  short sVar16;
  int local_128;
  int local_124;
  int local_120;
  int local_108;
  int local_104;
  int local_100;
  uint local_fc;
  uint local_f8 [53];

  if (param_5 == 0xf0) {
LAB_00041960:
    uVar4 = param_5 << 1;
    iVar13 = param_2 << 1;
  }
  else {
    uVar4 = param_5;
    iVar13 = param_2;
    if ((int)param_5 < 0xf1) {
      if ((param_5 - 0x78 & 0xfffffff7) == 0) {
        uVar4 = param_5 << 2;
        iVar13 = param_2 << 2;
      }
    }
    else if (param_5 == 0x100) goto LAB_00041960;
  }
  FUN_000a8b30(param_8,0x74c);
  param_8[0x37] = param_9;
  param_8[0x1d0] = param_5;
  uVar10 = 0;
  if (param_6 != 0) {
    iVar1 = FUN_000a90b0(param_1,param_3);
    uVar10 = (uint)(iVar1 < 5);
  }
  piVar11 = param_8 + 3;
  param_8[0x1d1] = uVar10;
  param_8[0x1d2] = param_7;
  iVar1 = FUN_000417e0(iVar13,param_4,uVar4,piVar11,param_8);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = *param_8;
  iVar14 = param_8[iVar1 + 3];
  if (iVar1 < 1) {
LAB_00041d94:
    if (param_4 == 2) {
      param_8[0x6b] = 2;
      *(undefined2 *)(param_8 + 0x6c) = 0x148;
      goto LAB_00041db2;
    }
LAB_00041a10:
    if (param_1 < 0x4e21) {
      local_128 = 0x30000000;
    }
    else {
      local_128 = 0x40000000;
    }
    if (0 < iVar1) {
      local_120 = 0x60000000;
      goto LAB_00041a32;
    }
    param_8[0x6f] = 1999999999;
    param_8[0x6b] = 2;
    *(undefined2 *)(param_8 + 0x6c) = 0x148;
LAB_00041a9c:
    iVar14 = FUN_000a90b0(param_3 * param_5 * 2,param_2);
    param_8[0x6d] = iVar14;
    param_8[0x6e] = 0xc;
  }
  else {
    puVar12 = local_f8;
    piVar9 = piVar11;
    do {
      iVar2 = FUN_00041718(iVar14,*piVar9,param_2);
      piVar9 = piVar9 + 1;
      iVar3 = FUN_00041718(iVar14,*piVar9,param_2);
      uVar4 = (iVar3 >> 1) + (iVar2 >> 1);
      if (0x2fffffff < (int)uVar4) {
        uVar4 = 0x30000000;
      }
      puVar12 = puVar12 + 1;
      *puVar12 = uVar4;
    } while (piVar11 + iVar1 != piVar9);
    iVar1 = *param_8;
    if (iVar1 < 1) goto LAB_00041d94;
    piVar9 = piVar11;
    do {
      piVar8 = piVar9 + 1;
      piVar9[0x35] = (piVar9[1] - *piVar9) * 0x547062;
      piVar9 = piVar8;
    } while (piVar11 + iVar1 != piVar8);
    if (param_4 != 2) goto LAB_00041a10;
    local_120 = 0x40000000;
    local_128 = 0x30000000;
LAB_00041a32:
    puVar12 = local_f8;
    piVar9 = param_8 + 0x6f;
    iVar14 = 0;
    do {
      puVar12 = puVar12 + 1;
      if (iVar14 == 0) {
        param_8[0xa3] = 0;
        param_8[iVar1 + 0x4000006f] = 0;
        param_8[0x109] = 0;
        param_8[iVar1 + 0x400000d5] = 0;
      }
      else {
        iVar3 = *puVar12 - puVar12[-1];
        iVar2 = FUN_00041798((int)((ulonglong)((longlong)iVar3 * 0x30000000) >> 0x20) << 1);
        piVar9[0x34] = iVar2;
        iVar2 = FUN_00041798((int)((ulonglong)((longlong)iVar3 * 0x60000000) >> 0x20) << 1);
        *piVar9 = iVar2;
        iVar2 = FUN_00041798((int)((ulonglong)((longlong)local_128 * (longlong)iVar3) >> 0x20) << 1)
        ;
        piVar9[0x9a] = iVar2;
        iVar2 = FUN_00041798((int)((ulonglong)((longlong)local_120 * (longlong)iVar3) >> 0x20) << 1)
        ;
        piVar9[0x66] = iVar2;
      }
      iVar14 = iVar14 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar14 < iVar1);
    param_8[0x6f] = 1999999999;
    param_8[0x6b] = 2;
    *(undefined2 *)(param_8 + 0x6c) = 0x148;
    iVar1 = *param_8;
    if (param_4 != 2) goto LAB_00041a9c;
LAB_00041db2:
    uVar4 = param_5 + 7 & (int)param_5 >> 0x20;
    if (param_5 < 0xfffffff9) {
      uVar4 = param_5;
    }
    iVar14 = FUN_000a90b0(param_3 * ((int)uVar4 >> 3) * 2,param_2);
    param_8[0x6e] = 0;
    param_8[0x6f] = 0x1dcd64f;
    param_8[0x6d] = iVar14;
  }
  if (iVar1 < 1) {
    iVar14 = 1;
    iVar3 = 4;
    iVar2 = 0;
  }
  else {
    piVar8 = param_8 + 2;
    iVar14 = 0;
    piVar9 = piVar8;
    do {
      piVar9 = piVar9 + 1;
      if (param_8[0x6d] <= *piVar9) {
        if (iVar14 < 1) {
          iVar14 = 1;
        }
        goto LAB_00041adc;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != iVar1);
    iVar14 = iVar1;
LAB_00041adc:
    iVar2 = 0;
    do {
      piVar8 = piVar8 + 1;
      if (param_8[0x6e] <= *piVar8) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar1);
    if (iVar14 < iVar2) {
      iVar14 = iVar2;
    }
    iVar3 = iVar14 << 2;
  }
  param_8[1] = iVar14;
  param_8[2] = iVar2;
  iVar14 = param_8[iVar1 + 3];
  iVar1 = FUN_00041718(iVar14,*(undefined4 *)((int)piVar11 + iVar3),iVar13);
  if (0x2fffffff < iVar1) {
    iVar1 = 0x30000000;
  }
  uVar5 = FUN_000a46ec(iVar1,0x32000000,&local_108);
  local_108 = 0x1f - local_108;
  iVar1 = FUN_000a46ec(param_1,iVar13,&local_104);
  iVar1 = (int)((ulonglong)
                ((longlong)((int)((ulonglong)((longlong)iVar1 * 0x4b851eb8) >> 0x20) << 1) *
                0x624dd2f2) >> 0x20) << 1;
  if (iVar14 == 0x200) {
    local_104 = 0x1a - local_104;
    goto LAB_00041b8c;
  }
  if (iVar14 < 0x201) {
    if (iVar14 == 0x80) {
      local_104 = 0x1c - local_104;
      goto LAB_00041b8c;
    }
    if (iVar14 == 0x1e0) {
      local_104 = 0x1a - local_104;
      iVar1 = (int)((ulonglong)((longlong)iVar1 * 0x78000000) >> 0x20) << 1;
      goto LAB_00041b8c;
    }
  }
  else if (iVar14 == 0x400) {
    local_104 = 0x19 - local_104;
    goto LAB_00041b8c;
  }
  local_104 = 0x23 - local_104;
LAB_00041b8c:
  if (param_4 == 2) {
    iVar1 = (int)((ulonglong)((longlong)iVar1 * 0x60000000) >> 0x20) << 1;
    local_104 = local_104 + -1;
  }
  iVar1 = FUN_000a46ec(iVar1,uVar5,&local_100);
  local_124 = 0x3126e9;
  iVar2 = (local_104 - local_108) - local_100;
  piVar9 = piVar11;
  do {
    iVar6 = FUN_00041718(iVar14,piVar9[1],iVar13);
    iVar7 = FUN_00041718(iVar14,*piVar9,iVar13);
    piVar8 = piVar9 + 1;
    uVar5 = FUN_000a46ec((int)((ulonglong)((longlong)iVar1 * (longlong)(iVar6 - iVar7)) >> 0x20) <<
                         1,*piVar8 - *piVar9,&local_100);
    iVar6 = FUN_000a4858(uVar5,local_100 - (iVar2 + 0x19),&local_fc);
    local_fc = 0x1f - local_fc;
    uVar4 = local_fc;
    if (0x1d < (int)local_fc) {
      uVar4 = 0x1e;
    }
    uVar10 = local_fc;
    if (-1 < (int)local_fc) {
      uVar10 = 0x1f - uVar4;
    }
    local_f8[0] = uVar4 - 1;
    if (-1 < (int)local_fc) {
      iVar7 = 0x60000000 >> (uVar10 & 0xff);
    }
    else {
      iVar7 = 0;
    }
    iVar7 = ((iVar6 >> (local_fc - uVar4 & 0xff)) >> 1) - iVar7;
    if ((int)local_f8[0] < 1) {
      iVar6 = 0;
    }
    else {
      iVar6 = 1 << (local_f8[0] & 0xff);
    }
    if (iVar7 < iVar6) {
      iVar7 = iVar6;
    }
    iVar6 = FUN_000a46ec(iVar6,iVar7,local_f8);
    sVar16 = -0x8000;
    if (0x1e < (int)(0x1f - local_f8[0])) {
      iVar6 = iVar6 >> (1 - local_f8[0] & 0xff);
    }
    if (iVar6 < 0x3126e9) {
      iVar6 = local_124;
    }
    uVar4 = 0;
    if (0x33333332 < iVar6) {
      iVar6 = 0x33333333;
    }
    iVar7 = LZCOUNT(iVar6 << 1);
    uVar10 = 1 - iVar7;
    iVar7 = -0x80000000 - ((iVar6 << 1) << (iVar7 - 1U & 0xff));
    iVar6 = iVar7;
    psVar15 = &DAT_000b99ae;
    while( true ) {
      uVar4 = (uint)((uint6)((int6)iVar6 * (int6)sVar16 + (int6)(int)uVar4 * 0x10000) >> 0x10);
      iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar7) >> 0x20) << 1;
      if (psVar15 == (short *)&UNK_000b99c0) break;
      sVar16 = *psVar15;
      psVar15 = psVar15 + 1;
    }
    iVar6 = (int)((longlong)(int)uVar4 * 0x71547653 + ((ulonglong)uVar4 << 0x20) >> 0x20);
    if (uVar10 == 0) {
      uVar4 = 5;
LAB_00041d1a:
      iVar6 = iVar6 >> (uVar4 & 0xff);
    }
    else {
      if ((int)uVar10 < 0) {
        uVar4 = ~uVar10;
      }
      else {
        uVar4 = uVar10;
      }
      iVar7 = LZCOUNT(uVar4);
      iVar6 = (iVar6 >> (0x20U - iVar7 & 0xff)) + (uVar10 << (iVar7 - 2U & 0xff));
      if ((int)(0x1bU - iVar7) < 1) {
        uVar4 = iVar7 - 0x1b;
        goto LAB_00041d1a;
      }
      iVar6 = iVar6 << (0x1bU - iVar7 & 0xff);
    }
    piVar9[0x139] = iVar6;
    piVar9 = piVar8;
    local_f8[0] = 0x1f - local_f8[0];
    if ((int *)((int)piVar11 + iVar3) == piVar8) {
      return 0;
    }
  } while( true );
}
