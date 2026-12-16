// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_003ac4a4、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00583914，根据条件分支处理。
// 名称：FUN_003b0e94
// 地址：0x3b0e94
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003b0e94(int param_1,uint param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 uint param_7)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  ushort *puVar13;

  iVar8 = *(int *)(param_1 + 0x3c);
  uVar2 = ((int)(uint)*(byte *)((param_2 & 7) + iVar8 + 0x7550) >> (3 - param_7 & 0xff) & 1U) << 1 |
          (int)(uint)*(byte *)(*(int *)(iVar8 + 0x7590) + param_3) >> (3 - param_7 & 0xff) & 1U;
  if (*(char *)(iVar8 + 0x471) == '\0') {
    puVar3 = (undefined *)(param_7 * 0xc + 0x27f7 + uVar2 * 3 + iVar8);
  }
  else {
    puVar3 = &DAT_00583914 + param_7 * 0xc + uVar2 * 3;
  }
  if (param_7 == 3) {
    iVar12 = 0;
    uVar7 = *(uint *)(iVar8 + 0x420);
    uVar4 = *(uint *)(iVar8 + 0x42c);
    iVar5 = *(int *)(iVar8 + 0x41c);
    do {
      while( true ) {
        uVar11 = (uint)(byte)(&DAT_0058074c)[iVar5];
        bVar1 = puVar3[iVar12];
        uVar7 = uVar7 + uVar11;
        iVar6 = iVar5 << uVar11;
        uVar4 = uVar4 << uVar11;
        *(int *)(iVar8 + 0x41c) = iVar6;
        if ((-1 < (int)uVar7) &&
           (puVar13 = *(ushort **)(iVar8 + 0x424), puVar13 < *(ushort **)(iVar8 + 0x428))) {
          *(ushort **)(iVar8 + 0x424) = puVar13 + 1;
          uVar11 = uVar7 & 0xff;
          uVar7 = uVar7 - 0x10;
          uVar4 = uVar4 | ((*puVar13 & 0xff) << 8 | (uint)(*puVar13 >> 8)) << uVar11;
        }
        *(uint *)(iVar8 + 0x420) = uVar7;
        iVar5 = ((int)((uint)bVar1 * (iVar6 + -1)) >> 8) + 1;
        if (uVar4 < (uint)(iVar5 * 0x10000)) break;
        uVar4 = uVar4 + iVar5 * -0x10000;
        *(int *)(iVar8 + 0x41c) = iVar6 - iVar5;
        *(uint *)(iVar8 + 0x42c) = uVar4;
        iVar12 = (int)(char)(&DAT_00583945)[iVar12 * 2];
        iVar5 = iVar6 - iVar5;
        if (iVar12 < 1) goto LAB_003b107a;
      }
      *(int *)(iVar8 + 0x41c) = iVar5;
      *(uint *)(iVar8 + 0x42c) = uVar4;
      iVar12 = (int)(char)(&UNK_00583944)[iVar12 * 2];
    } while (0 < iVar12);
LAB_003b107a:
    iVar12 = -iVar12;
    FUN_003ac4a4(param_1,param_2,param_3,param_4,param_5,param_6,3,iVar12);
  }
  else {
    iVar10 = 4 >> (param_7 & 0xff);
    iVar5 = *(int *)(*(int *)(iVar8 + 0x550) + 0x20);
    iVar6 = *(int *)(*(int *)(iVar8 + 0x550) + 0x24);
    if ((uint)(param_3 + iVar10) < *(uint *)(iVar8 + 0x710)) {
      if (param_2 + iVar10 < *(uint *)(iVar8 + 0x70c)) {
        iVar12 = 0;
        iVar5 = *(int *)(iVar8 + 0x41c);
        uVar4 = *(uint *)(iVar8 + 0x420);
        uVar2 = *(uint *)(iVar8 + 0x42c);
        do {
          while( true ) {
            uVar7 = (uint)(byte)(&DAT_0058074c)[iVar5];
            bVar1 = puVar3[iVar12];
            uVar4 = uVar4 + uVar7;
            iVar6 = iVar5 << uVar7;
            uVar2 = uVar2 << uVar7;
            *(int *)(iVar8 + 0x41c) = iVar6;
            if ((-1 < (int)uVar4) &&
               (puVar13 = *(ushort **)(iVar8 + 0x424), puVar13 < *(ushort **)(iVar8 + 0x428))) {
              *(ushort **)(iVar8 + 0x424) = puVar13 + 1;
              uVar7 = uVar4 & 0xff;
              uVar4 = uVar4 - 0x10;
              uVar2 = uVar2 | ((*puVar13 & 0xff) << 8 | (uint)(*puVar13 >> 8)) << uVar7;
            }
            *(uint *)(iVar8 + 0x420) = uVar4;
            iVar5 = ((int)((uint)bVar1 * (iVar6 + -1)) >> 8) + 1;
            if (uVar2 < (uint)(iVar5 * 0x10000)) break;
            uVar2 = uVar2 + iVar5 * -0x10000;
            iVar5 = iVar6 - iVar5;
            *(uint *)(iVar8 + 0x42c) = uVar2;
            *(int *)(iVar8 + 0x41c) = iVar5;
            iVar12 = (int)(char)(&DAT_00583945)[iVar12 * 2];
            if (iVar12 < 1) goto LAB_003b115a;
          }
          *(int *)(iVar8 + 0x41c) = iVar5;
          *(uint *)(iVar8 + 0x42c) = uVar2;
          iVar12 = (int)(char)(&UNK_00583944)[iVar12 * 2];
        } while (0 < iVar12);
LAB_003b115a:
        if (2 < (uint)-iVar12 && iVar12 != -3) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavcodec/vp9.c",0xc41);
                    /* WARNING: Subroutine does not return */
          abort();
        }
                    /* WARNING: Could not recover jumptable at 0x003b1164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(&UNK_003b1168 + (uint)*(ushort *)(&UNK_003b1168 + iVar12 * -2) * 2))
                  (-iVar12,param_2);
        return;
      }
      bVar1 = puVar3[1];
      uVar4 = (uint)(byte)(&DAT_0058074c)[*(int *)(iVar8 + 0x41c)];
      uVar7 = uVar4 + *(int *)(iVar8 + 0x420);
      iVar12 = *(int *)(iVar8 + 0x41c) << uVar4;
      uVar4 = *(int *)(iVar8 + 0x42c) << uVar4;
      *(int *)(iVar8 + 0x41c) = iVar12;
      if ((-1 < (int)uVar7) &&
         (puVar13 = *(ushort **)(iVar8 + 0x424), puVar13 < *(ushort **)(iVar8 + 0x428))) {
        *(ushort **)(iVar8 + 0x424) = puVar13 + 1;
        uVar11 = uVar7 & 0xff;
        uVar7 = uVar7 - 0x10;
        uVar4 = uVar4 | ((*puVar13 & 0xff) << 8 | (uint)(*puVar13 >> 8)) << uVar11;
      }
      *(uint *)(iVar8 + 0x420) = uVar7;
      iVar5 = ((int)((uint)bVar1 * (iVar12 + -1)) >> 8) + 1;
      if (uVar4 < (uint)(iVar5 * 0x10000)) {
        *(uint *)(iVar8 + 0x42c) = uVar4;
        *(int *)(iVar8 + 0x41c) = iVar5;
        iVar12 = 1;
        FUN_003ac4a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,1);
      }
      else {
        *(uint *)(iVar8 + 0x42c) = uVar4 + iVar5 * -0x10000;
        *(int *)(iVar8 + 0x41c) = iVar12 - iVar5;
        FUN_003b0e94(param_1,param_2,param_3,param_4,param_5,param_6,param_7 + 1);
        iVar12 = 3;
        FUN_003b0e94(param_1,param_2,param_3 + iVar10,param_4,param_5 + iVar10 * 8,
                     param_6 + iVar10 * 4,param_7 + 1);
      }
    }
    else if (param_2 + iVar10 < *(uint *)(iVar8 + 0x70c)) {
      bVar1 = puVar3[2];
      uVar4 = (uint)(byte)(&DAT_0058074c)[*(int *)(iVar8 + 0x41c)];
      iVar12 = *(int *)(iVar8 + 0x41c) << uVar4;
      uVar7 = uVar4 + *(int *)(iVar8 + 0x420);
      *(int *)(iVar8 + 0x41c) = iVar12;
      uVar4 = *(int *)(iVar8 + 0x42c) << uVar4;
      if ((-1 < (int)uVar7) &&
         (puVar13 = *(ushort **)(iVar8 + 0x424), puVar13 < *(ushort **)(iVar8 + 0x428))) {
        *(ushort **)(iVar8 + 0x424) = puVar13 + 1;
        uVar11 = uVar7 & 0xff;
        uVar7 = uVar7 - 0x10;
        uVar4 = uVar4 | ((*puVar13 & 0xff) << 8 | (uint)(*puVar13 >> 8)) << uVar11;
      }
      *(uint *)(iVar8 + 0x420) = uVar7;
      iVar9 = ((int)((uint)bVar1 * (iVar12 + -1)) >> 8) + 1;
      if (uVar4 < (uint)(iVar9 * 0x10000)) {
        *(uint *)(iVar8 + 0x42c) = uVar4;
        *(int *)(iVar8 + 0x41c) = iVar9;
        iVar12 = 2;
        FUN_003ac4a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,2);
      }
      else {
        *(int *)(iVar8 + 0x41c) = iVar12 - iVar9;
        *(uint *)(iVar8 + 0x42c) = uVar4 + iVar9 * -0x10000;
        FUN_003b0e94(param_1,param_2,param_3,param_4,param_5,param_6,param_7 + 1);
        iVar12 = 3;
        FUN_003b0e94(param_1,param_2 + iVar10,param_3,param_4,param_5 + iVar5 * iVar10 * 8,
                     param_6 + iVar6 * iVar10 * 4,param_7 + 1);
      }
    }
    else {
      iVar12 = 3;
      FUN_003b0e94(param_1,param_2,param_3,param_4,param_5,param_6,param_7 + 1);
    }
  }
  iVar8 = iVar8 + (iVar12 + (uVar2 + param_7 * 4) * 4) * 4;
  *(int *)(iVar8 + 0x468c) = *(int *)(iVar8 + 0x468c) + 1;
  return;
}
