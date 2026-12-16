// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4156a4e0、QString::resize、QString::begin、memcpy、FUN_4156a4fa，操作全局量 DAT_41683cb1、DAT_41683d11，根据条件分支处理，包含循环遍历。
// 名称：FUN_4156aa40
// 地址：0x4156aa40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156aa40(QString *param_1,short *param_2,short *param_3,uint param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  short *psVar7;
  ushort *puVar8;
  short *psVar9;
  short *psVar10;
  byte *pbVar11;
  int iVar12;
  short sVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined1 auStack_a8 [16];
  byte *local_98;
  undefined4 uStack_94;
  int local_90;
  int local_8c;
  byte local_88 [100];

  if (param_4 == 0x7f00000) {
    psVar9 = (short *)0x0;
    iVar5 = (int)param_3 - (int)param_2 >> 1;
    local_90 = *(int *)(*(int *)param_1 + 4);
    iVar12 = local_90 + iVar5;
    local_8c = local_90 << 1;
    psVar7 = param_2;
    while (param_3 != psVar7) {
      if (*psVar7 == 0x25) {
        if ((((int)param_3 - (int)psVar7 < 5) || (iVar2 = FUN_4156a4e0(psVar7[1]), iVar2 == 0)) ||
           (iVar2 = FUN_4156a4e0(psVar7[2]), iVar2 == 0)) {
          QString::resize(param_1,iVar12);
          iVar12 = QString::begin(param_1);
          memcpy((void *)(iVar12 + local_8c),param_2,(int)param_3 - (int)param_2);
          return iVar5;
        }
        psVar10 = psVar9;
        if (psVar9 == (short *)0x0) {
          QString::resize(param_1,iVar12);
          iVar2 = QString::begin(param_1);
          pvVar3 = memcpy((void *)(iVar2 + local_8c),param_2,(int)psVar7 - (int)param_2);
          psVar10 = (short *)(((int)psVar7 - (int)param_2) + (int)pvVar3);
        }
        uVar4 = FUN_4156a4fa(psVar7[1]);
        uVar15 = FUN_4156a4fa(psVar7[2],uVar4);
        uVar14 = (uint)uVar15 | (int)((ulonglong)uVar15 >> 0x20) << 4;
        sVar13 = (short)uVar14;
        if (0x7f < (uVar14 & 0xffff)) {
          sVar13 = -3;
        }
        psVar9 = psVar10 + 1;
        *psVar10 = sVar13;
        psVar7 = psVar7 + 3;
      }
      else {
        if (psVar9 != (short *)0x0) {
          *psVar9 = *psVar7;
          psVar9 = psVar9 + 1;
        }
        psVar7 = psVar7 + 1;
      }
    }
    if (psVar9 == (short *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = QString::begin(param_1);
      iVar5 = (int)psVar9 - iVar5 >> 1;
      QString::truncate(param_1,iVar5);
      iVar5 = iVar5 - local_90;
    }
  }
  else {
    memcpy(local_88,&DAT_41683cb1,0x60);
    if ((int)(param_4 << 6) < 0) {
      iVar5 = 0x60;
      pbVar6 = local_88;
      pbVar11 = &DAT_41683d11;
      do {
        iVar5 = iVar5 + -1;
        *pbVar6 = *pbVar6 & *pbVar11;
        pbVar6 = pbVar6 + 1;
        pbVar11 = pbVar11 + 1;
      } while (iVar5 != 0);
    }
    if ((param_4 & 0x100000) == 0) {
      local_88[0] = 0;
    }
    if (param_5 != 0) {
      puVar8 = (ushort *)(param_5 + -2);
      while( true ) {
        puVar8 = puVar8 + 1;
        uVar1 = *puVar8;
        if (uVar1 == 0) break;
        auStack_a8[uVar1 & 0xff] = (char)(uVar1 >> 8);
      }
    }
    uStack_94 = 0;
    local_98 = local_88;
    iVar5 = FUN_4156a5b8(param_1,param_2,param_3,param_4);
  }
  return iVar5;
}
