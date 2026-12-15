// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4730、FUN_000a4654、FUN_000a46ec、FUN_000a4688、LZCOUNT，操作全局量 LAB_00035638、LAB_000354d2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035304
// 地址：0x35304
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00035304(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,int param_6,
                 int *param_7,uint *param_8,int *param_9,uint *param_10)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint local_30;
  uint local_2c [2];

  local_30 = 0;
  if (param_4 == 2) {
    iVar9 = 0x7fffffff;
    param_7 = param_7 + 8;
    iVar10 = 0x2e8ba2e9;
    if (param_1 < param_2) goto LAB_00035638;
    iVar1 = 0x7fffffff;
  }
  else {
    iVar9 = 0x55555554;
    iVar10 = 0x3bbbbbba;
    if (param_1 < param_2) {
LAB_00035638:
      iVar1 = FUN_000a4730(param_1);
    }
    else {
      iVar1 = 0x7fffffff;
    }
  }
  uVar4 = *param_8;
  iVar7 = *param_7;
  iVar8 = iVar7;
  if (iVar7 < iVar1) {
    iVar8 = iVar1;
  }
  if (param_7[1] < iVar8) {
    iVar8 = param_7[1] - iVar7;
  }
  else {
    iVar8 = iVar8 - iVar7;
  }
  iVar7 = param_7[4];
  iVar10 = param_7[3] + (int)((ulonglong)((longlong)iVar8 * (longlong)iVar10) >> 0x20) * -2;
  iVar8 = param_7[6];
  uVar6 = uVar4;
  if ((int)uVar4 < (int)param_3) {
    uVar6 = param_3;
  }
  if (iVar1 < iVar7) {
    iVar1 = iVar7;
  }
  if (param_7[5] < iVar1) {
    iVar1 = param_7[5] - iVar7;
  }
  else {
    iVar1 = iVar1 - iVar7;
  }
  uVar5 = param_8[1];
  if ((int)uVar5 < (int)uVar6) {
    iVar7 = uVar5 - uVar4;
  }
  else {
    iVar7 = uVar6 - uVar4;
  }
  iVar7 = FUN_000a4654(iVar7,uVar5 - uVar4,0x1f);
  iVar2 = FUN_000a46ec(param_1,param_5,&local_30);
  iVar9 = (int)((longlong)iVar7 *
                (longlong)
                (iVar8 + (int)((ulonglong)((longlong)iVar1 * (longlong)iVar9) >> 0x20) * 2 + iVar10)
                + ((ulonglong)(0x3fffffff - (iVar10 >> 1)) << 0x20) >> 0x20);
  if ((int)local_30 < 0) {
    uVar4 = -local_30;
    local_30 = 1;
    iVar10 = ((iVar2 >> (uVar4 & 0xff)) >> 1) + 0x2cccccc0;
    uVar4 = local_30;
    if (iVar9 <= iVar10) goto LAB_000354d2;
LAB_000357e0:
    iVar9 = iVar10;
    uVar6 = 7 - local_30;
    uVar4 = local_30;
LAB_000354d6:
    iVar1 = iVar9 >> (uVar6 & 0xff);
  }
  else {
    uVar4 = local_30 + 1;
    iVar10 = (0x59999980 >> (uVar4 & 0xff)) + (iVar2 >> 1);
    if (iVar9 >> (local_30 & 0xff) <= iVar10) {
LAB_000354d2:
      local_30 = uVar4;
      uVar6 = 6;
      uVar4 = 1;
      goto LAB_000354d6;
    }
    uVar6 = local_30 - 6;
    local_30 = uVar4;
    if ((int)uVar6 < 1) goto LAB_000357e0;
    iVar1 = iVar10 << (uVar6 & 0xff);
    iVar9 = iVar10;
  }
  if (param_6 < iVar1) {
    uVar4 = 7;
    iVar9 = param_6;
  }
  uVar6 = FUN_000a4688(0x15555560,param_3,local_2c);
  if ((int)local_2c[0] < 0) {
    if ((int)local_2c[0] < -0x1f) {
      iVar10 = 0;
    }
    else {
      iVar10 = ((int)uVar6 >> (~local_2c[0] & 0xff)) + 1 >> 1;
    }
LAB_00035438:
    uVar5 = param_8[1];
    if ((int)param_3 <= (int)uVar5) goto LAB_0003543e;
LAB_000354f4:
    uVar6 = FUN_000a4688(0x26666680,param_3 - uVar5,local_2c);
    if ((int)local_2c[0] < 0) {
      if ((int)local_2c[0] < -0x1f) {
        iVar1 = 0;
      }
      else {
        iVar1 = ((int)uVar6 >> (~local_2c[0] & 0xff)) + 1 >> 1;
      }
    }
    else if ((int)local_2c[0] < LZCOUNT(uVar6 ^ (int)uVar6 >> 0x1f)) {
      iVar1 = uVar6 << (local_2c[0] & 0xff);
      if (iVar1 < -0x7fffffff) {
        iVar1 = -0x7fffffff;
      }
    }
    else {
      iVar1 = -0x7fffffff;
      if (0 < (int)uVar6) {
        iVar1 = 0x7fffffff;
      }
    }
    *param_8 = iVar1 + *param_8;
    uVar6 = FUN_000a4688(0x7fffffff,param_3 - uVar5,local_2c);
    if ((int)local_2c[0] < 0) {
      if ((int)local_2c[0] < -0x1f) {
        iVar1 = 0;
      }
      else {
        iVar1 = ((int)uVar6 >> (~local_2c[0] & 0xff)) + 1 >> 1;
      }
    }
    else if ((int)local_2c[0] < LZCOUNT(uVar6 ^ (int)uVar6 >> 0x1f)) {
      iVar1 = uVar6 << (local_2c[0] & 0xff);
      if (iVar1 < -0x7fffffff) {
        iVar1 = -0x7fffffff;
      }
    }
    else {
      iVar1 = -0x7fffffff;
      if (0 < (int)uVar6) {
        iVar1 = 0x7fffffff;
      }
    }
    uVar6 = iVar1 + param_8[1];
    uVar5 = *param_8;
    param_8[1] = uVar6;
    if (iVar10 <= (int)(uVar6 - uVar5)) goto LAB_000356c8;
  }
  else {
    if ((int)local_2c[0] < LZCOUNT(uVar6 ^ (int)uVar6 >> 0x1f)) {
      iVar10 = uVar6 << (local_2c[0] & 0xff);
      if (iVar10 < -0x7fffffff) {
        iVar10 = -0x7fffffff;
      }
      goto LAB_00035438;
    }
    uVar5 = param_8[1];
    iVar10 = -0x7fffffff;
    if (0 < (int)uVar6) {
      iVar10 = 0x7fffffff;
    }
    if ((int)uVar5 < (int)param_3) goto LAB_000354f4;
LAB_0003543e:
    uVar6 = *param_8;
    if ((int)param_3 < (int)uVar6) {
      uVar5 = FUN_000a4688(0x11eb8520,uVar6 - param_3,local_2c);
      if ((int)local_2c[0] < 0) {
        if ((int)local_2c[0] < -0x1f) {
          iVar1 = 0;
        }
        else {
          iVar1 = ((int)uVar5 >> (~local_2c[0] & 0xff)) + 1 >> 1;
        }
      }
      else if ((int)local_2c[0] < LZCOUNT(uVar5 ^ (int)uVar5 >> 0x1f)) {
        iVar1 = uVar5 << (local_2c[0] & 0xff);
        if (iVar1 < -0x7fffffff) {
          iVar1 = -0x7fffffff;
        }
      }
      else if ((int)uVar5 < 1) {
        iVar1 = -0x7fffffff;
      }
      else {
        iVar1 = 0x7fffffff;
      }
      *param_8 = *param_8 - iVar1;
      uVar6 = FUN_000a4688(0x8f5c290,uVar6 - param_3,local_2c);
      if ((int)local_2c[0] < 0) goto LAB_000354a0;
LAB_0003569a:
      if ((int)local_2c[0] < LZCOUNT(uVar6 ^ (int)uVar6 >> 0x1f)) {
        iVar1 = uVar6 << (local_2c[0] & 0xff);
        if (iVar1 < -0x7fffffff) {
          iVar1 = -0x7fffffff;
        }
      }
      else if ((int)uVar6 < 1) {
        iVar1 = -0x7fffffff;
      }
      else {
        iVar1 = 0x7fffffff;
      }
    }
    else {
      uVar6 = FUN_000a4688(0x26666680,param_3 - uVar6,local_2c);
      if ((int)local_2c[0] < 0) {
        if ((int)local_2c[0] < -0x1f) {
          iVar1 = 0;
        }
        else {
          iVar1 = ((int)uVar6 >> (~local_2c[0] & 0xff)) + 1 >> 1;
        }
      }
      else if ((int)local_2c[0] < LZCOUNT(uVar6 ^ (int)uVar6 >> 0x1f)) {
        iVar1 = uVar6 << (local_2c[0] & 0xff);
        if (iVar1 < -0x7fffffff) {
          iVar1 = -0x7fffffff;
        }
      }
      else if ((int)uVar6 < 1) {
        iVar1 = -0x7fffffff;
      }
      else {
        iVar1 = 0x7fffffff;
      }
      *param_8 = *param_8 + iVar1;
      uVar6 = FUN_000a4688(0x8f5c290,param_8[1] - param_3,local_2c);
      if (-1 < (int)local_2c[0]) goto LAB_0003569a;
LAB_000354a0:
      if ((int)local_2c[0] < -0x1f) {
        iVar1 = 0;
      }
      else {
        iVar1 = ((int)uVar6 >> (~local_2c[0] & 0xff)) + 1 >> 1;
      }
    }
    uVar6 = param_8[1] - iVar1;
    uVar5 = *param_8;
    param_8[1] = uVar6;
    if (iVar10 <= (int)(uVar6 - uVar5)) goto LAB_000356c8;
  }
  uVar5 = param_3 - uVar5 & ~((int)(param_3 - uVar5) >> 0x1f);
  uVar6 = uVar6 - param_3 & ~((int)(uVar6 - param_3) >> 0x1f);
  iVar1 = uVar5 + uVar6;
  uVar3 = FUN_000a4730(uVar6,iVar1);
  uVar6 = FUN_000a4688(uVar3,iVar10,local_2c);
  if ((int)local_2c[0] < 0) {
    uVar11 = param_3;
    if (-0x20 < (int)local_2c[0]) {
      uVar11 = param_3 + (((int)uVar6 >> (~local_2c[0] & 0xff)) + 1 >> 1);
    }
  }
  else if ((int)local_2c[0] < LZCOUNT(uVar6 ^ (int)uVar6 >> 0x1f)) {
    iVar8 = uVar6 << (local_2c[0] & 0xff);
    if (iVar8 < -0x7fffffff) {
      uVar11 = param_3 + 0x80000001;
    }
    else {
      uVar11 = param_3 + iVar8;
    }
  }
  else if ((int)uVar6 < 1) {
    uVar11 = param_3 + 0x80000001;
  }
  else {
    uVar11 = param_3 + 0x7fffffff;
  }
  uVar3 = FUN_000a4730(uVar5,iVar1);
  uVar6 = FUN_000a4688(uVar3,iVar10,local_2c);
  if ((int)local_2c[0] < 0) {
    if (-0x20 < (int)local_2c[0]) {
      param_3 = param_3 - (((int)uVar6 >> (~local_2c[0] & 0xff)) + 1 >> 1);
    }
  }
  else if ((int)local_2c[0] < LZCOUNT(uVar6 ^ (int)uVar6 >> 0x1f)) {
    iVar10 = uVar6 << (local_2c[0] & 0xff);
    if (iVar10 < -0x7fffffff) {
      param_3 = param_3 + 0x7fffffff;
    }
    else {
      param_3 = param_3 - iVar10;
    }
  }
  else if ((int)uVar6 < 1) {
    param_3 = param_3 + 0x7fffffff;
  }
  else {
    param_3 = param_3 + 0x80000001;
  }
  *param_8 = param_3 & ~((int)param_3 >> 0x1f);
  param_8[1] = uVar11;
LAB_000356c8:
  *param_9 = iVar9;
  *param_10 = uVar4;
  return;
}
