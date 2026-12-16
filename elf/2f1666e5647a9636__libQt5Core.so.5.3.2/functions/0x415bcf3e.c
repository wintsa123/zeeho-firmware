// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、QString::truncate，操作全局量 LAB_415bcfb2、LAB_415bcfba，根据条件分支处理，包含循环遍历。
// 名称：FUN_415bcf3e
// 地址：0x415bcf3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415bcf3e(QString *param_1,byte *param_2,int param_3,uint *param_4,uint param_5)

{
  byte bVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;

  if (param_4 == (uint *)0x0) {
    uVar4 = 0;
    uVar8 = 0;
    uVar9 = 0;
    uVar11 = 0;
  }
  else {
    uVar4 = *param_4;
    uVar11 = uVar4 & 1;
    if (param_5 == 0) {
      param_5 = param_4[3];
    }
    if (param_4[1] == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = (uint)(byte)param_4[4];
    }
    uVar9 = (uint)(param_4[1] != 0);
    if ((uVar11 != 0) && (param_5 == 0)) {
      param_5 = 2;
    }
  }
  QString::QString(param_1,param_3,0,uVar4,param_4);
  puVar2 = (ushort *)(*(int *)(*(int *)param_1 + 0xc) + *(int *)param_1);
  puVar6 = puVar2;
  pbVar12 = param_2;
  do {
    if (pbVar12 == param_2 + param_3) {
      QString::truncate(param_1,(int)puVar6 - (int)puVar2 >> 1);
      if (param_4 != (uint *)0x0) {
        if (uVar11 != 0) {
          *param_4 = *param_4 | 1;
        }
        param_4[3] = param_5;
        if (uVar9 == 0) {
          param_4[1] = 0;
          param_4[4] = 0;
        }
        else {
          param_4[4] = uVar8;
          param_4[1] = 1;
        }
      }
      return param_1;
    }
    bVar1 = *pbVar12;
    uVar4 = (uint)bVar1;
    if (uVar9 == 0) {
      uVar10 = 1;
    }
    else {
      if (param_5 == 2) {
        iVar5 = uVar8 + (uint)bVar1 * 0x100;
        uVar3 = (ushort)iVar5;
        if (uVar11 == 0) {
LAB_415bcfb2:
          uVar3 = (ushort)iVar5;
          if (iVar5 == 0xfeff) goto LAB_415bcfba;
        }
LAB_415bcfb6:
        *puVar6 = uVar3;
        puVar6 = puVar6 + 1;
      }
      else {
        iVar5 = (uint)bVar1 + uVar8 * 0x100;
        uVar3 = (ushort)iVar5;
        if (uVar11 != 0) goto LAB_415bcfb6;
        if (param_5 != 0) goto LAB_415bcfb2;
        puVar7 = puVar6;
        if (iVar5 != 0xfffe) {
          if (iVar5 == 0xfeff) {
            param_5 = 1;
            goto LAB_415bcfba;
          }
          puVar7 = puVar6 + 1;
          *puVar6 = uVar3 * 0x100 | (ushort)((uint)iVar5 >> 8);
        }
        param_5 = 2;
        puVar6 = puVar7;
      }
LAB_415bcfba:
      uVar10 = 0;
      uVar4 = uVar8;
      uVar11 = uVar9;
    }
    uVar8 = uVar4;
    uVar9 = uVar10;
    pbVar12 = pbVar12 + 1;
  } while( true );
}
