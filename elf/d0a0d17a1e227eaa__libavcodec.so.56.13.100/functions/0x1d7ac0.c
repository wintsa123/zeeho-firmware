// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d7978，操作全局量 LAB_001d7b7c、LAB_001d7bb4，根据条件分支处理，包含循环遍历。
// 名称：FUN_001d7ac0
// 地址：0x1d7ac0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d7ac0(ushort *param_1,ushort *param_2,uint param_3,uint param_4,int param_5,int *param_6
                 ,int param_7,int param_8,int param_9)

{
  short sVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uStack00000014;
  int local_44;

  param_3 = param_3 >> 1;
  iVar12 = *(int *)(param_5 + param_9 * 4 + 100);
  param_4 = param_4 >> 1;
  iVar5 = param_9 * 10 + 0x70;
  if (iVar12 == 1) {
    iVar2 = 0;
  }
  else {
    if (*param_6 == 0) {
      iVar2 = 0;
      iVar11 = param_7;
      if (param_6[2] != 0) {
        iVar11 = param_7 + -1;
        sVar1 = *(short *)(param_5 + iVar5);
        iVar2 = 0;
        if (0 < param_8) {
          iVar10 = param_4 << 1;
          iVar9 = param_3 << 1;
          goto LAB_001d7b7c;
        }
      }
    }
    else {
      sVar1 = *(short *)(param_5 + iVar5);
      if (param_8 < 1) {
        if (param_6[2] != 0) {
          param_7 = param_7 + -1;
        }
      }
      else {
        iVar10 = param_4 * 2;
        iVar9 = param_3 * 2;
        iVar2 = 0;
        puVar3 = param_1;
        puVar8 = param_2;
        do {
          while( true ) {
            iVar2 = iVar2 + 1;
            uVar6 = (uint)*puVar8 + (int)sVar1;
            if ((uVar6 & 0xfffffe00) == 0) break;
            puVar8 = puVar8 + param_4;
            *puVar3 = (ushort)((int)-uVar6 >> 0x1f) & 0x1ff;
            puVar3 = puVar3 + param_3;
            if (iVar2 == param_8) {
              iVar2 = param_6[2];
              goto joined_r0x001d7bf0;
            }
          }
          *puVar3 = (ushort)uVar6;
          puVar8 = puVar8 + param_4;
          puVar3 = puVar3 + param_3;
        } while (param_8 != iVar2);
        iVar2 = param_6[2];
joined_r0x001d7bf0:
        if (iVar2 != 0) {
          iVar2 = 1;
          sVar1 = *(short *)(param_5 + iVar5);
LAB_001d7b7c:
          local_44 = (int)sVar1;
          iVar11 = param_7 + -1;
          puVar8 = param_2 + iVar11;
          puVar3 = param_1 + iVar11;
          iVar7 = 0;
          do {
            while( true ) {
              iVar7 = iVar7 + 1;
              uVar6 = (uint)*puVar8 + local_44;
              if ((uVar6 & 0xfffffe00) == 0) break;
              puVar8 = (ushort *)((int)puVar8 + iVar10);
              *puVar3 = (ushort)((int)-uVar6 >> 0x1f) & 0x1ff;
              puVar3 = (ushort *)((int)puVar3 + iVar9);
              if (param_8 <= iVar7) goto LAB_001d7bb4;
            }
            *puVar3 = (ushort)uVar6;
            puVar8 = (ushort *)((int)puVar8 + iVar10);
            puVar3 = (ushort *)((int)puVar3 + iVar9);
          } while (iVar7 < param_8);
          goto LAB_001d7bb4;
        }
      }
      iVar2 = 1;
      iVar11 = param_7;
    }
LAB_001d7bb4:
    uStack00000014 = 0;
    param_7 = iVar11;
    if (iVar12 == 0) goto LAB_001d7bba;
  }
  if (param_6[1] == 0) {
    uStack00000014 = 0;
    if (param_6[3] == 0) goto LAB_001d7bba;
    sVar1 = *(short *)(param_5 + iVar5);
    uStack00000014 = 0;
    if (param_7 <= iVar2) goto LAB_001d7bba;
LAB_001d7c96:
    puVar3 = param_2 + (param_8 + -1) * param_4 + iVar2 + 0x7fffffff;
    puVar8 = param_1 + (param_8 + -1) * param_3 + iVar2 + 0x7fffffff;
    do {
      while( true ) {
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + 1;
        uVar6 = (uint)*puVar3 + (int)sVar1;
        if ((uVar6 & 0xfffffe00) == 0) break;
        puVar8 = puVar8 + 1;
        *puVar8 = (ushort)((int)-uVar6 >> 0x1f) & 0x1ff;
        if (param_7 <= iVar2) goto LAB_001d7bba;
      }
      puVar8 = puVar8 + 1;
      *puVar8 = (ushort)uVar6;
    } while (iVar2 < param_7);
  }
  else {
    sVar1 = *(short *)(param_5 + iVar5);
    if (iVar2 < param_7) {
      puVar3 = param_2 + iVar2;
      puVar8 = param_1 + iVar2;
      do {
        while( true ) {
          puVar4 = puVar3 + 1;
          uVar6 = (uint)*puVar3 + (int)sVar1;
          puVar3 = puVar4;
          if ((uVar6 & 0xfffffe00) == 0) break;
          *puVar8 = (ushort)((int)-uVar6 >> 0x1f) & 0x1ff;
          puVar8 = puVar8 + 1;
          if (param_2 + param_7 == puVar4) {
            iVar12 = param_6[3];
            goto joined_r0x001d7c6c;
          }
        }
        *puVar8 = (ushort)uVar6;
        puVar8 = puVar8 + 1;
      } while (param_2 + param_7 != puVar4);
      iVar12 = param_6[3];
joined_r0x001d7c6c:
      if (iVar12 != 0) {
        uStack00000014 = 1;
        sVar1 = *(short *)(param_5 + iVar5);
        goto LAB_001d7c96;
      }
    }
    uStack00000014 = 1;
  }
LAB_001d7bba:
  FUN_001d7978(param_1,param_2,param_3,param_4);
  return;
}
