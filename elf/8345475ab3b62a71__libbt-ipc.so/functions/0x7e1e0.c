// 功能：计算 80 点 SBC 合成窗的一个输出样本：对 9 个历史频域系数做加权求和、舍入并饱和到 int16。
// 名称：SynthWindow80_generated
// 地址：0x7e1e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* SynthWindow80_generated(short*, short const*, unsigned int) */

void SynthWindow80_generated(short *param_1,short *param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;

  uVar2 = (param_2[0x14] * -0x5a7f >> 3) + (param_2[0xc] * 0x202b >> 3) +
          (param_2[0x1c] * 0x676f >> 2) + param_2[0x24] * -0x87ea + param_2[0x2c] * 0x125b8 +
          param_2[0x34] * 0x87ea + (param_2[0x3c] * 0x676f >> 2) + (param_2[0x44] * 0x5a7f >> 3) +
          (param_2[0x4c] * 0x202b >> 3);
  if ((int)uVar2 < 0x40000000) {
    if ((int)uVar2 < -0x40007fff) {
      sVar1 = -0x8000;
    }
    else {
      uVar5 = uVar2 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar5 = uVar2 + 0x7fff;
      }
      sVar1 = (short)((uVar5 << 1) >> 0x10);
    }
  }
  else {
    sVar1 = 0x7fff;
  }
  *param_1 = sVar1;
  uVar2 = param_2[0x15] * -0x146d + (param_2[0xb] * 0x726d >> 5) + (param_2[5] * -0xcbf >> 5) +
          (param_2[0x1b] * 0x7873 >> 3) + param_2[0x25] * -0xd31a + param_2[0x2b] * 0xf722 +
          param_2[0x35] * 0x874e + (param_2[0x3b] * 0x6827 >> 2) + (param_2[0x45] * 0x11cb >> 1) +
          (param_2[0x4b] * 0x3083 >> 4);
  uVar5 = (param_2[0xb] * -0x17c7 >> 2) + (param_2[5] * 0x244d >> 3) + param_2[0x15] * 0x26f8 +
          param_2[0x1b] * -0x5a68 + param_2[0x25] * 0x171dc + param_2[0x2b] * 0x8d0e +
          (param_2[0x35] * 0x2d11 >> 1) + param_2[0x3b] * 0xda6 + param_2[0x45] * 0x55a +
          (param_2[0x4b] * 0x2211 >> 7);
  if ((int)uVar2 < 0x40000000) {
    if ((int)uVar2 < -0x40007fff) {
      uVar4 = 0x8000;
    }
    else {
      uVar3 = uVar2 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 + 0x7fff;
      }
      uVar4 = (undefined2)((uVar3 << 1) >> 0x10);
    }
  }
  else {
    uVar4 = 0x7fff;
  }
  uVar2 = uVar5;
  if (0x3fffffff < (int)uVar5) {
    uVar2 = 0x7fff;
  }
  *(undefined2 *)((int)param_1 + (2 << (param_3 & 0xff))) = uVar4;
  if ((int)uVar5 < 0x40000000) {
    if ((int)uVar2 < -0x40007fff) {
      uVar2 = 0x8000;
    }
    else {
      uVar5 = uVar2 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar5 = uVar2 + 0x7fff;
      }
      uVar2 = (int)(uVar5 << 1) >> 0x10;
    }
  }
  param_1[7 << (param_3 & 0xff)] = (short)uVar2;
  uVar2 = (param_2[10] * 0x61a3 >> 5) + (param_2[6] * -0x2891 >> 6) + param_2[0x16] * -0x1350 +
          (param_2[0x1a] * 0x23c9 >> 3) + param_2[0x26] * -0xb42e + param_2[0x2a] * 0xd752 +
          param_2[0x36] * 0x4828 + (param_2[0x3a] * 0x31a1 >> 1) + (param_2[0x46] * 0x185f >> 3) +
          (param_2[0x4a] * 0x2423 >> 4);
  uVar5 = (param_2[10] * -0x2861 >> 4) + (param_2[6] * 0x2b9f >> 4) + param_2[0x16] * 0x1df4 +
          (param_2[0x1a] * -0x778d >> 1) + param_2[0x26] * 0x103e8 + param_2[0x2a] * 0x9544 +
          (param_2[0x36] * 0x5665 >> 4) + (param_2[0x3a] * 0x3fff >> 2) +
          (param_2[0x46] * 0x1d77 >> 3) + (param_2[0x4a] * 0x219b >> 6);
  if ((int)uVar2 < 0x40000000) {
    if ((int)uVar2 < -0x40007fff) {
      sVar1 = -0x8000;
    }
    else {
      uVar3 = uVar2 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 + 0x7fff;
      }
      sVar1 = (short)((uVar3 << 1) >> 0x10);
    }
  }
  else {
    sVar1 = 0x7fff;
  }
  uVar2 = uVar5;
  if (0x3fffffff < (int)uVar5) {
    uVar2 = 0x7fff;
  }
  param_1[2 << (param_3 & 0xff)] = sVar1;
  if ((int)uVar5 < 0x40000000) {
    if ((int)uVar2 < -0x40007fff) {
      uVar2 = 0x8000;
    }
    else {
      uVar5 = uVar2 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar5 = uVar2 + 0x7fff;
      }
      uVar2 = (int)(uVar5 << 1) >> 0x10;
    }
  }
  param_1[6 << (param_3 & 0xff)] = (short)uVar2;
  uVar2 = (param_2[9] * 0x4a8b >> 5) + (param_2[7] * -0x4049 >> 6) + (param_2[0x17] * -0x5c59 >> 2)
          + (param_2[0x19] * -0x7157 >> 4) + param_2[0x27] * -0xc964 + param_2[0x29] * 0xc008 +
          (param_2[0x37] * 0x5e93 >> 1) + (param_2[0x39] * 0x5bad >> 2) +
          (param_2[0x47] * 0x52e7 >> 8) + (param_2[0x49] * 0x6921 >> 6);
  uVar5 = (param_2[9] * -0x20fb >> 7) + (param_2[7] * 0x4211 >> 5) + param_2[0x17] * 0x1cce +
          param_2[0x19] * -0x25a0 + param_2[0x27] * 0xf15c + param_2[0x29] * 0xa03c +
          (param_2[0x37] * -0x4739 >> 3) + (param_2[0x39] * 0x24bd >> 1) +
          (param_2[0x47] * 0x5db >> 1) + (param_2[0x49] * 0x664d >> 7);
  if ((int)uVar2 < 0x40000000) {
    if ((int)uVar2 < -0x40007fff) {
      sVar1 = -0x8000;
    }
    else {
      uVar3 = uVar2 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 + 0x7fff;
      }
      sVar1 = (short)((uVar3 << 1) >> 0x10);
    }
  }
  else {
    sVar1 = 0x7fff;
  }
  uVar2 = uVar5;
  if (0x3fffffff < (int)uVar5) {
    uVar2 = 0x7fff;
  }
  param_1[3 << (param_3 & 0xff)] = sVar1;
  if ((int)uVar5 < 0x40000000) {
    if ((int)uVar2 < -0x40007fff) {
      uVar2 = 0x8000;
    }
    else {
      uVar5 = uVar2 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar5 = uVar2 + 0x7fff;
      }
      uVar2 = (int)(uVar5 << 1) >> 0x10;
    }
  }
  param_1[5 << (param_3 & 0xff)] = (short)uVar2;
  uVar2 = param_2[0x38] * 0x296b +
          param_2[0x18] * -0x2962 + (param_2[8] * 0x28cd >> 4) + param_2[0x28] * 0x15c6c +
          (param_2[0x48] * 0x2543 >> 4);
  if ((int)uVar2 < 0x40000000) {
    if ((int)uVar2 < -0x40007fff) {
      sVar1 = -0x8000;
    }
    else {
      uVar5 = uVar2 & ~((int)uVar2 >> 0x20);
      if ((int)uVar2 < 0) {
        uVar5 = uVar2 + 0x7fff;
      }
      sVar1 = (short)((uVar5 << 1) >> 0x10);
    }
  }
  else {
    sVar1 = 0x7fff;
  }
  param_1[4 << (param_3 & 0xff)] = sVar1;
  return;
}
