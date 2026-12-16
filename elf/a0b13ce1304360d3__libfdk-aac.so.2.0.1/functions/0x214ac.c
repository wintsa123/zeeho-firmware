// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8b30、FUN_00021160、FUN_000213f4、memcpy、FUN_00021398，操作全局量 LAB_0002153c、LAB_000215e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000214ac
// 地址：0x214ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000214ac(undefined4 *param_1,int param_2,undefined4 *param_3,uint param_4,int param_5,
            uint param_6)

{
  short sVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  short *psVar9;
  undefined4 uVar10;
  short *psVar11;
  undefined4 uVar12;
  short *__dest;
  int iVar13;
  int local_24c;
  undefined2 local_22a;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [260];

  __dest = (short *)(param_2 + 0x510);
  iVar13 = *(int *)(param_2 + 0x50c);
  FUN_000a8b30(auStack_228,0x100);
  puVar2 = (undefined4 *)FUN_000a8b30(auStack_128,0x100);
  uVar8 = param_6 & 1;
  if (param_5 == 0) {
    uVar8 = 1;
  }
  if (uVar8 == 0) {
    if (param_1[0x407] != 0) goto LAB_0002153c;
LAB_000215e2:
    uVar8 = (param_6 ^ 1) & 1;
    if (param_1[0x406] == 0) {
      uVar8 = 0;
    }
    if (uVar8 == 0) goto LAB_00021562;
    if (*(int *)(param_2 + 0x52c) == 2) {
      if (param_1[0x40f] == 2) {
        puVar2 = param_1 + 1;
        if ((int)param_4 < 0x201) {
          uVar7 = 2;
        }
        else {
          uVar7 = 1;
        }
        uVar8 = param_4 + 7 & (int)param_4 >> 0x20;
        if (param_4 < 0x200) {
          uVar8 = param_4;
        }
        uVar3 = *(undefined1 *)((int)param_3 + 9);
        uVar10 = param_3[1];
        *(undefined1 *)(param_2 + 0x52a) = uVar7;
        psVar9 = (short *)(param_1 + 0x401);
        iVar6 = iVar13;
        do {
          FUN_00021160(iVar6,param_3,2,0,auStack_228);
          FUN_00021160(puVar2,param_3,2,0,auStack_128);
          psVar11 = __dest + 1;
          puVar2 = puVar2 + ((int)uVar8 >> 3);
          FUN_000213f4(iVar6,(int)*__dest,(int)*psVar9,__dest,auStack_228,auStack_128,uVar3,uVar10);
          __dest = psVar11;
          psVar9 = psVar9 + 1;
          iVar6 = iVar6 + ((int)uVar8 >> 3) * 4;
        } while (psVar11 != (short *)(param_2 + 0x520));
        uVar10 = 1;
      }
      else {
        uVar8 = param_4 + 7 & (int)param_4 >> 0x20;
        if (param_4 < 0xfffffff9) {
          uVar8 = param_4;
        }
        uVar7 = *(undefined1 *)(param_3 + 2);
        uVar10 = *param_3;
        FUN_00021160(iVar13 + (param_4 - ((int)uVar8 >> 3)) * 4,param_3,2,1,auStack_128);
        puVar2 = (undefined4 *)FUN_00021160(param_1 + 1,param_3,0,0,auStack_228);
        *(undefined1 *)(param_2 + 0x52a) = 0;
        if (0 < (int)param_4) {
          puVar2 = param_1 + param_4;
        }
        *(undefined4 *)(param_2 + 0x52c) = 3;
        if (0 < (int)param_4) {
          puVar5 = (undefined4 *)(iVar13 + -4);
          puVar4 = param_1;
          do {
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
            *puVar5 = *puVar4;
          } while (puVar4 != puVar2);
        }
        iVar6 = (int)*(short *)(param_2 + 0x510);
        while (__dest != (short *)(param_2 + 0x51e)) {
          __dest = __dest + 1;
          sVar1 = *__dest;
          if (iVar6 < sVar1) {
            *(short *)(param_2 + 0x510) = sVar1;
            iVar6 = (int)sVar1;
          }
        }
        FUN_000213f4(iVar13,(int)*(short *)(param_1 + 0x401),iVar6,&local_22a,auStack_228,
                     auStack_128,uVar7,uVar10);
        uVar10 = 1;
        *(undefined2 *)(param_2 + 0x510) = local_22a;
      }
    }
    else {
      local_24c = (int)*(short *)(param_1 + 0x401);
      uVar7 = *(undefined1 *)(param_3 + 2);
      uVar12 = *param_3;
      FUN_00021160(iVar13,param_3,0,0,auStack_228);
      if (param_1[0x40f] == 2) {
        if ((int)param_4 < 0x201) {
          uVar3 = 2;
        }
        else {
          uVar3 = 1;
        }
        *(undefined4 *)(param_2 + 0x52c) = 1;
        *(undefined1 *)(param_2 + 0x52a) = uVar3;
        psVar9 = (short *)((int)param_1 + 0x1006);
        do {
          psVar11 = psVar9 + 1;
          if (local_24c < *psVar9) {
            local_24c = (int)*psVar9;
          }
          psVar9 = psVar11;
        } while (psVar11 != (short *)(param_1 + 0x405));
        FUN_00021160(param_1 + 1,param_3,2,1,auStack_128);
      }
      else {
        *(undefined1 *)(param_2 + 0x52a) = 0;
        *(undefined4 *)(param_2 + 0x52c) = 0;
        FUN_00021160(param_1 + 1,param_3,0,0,auStack_128);
      }
      uVar10 = 1;
      FUN_000213f4(iVar13,(int)*(short *)(param_2 + 0x510),local_24c,__dest,auStack_228,auStack_128,
                   uVar7,uVar12);
    }
  }
  else {
    puVar4 = (undefined4 *)(uint)*(byte *)((int)param_1 + 0x1039);
    if (0 < (int)param_4) {
      puVar2 = param_1 + param_4;
    }
    *(byte *)(param_2 + 0x52a) = *(byte *)((int)param_1 + 0x1039);
    if (0 < (int)param_4) {
      puVar4 = (undefined4 *)(iVar13 + -4);
    }
    *(undefined4 *)(param_2 + 0x52c) = param_1[0x40f];
    if (0 < (int)param_4) {
      puVar5 = param_1;
      do {
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar5;
      } while (puVar5 != puVar2);
    }
    memcpy(__dest,param_1 + 0x401,0x10);
    if (param_1[0x407] != 0) {
LAB_0002153c:
      if (param_6 == 0) {
        uVar8 = param_1[0x411];
        uVar10 = 0;
        goto joined_r0x00021546;
      }
    }
    if (param_5 != 0) goto LAB_000215e2;
LAB_00021562:
    uVar10 = 0;
  }
  FUN_00021398(param_1[0x405],iVar13,param_4);
  param_1[0x405] = param_1[0x405] + 1 & 0x1ff;
  uVar8 = param_1[0x411];
joined_r0x00021546:
  if (uVar8 == 3) {
    *(undefined1 *)(param_2 + 0x529) = 0;
    *(undefined1 *)(param_2 + 0x52a) = *(undefined1 *)((int)param_1 + 0x1039);
    uVar10 = 3;
    if (1 < param_1[0x40f] - 1) {
      uVar10 = 0;
    }
    *(undefined4 *)(param_2 + 0x52c) = uVar10;
    param_1[0x40f] = uVar10;
    FUN_000a8b30(iVar13,param_4 << 2);
    return 1;
  }
  if (uVar8 < 3) {
    if (uVar8 - 1 < 2) {
      uVar10 = 1;
    }
    return uVar10;
  }
  if (uVar8 == 4) {
    uVar10 = 1;
  }
  return uVar10;
}
