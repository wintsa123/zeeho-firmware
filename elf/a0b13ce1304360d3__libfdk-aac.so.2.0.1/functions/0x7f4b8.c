// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009c43c、FUN_000a866c、memcpy、FUN_0009b0cc、FUN_0009cffc，操作全局量 DAT_000c0156、UNK_000c016b，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007f4b8
// 地址：0x7f4b8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007f4b8(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  size_t __n;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int aiStack_4b0 [16];
  undefined1 auStack_470 [244];
  undefined1 local_37c [40];
  undefined1 auStack_354 [244];
  undefined1 local_260 [284];
  undefined1 local_144 [288];

  iVar5 = param_2[6];
  iVar10 = param_3[6];
  piVar4 = aiStack_4b0 + 3;
  piVar8 = (int *)(iVar5 + -4);
  do {
    piVar1 = piVar8 + 1;
    if ((int)param_6 < 1) {
      piVar4[-3] = *piVar1 >> (-param_6 & 0xff);
      iVar7 = *(int *)((int)piVar8 + iVar10 + (4 - iVar5)) >> (-param_6 & 0xff);
    }
    else {
      piVar4[-3] = *piVar1 << (param_6 & 0xff);
      iVar7 = *(int *)((int)piVar8 + iVar10 + (4 - iVar5)) << (param_6 & 0xff);
    }
    *piVar4 = iVar7;
    piVar4 = piVar4 + 1;
    piVar8 = piVar1;
  } while (piVar1 != (int *)(iVar5 + 8));
  piVar4 = aiStack_4b0 + 6;
  FUN_0009c43c(param_1 + 0x470,aiStack_4b0,aiStack_4b0 + 3,piVar4,local_37c);
  FUN_000a866c(auStack_470,*param_2 + 0xc,param_9 + -3,param_7);
  FUN_000a866c(auStack_354,*param_3 + 0xc,param_9 + -3,param_7);
  iVar5 = (param_9 + 7) * 4;
  iVar10 = iVar5 + -0x1c;
  FUN_000a866c(piVar4 + param_9 + 7,*param_2 + iVar10,param_10 - param_9,param_8);
  FUN_000a866c(local_37c + iVar5,*param_3 + iVar10,param_10 - param_9,param_8);
  iVar5 = (param_10 + 7) * 4;
  __n = (0x40 - param_10) * 4;
  iVar10 = iVar5 + -0x1c;
  memcpy(piVar4 + param_10 + 7,(void *)(*param_2 + iVar10),__n);
  memcpy(local_37c + iVar5,(void *)(*param_3 + iVar10),__n);
  FUN_0009b0cc(param_1 + 0x530,piVar4,local_37c,local_260,local_144,0);
  piVar8 = (int *)(*(int *)(param_1 + 0x33b0) + -4);
  pbVar9 = &DAT_000c0156;
  uVar11 = 0;
  uVar14 = 1;
  while( true ) {
    piVar1 = piVar8 + 1;
    iVar13 = *piVar1 + piVar8[0x59];
    iVar7 = piVar8[0x17] + piVar8[0x6f];
    iVar5 = piVar8[0x2d] + piVar8[0x85];
    *piVar1 = iVar13;
    iVar10 = piVar8[0x9b] + piVar8[0x43];
    piVar8[0x17] = iVar7;
    piVar8[0x2d] = iVar5;
    piVar8[0x43] = iVar10;
    if (uVar11 < uVar14) {
      piVar6 = piVar4 + uVar11 + 0x3fffffff;
      while( true ) {
        piVar2 = piVar6 + 1;
        iVar12 = *piVar2;
        *piVar2 = (int)((longlong)iVar5 * (longlong)piVar6[0x8f] +
                        ((longlong)iVar13 * (longlong)iVar12 & 0xffffffff00000000U) >> 0x20) << 1;
        piVar6[0x8f] = (int)((longlong)iVar10 * (longlong)piVar6[0x8f] +
                             ((longlong)iVar7 * (longlong)iVar12 & 0xffffffff00000000U) >> 0x20) <<
                       1;
        iVar5 = piVar6[0x48];
        iVar7 = piVar8[0x17];
        iVar10 = piVar8[0x43];
        piVar6[0x48] = (int)((longlong)piVar8[0x2d] * (longlong)piVar6[0xd6] +
                             ((longlong)*piVar1 * (longlong)iVar5 & 0xffffffff00000000U) >> 0x20) <<
                       1;
        piVar6[0xd6] = (int)((longlong)iVar10 * (longlong)piVar6[0xd6] +
                             ((longlong)iVar7 * (longlong)iVar5 & 0xffffffff00000000U) >> 0x20) << 1
        ;
        if (aiStack_4b0 + (short)uVar14 + 5 == piVar2) break;
        iVar10 = piVar8[0x43];
        iVar13 = *piVar1;
        iVar7 = piVar8[0x17];
        iVar5 = piVar8[0x2d];
        piVar6 = piVar2;
      }
    }
    if (pbVar9 == &UNK_000c016b) break;
    bVar3 = *pbVar9;
    piVar8 = piVar1;
    pbVar9 = pbVar9 + 1;
    uVar11 = uVar14;
    uVar14 = (uint)bVar3;
  }
  FUN_0009cffc(param_1 + 0x518,piVar4,local_37c,*param_2,*param_3);
  FUN_0009cffc(param_1 + 0x524,local_260,local_144,param_4,param_5);
  return;
}
