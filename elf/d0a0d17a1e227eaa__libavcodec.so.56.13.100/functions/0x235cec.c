// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_002360c0、LAB_00235fbe，根据条件分支处理，读写参数对象字段，使用常量 0x2000、0x1151、0x29cf。
// 名称：FUN_00235cec
// 地址：0x235cec
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00235cec(uint *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  sVar3 = *(short *)((int)param_1 + 2);
  iVar11 = (int)sVar3;
  iVar10 = (int)(short)param_1[1];
  sVar2 = *(short *)((int)param_1 + 6);
  sVar4 = (short)*param_1 + 4;
  iVar5 = (int)sVar4;
  *(short *)param_1 = sVar4;
  if ((sVar3 == 0 && (short)param_1[1] == 0) && sVar2 == 0) {
    if (iVar5 != 0) {
      uVar8 = iVar5 << 2 & 0xffffU | (int)(short)(iVar5 << 2) << 0x10;
      *param_1 = uVar8;
      param_1[1] = uVar8;
    }
  }
  else {
    if (sVar2 == 0) {
      if (iVar11 == 0) {
        iVar11 = (iVar5 + iVar10) * 0x2000;
        iVar7 = (iVar5 - iVar10) * 0x2000;
        iVar5 = iVar11;
        iVar10 = iVar7;
      }
      else {
        iVar6 = (iVar5 - iVar10) * 0x2000;
        iVar5 = (iVar5 + iVar10) * 0x2000;
        iVar7 = iVar6 + sVar3 * -0x1151;
        iVar11 = iVar5 + sVar3 * -0x29cf;
        iVar5 = sVar3 * 0x29cf + iVar5;
        iVar10 = sVar3 * 0x1151 + iVar6;
      }
    }
    else if (iVar11 == 0) {
      iVar6 = (iVar5 - iVar10) * 0x2000;
      iVar5 = (iVar5 + iVar10) * 0x2000;
      iVar7 = iVar6 + sVar2 * 0x29cf;
      iVar11 = iVar5 + sVar2 * -0x1151;
      iVar5 = sVar2 * 0x1151 + iVar5;
      iVar10 = sVar2 * -0x29cf + iVar6;
    }
    else {
      iVar13 = (iVar11 + sVar2) * 0x1151;
      iVar12 = iVar11 * 0x187e + iVar13;
      iVar13 = iVar13 + sVar2 * -0x3b21;
      iVar6 = (iVar5 + iVar10) * 0x2000;
      iVar10 = (iVar5 - iVar10) * 0x2000;
      iVar11 = iVar6 - iVar12;
      iVar7 = iVar10 - iVar13;
      iVar5 = iVar12 + iVar6;
      iVar10 = iVar13 + iVar10;
    }
    *(short *)param_1 = (short)(iVar5 + 0x400 >> 0xb);
    *(short *)((int)param_1 + 2) = (short)(iVar10 + 0x400 >> 0xb);
    *(short *)(param_1 + 1) = (short)(iVar7 + 0x400 >> 0xb);
    *(short *)((int)param_1 + 6) = (short)(iVar11 + 0x400 >> 0xb);
  }
  sVar3 = *(short *)((int)param_1 + 0x12);
  iVar10 = (int)sVar3;
  iVar11 = (int)(short)param_1[5];
  sVar2 = *(short *)((int)param_1 + 0x16);
  iVar5 = (int)(short)param_1[4];
  if ((sVar3 == 0 && (short)param_1[5] == 0) && sVar2 == 0) {
    if (iVar5 != 0) {
      uVar8 = iVar5 << 2 & 0xffffU | (int)(short)(iVar5 << 2) << 0x10;
      param_1[4] = uVar8;
      param_1[5] = uVar8;
    }
  }
  else {
    if (sVar2 == 0) {
      if (iVar10 == 0) {
        iVar7 = (iVar5 + iVar11) * 0x2000;
        iVar6 = (iVar5 - iVar11) * 0x2000;
        iVar5 = iVar7;
        iVar10 = iVar6;
      }
      else {
        iVar6 = (iVar5 - iVar11) * 0x2000;
        iVar7 = (iVar5 + iVar11) * 0x2000;
        iVar10 = sVar3 * 0x1151 + iVar6;
        iVar5 = sVar3 * 0x29cf + iVar7;
        iVar6 = iVar6 + sVar3 * -0x1151;
        iVar7 = iVar7 + sVar3 * -0x29cf;
      }
    }
    else if (iVar10 == 0) {
      iVar10 = (iVar5 - iVar11) * 0x2000;
      iVar5 = (iVar5 + iVar11) * 0x2000;
      iVar6 = iVar10 + sVar2 * 0x29cf;
      iVar7 = iVar5 + sVar2 * -0x1151;
      iVar5 = sVar2 * 0x1151 + iVar5;
      iVar10 = sVar2 * -0x29cf + iVar10;
    }
    else {
      iVar13 = (iVar10 + sVar2) * 0x1151;
      iVar12 = iVar10 * 0x187e + iVar13;
      iVar13 = sVar2 * -0x3b21 + iVar13;
      iVar10 = (iVar5 + iVar11) * 0x2000;
      iVar11 = (iVar5 - iVar11) * 0x2000;
      iVar7 = iVar10 - iVar12;
      iVar6 = iVar11 - iVar13;
      iVar5 = iVar12 + iVar10;
      iVar10 = iVar13 + iVar11;
    }
    *(short *)(param_1 + 5) = (short)(iVar6 + 0x400 >> 0xb);
    *(short *)(param_1 + 4) = (short)(iVar5 + 0x400 >> 0xb);
    *(short *)((int)param_1 + 0x12) = (short)(iVar10 + 0x400 >> 0xb);
    *(short *)((int)param_1 + 0x16) = (short)(iVar7 + 0x400 >> 0xb);
  }
  sVar3 = *(short *)((int)param_1 + 0x22);
  iVar10 = (int)sVar3;
  iVar11 = (int)(short)param_1[9];
  sVar2 = *(short *)((int)param_1 + 0x26);
  iVar5 = (int)(short)param_1[8];
  if ((sVar3 == 0 && (short)param_1[9] == 0) && sVar2 == 0) {
    if (iVar5 != 0) {
      uVar8 = iVar5 << 2 & 0xffffU | (int)(short)(iVar5 << 2) << 0x10;
      param_1[8] = uVar8;
      param_1[9] = uVar8;
    }
  }
  else {
    if (sVar2 == 0) {
      if (iVar10 == 0) {
        iVar7 = (iVar5 + iVar11) * 0x2000;
        iVar6 = (iVar5 - iVar11) * 0x2000;
        iVar5 = iVar7;
        iVar10 = iVar6;
      }
      else {
        iVar6 = (iVar5 - iVar11) * 0x2000;
        iVar7 = (iVar5 + iVar11) * 0x2000;
        iVar10 = sVar3 * 0x1151 + iVar6;
        iVar5 = sVar3 * 0x29cf + iVar7;
        iVar6 = iVar6 + sVar3 * -0x1151;
        iVar7 = iVar7 + sVar3 * -0x29cf;
      }
    }
    else if (iVar10 == 0) {
      iVar10 = (iVar5 - iVar11) * 0x2000;
      iVar5 = (iVar5 + iVar11) * 0x2000;
      iVar6 = iVar10 + sVar2 * 0x29cf;
      iVar7 = iVar5 + sVar2 * -0x1151;
      iVar5 = sVar2 * 0x1151 + iVar5;
      iVar10 = sVar2 * -0x29cf + iVar10;
    }
    else {
      iVar13 = (iVar10 + sVar2) * 0x1151;
      iVar12 = iVar10 * 0x187e + iVar13;
      iVar13 = sVar2 * -0x3b21 + iVar13;
      iVar10 = (iVar5 + iVar11) * 0x2000;
      iVar11 = (iVar5 - iVar11) * 0x2000;
      iVar7 = iVar10 - iVar12;
      iVar6 = iVar11 - iVar13;
      iVar5 = iVar12 + iVar10;
      iVar10 = iVar13 + iVar11;
    }
    *(short *)(param_1 + 9) = (short)(iVar6 + 0x400 >> 0xb);
    *(short *)(param_1 + 8) = (short)(iVar5 + 0x400 >> 0xb);
    *(short *)((int)param_1 + 0x22) = (short)(iVar10 + 0x400 >> 0xb);
    *(short *)((int)param_1 + 0x26) = (short)(iVar7 + 0x400 >> 0xb);
  }
  sVar3 = *(short *)((int)param_1 + 0x32);
  iVar11 = (int)sVar3;
  iVar10 = (int)(short)param_1[0xd];
  sVar2 = *(short *)((int)param_1 + 0x36);
  iVar5 = (int)(short)param_1[0xc];
  if ((sVar3 == 0 && (short)param_1[0xd] == 0) && sVar2 == 0) {
    if (iVar5 != 0) {
      uVar8 = iVar5 << 2 & 0xffffU | (int)(short)(iVar5 << 2) << 0x10;
      param_1[0xc] = uVar8;
      param_1[0xd] = uVar8;
    }
  }
  else {
    if (sVar2 == 0) {
      if (iVar11 == 0) {
        iVar7 = (iVar5 + iVar10) * 0x2000;
        iVar11 = (iVar5 - iVar10) * 0x2000;
        iVar5 = iVar11;
        iVar10 = iVar7;
      }
      else {
        iVar11 = (iVar5 - iVar10) * 0x2000;
        iVar7 = (iVar5 + iVar10) * 0x2000;
        iVar5 = sVar3 * 0x1151 + iVar11;
        iVar11 = iVar11 + sVar3 * -0x1151;
        iVar10 = sVar3 * 0x29cf + iVar7;
        iVar7 = iVar7 + sVar3 * -0x29cf;
      }
    }
    else if (iVar11 == 0) {
      iVar6 = (iVar5 - iVar10) * 0x2000;
      iVar10 = (iVar5 + iVar10) * 0x2000;
      iVar11 = iVar6 + sVar2 * 0x29cf;
      iVar7 = iVar10 + sVar2 * -0x1151;
      iVar5 = sVar2 * -0x29cf + iVar6;
      iVar10 = sVar2 * 0x1151 + iVar10;
    }
    else {
      iVar12 = (iVar11 + sVar2) * 0x1151;
      iVar13 = sVar2 * -0x3b21 + iVar12;
      iVar12 = sVar3 * 0x187e + iVar12;
      iVar6 = (iVar5 + iVar10) * 0x2000;
      iVar5 = (iVar5 - iVar10) * 0x2000;
      iVar7 = iVar6 - iVar12;
      iVar11 = iVar5 - iVar13;
      iVar5 = iVar13 + iVar5;
      iVar10 = iVar12 + iVar6;
    }
    *(short *)(param_1 + 0xc) = (short)(iVar10 + 0x400 >> 0xb);
    *(short *)((int)param_1 + 0x32) = (short)(iVar5 + 0x400 >> 0xb);
    *(short *)(param_1 + 0xd) = (short)(iVar11 + 0x400 >> 0xb);
    *(short *)((int)param_1 + 0x36) = (short)(iVar7 + 0x400 >> 0xb);
  }
  sVar3 = (short)param_1[0xc];
  iVar5 = (int)(short)*param_1;
  sVar2 = (short)param_1[4];
  iVar10 = (int)sVar2;
  iVar11 = (int)(short)param_1[8];
  if (sVar3 == 0) {
    if (iVar10 == 0) {
      sVar9 = (short)((uint)((iVar5 - iVar11) * 0x2000) >> 0x10);
      sVar1 = (short)((uint)((iVar11 + iVar5) * 0x2000) >> 0x10);
      sVar4 = sVar9;
      sVar3 = sVar1;
    }
    else {
      iVar10 = (iVar5 - iVar11) * 0x2000;
      iVar5 = (iVar11 + iVar5) * 0x2000;
      sVar9 = (short)((uint)(iVar10 + sVar2 * 0x1151) >> 0x10);
      sVar4 = (short)((uint)(iVar10 + sVar2 * -0x1151) >> 0x10);
      sVar1 = (short)((uint)(iVar5 + sVar2 * 0x29cf) >> 0x10);
      sVar3 = (short)((uint)(iVar5 + sVar2 * -0x29cf) >> 0x10);
    }
  }
  else if (iVar10 == 0) {
    iVar10 = (iVar5 - iVar11) * 0x2000;
    iVar5 = (iVar11 + iVar5) * 0x2000;
    sVar9 = (short)((uint)(iVar10 + sVar3 * -0x29cf) >> 0x10);
    sVar1 = (short)((uint)(iVar5 + sVar3 * 0x1151) >> 0x10);
    sVar4 = (short)((uint)(iVar10 + sVar3 * 0x29cf) >> 0x10);
    sVar3 = (short)((uint)(iVar5 + sVar3 * -0x1151) >> 0x10);
  }
  else {
    iVar7 = (sVar3 + iVar10) * 0x1151;
    iVar6 = sVar3 * -0x3b21 + iVar7;
    iVar7 = sVar2 * 0x187e + iVar7;
    iVar10 = (iVar11 + iVar5) * 0x2000;
    iVar5 = (iVar5 - iVar11) * 0x2000;
    sVar1 = (short)((uint)(iVar10 + iVar7) >> 0x10);
    sVar3 = (short)((uint)(iVar10 - iVar7) >> 0x10);
    sVar9 = (short)((uint)(iVar5 + iVar6) >> 0x10);
    sVar4 = (short)((uint)(iVar5 - iVar6) >> 0x10);
  }
  sVar2 = *(short *)((int)param_1 + 0x32);
  *(short *)(param_1 + 4) = sVar9 >> 2;
  iVar10 = (int)*(short *)((int)param_1 + 2);
  sVar9 = *(short *)((int)param_1 + 0x12);
  iVar5 = (int)sVar9;
  iVar11 = (int)*(short *)((int)param_1 + 0x22);
  *(short *)param_1 = sVar1 >> 2;
  *(short *)(param_1 + 8) = sVar4 >> 2;
  *(short *)(param_1 + 0xc) = sVar3 >> 2;
  if (sVar2 == 0) {
    if (iVar5 == 0) {
      sVar1 = (short)((uint)((iVar10 - iVar11) * 0x2000) >> 0x10);
      sVar4 = (short)((uint)((iVar11 + iVar10) * 0x2000) >> 0x10);
      sVar3 = sVar1;
      sVar2 = sVar4;
    }
    else {
      iVar5 = sVar9 * 0x1151;
      iVar7 = sVar9 * 0x29cf;
LAB_002360c0:
      iVar6 = (iVar10 - iVar11) * 0x2000;
      iVar10 = (iVar11 + iVar10) * 0x2000;
      sVar1 = (short)((uint)(iVar6 + iVar5) >> 0x10);
      sVar3 = (short)((uint)(iVar6 - iVar5) >> 0x10);
      sVar4 = (short)((uint)(iVar10 + iVar7) >> 0x10);
      sVar2 = (short)((uint)(iVar10 - iVar7) >> 0x10);
    }
  }
  else {
    if (iVar5 == 0) {
      iVar5 = sVar2 * -0x29cf;
      iVar7 = sVar2 * 0x1151;
      goto LAB_002360c0;
    }
    iVar5 = (sVar2 + iVar5) * 0x1151;
    iVar6 = sVar2 * -0x3b21 + iVar5;
    iVar5 = sVar9 * 0x187e + iVar5;
    iVar7 = (iVar11 + iVar10) * 0x2000;
    iVar10 = (iVar10 - iVar11) * 0x2000;
    sVar4 = (short)((uint)(iVar7 + iVar5) >> 0x10);
    sVar2 = (short)((uint)(iVar7 - iVar5) >> 0x10);
    sVar1 = (short)((uint)(iVar10 + iVar6) >> 0x10);
    sVar3 = (short)((uint)(iVar10 - iVar6) >> 0x10);
  }
  sVar9 = (short)param_1[0xd];
  *(short *)((int)param_1 + 0x12) = sVar1 >> 2;
  iVar10 = (int)(short)param_1[1];
  sVar1 = (short)param_1[5];
  iVar5 = (int)sVar1;
  iVar11 = (int)(short)param_1[9];
  *(short *)((int)param_1 + 2) = sVar4 >> 2;
  *(short *)((int)param_1 + 0x22) = sVar3 >> 2;
  *(short *)((int)param_1 + 0x32) = sVar2 >> 2;
  if (sVar9 == 0) {
    if (iVar5 == 0) {
      sVar1 = (short)((uint)((iVar10 - iVar11) * 0x2000) >> 0x10);
      sVar4 = (short)((uint)((iVar11 + iVar10) * 0x2000) >> 0x10);
      sVar3 = sVar1;
      sVar2 = sVar4;
      goto LAB_00235fbe;
    }
    iVar5 = sVar1 * 0x1151;
    iVar7 = sVar1 * 0x29cf;
  }
  else {
    if (iVar5 != 0) {
      iVar5 = (sVar9 + iVar5) * 0x1151;
      iVar6 = sVar9 * -0x3b21 + iVar5;
      iVar5 = sVar1 * 0x187e + iVar5;
      iVar7 = (iVar11 + iVar10) * 0x2000;
      iVar10 = (iVar10 - iVar11) * 0x2000;
      sVar4 = (short)((uint)(iVar7 + iVar5) >> 0x10);
      sVar2 = (short)((uint)(iVar7 - iVar5) >> 0x10);
      sVar1 = (short)((uint)(iVar10 + iVar6) >> 0x10);
      sVar3 = (short)((uint)(iVar10 - iVar6) >> 0x10);
      goto LAB_00235fbe;
    }
    iVar5 = sVar9 * -0x29cf;
    iVar7 = sVar9 * 0x1151;
  }
  iVar6 = (iVar10 - iVar11) * 0x2000;
  iVar10 = (iVar11 + iVar10) * 0x2000;
  sVar1 = (short)((uint)(iVar6 + iVar5) >> 0x10);
  sVar3 = (short)((uint)(iVar6 - iVar5) >> 0x10);
  sVar4 = (short)((uint)(iVar10 + iVar7) >> 0x10);
  sVar2 = (short)((uint)(iVar10 - iVar7) >> 0x10);
LAB_00235fbe:
  sVar9 = *(short *)((int)param_1 + 0x36);
  *(short *)(param_1 + 1) = sVar4 >> 2;
  *(short *)(param_1 + 5) = sVar1 >> 2;
  *(short *)(param_1 + 9) = sVar3 >> 2;
  sVar3 = *(short *)((int)param_1 + 0x16);
  iVar11 = (int)sVar3;
  iVar10 = (int)*(short *)((int)param_1 + 6);
  iVar5 = (int)*(short *)((int)param_1 + 0x26);
  *(short *)(param_1 + 0xd) = sVar2 >> 2;
  if (sVar9 == 0) {
    if (iVar11 == 0) {
      sVar1 = (short)((uint)((iVar10 + iVar5) * 0x2000) >> 0x10);
      sVar4 = (short)((uint)((iVar10 - iVar5) * 0x2000) >> 0x10);
      sVar2 = sVar4;
      sVar3 = sVar1;
    }
    else {
      iVar11 = (iVar10 - iVar5) * 0x2000;
      iVar5 = (iVar10 + iVar5) * 0x2000;
      sVar4 = (short)((uint)(sVar3 * 0x1151 + iVar11) >> 0x10);
      sVar1 = (short)((uint)(sVar3 * 0x29cf + iVar5) >> 0x10);
      sVar2 = (short)((uint)(iVar11 + sVar3 * -0x1151) >> 0x10);
      sVar3 = (short)((uint)(iVar5 + sVar3 * -0x29cf) >> 0x10);
    }
  }
  else if (iVar11 == 0) {
    iVar11 = (iVar10 - iVar5) * 0x2000;
    iVar5 = (iVar10 + iVar5) * 0x2000;
    sVar4 = (short)((uint)(sVar9 * -0x29cf + iVar11) >> 0x10);
    sVar1 = (short)((uint)(sVar9 * 0x1151 + iVar5) >> 0x10);
    sVar2 = (short)((uint)(iVar11 + sVar9 * 0x29cf) >> 0x10);
    sVar3 = (short)((uint)(iVar5 + sVar9 * -0x1151) >> 0x10);
  }
  else {
    iVar6 = (iVar11 + sVar9) * 0x1151;
    iVar7 = sVar9 * -0x3b21 + iVar6;
    iVar6 = sVar3 * 0x187e + iVar6;
    iVar11 = (iVar10 + iVar5) * 0x2000;
    iVar5 = (iVar10 - iVar5) * 0x2000;
    sVar1 = (short)((uint)(iVar6 + iVar11) >> 0x10);
    sVar4 = (short)((uint)(iVar7 + iVar5) >> 0x10);
    sVar2 = (short)((uint)(iVar5 - iVar7) >> 0x10);
    sVar3 = (short)((uint)(iVar11 - iVar6) >> 0x10);
  }
  *(short *)((int)param_1 + 6) = sVar1 >> 2;
  *(short *)((int)param_1 + 0x16) = sVar4 >> 2;
  *(short *)((int)param_1 + 0x26) = sVar2 >> 2;
  *(short *)((int)param_1 + 0x36) = sVar3 >> 2;
  return;
}
