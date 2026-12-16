// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；操作全局量 LAB_41b5363e、LAB_41b5372a，根据条件分支处理，读写参数对象字段，使用常量 0x3ffc、0x3fff。
// 名称：FUN_41b53620
// 地址：0x41b53620
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b53620(QString *param_1,QString *param_2)

{
  QString QVar1;
  QString QVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  QString *pQVar9;
  QString *pQVar10;
  bool bVar11;
  bool bVar12;

  QVar1 = param_1[0x29];
  uVar7 = (uint)(byte)QVar1;
  QVar2 = param_2[0x29];
  uVar5 = (uint)(byte)QVar2;
  if ((((byte)QVar1 ^ (byte)QVar2) & 0xfe) != 0) {
    bVar12 = (byte)QVar1 >> 1 <= (byte)QVar2 >> 1;
    bVar11 = (byte)QVar2 >> 1 == (byte)QVar1 >> 1;
    goto LAB_41b5363e;
  }
  if (uVar7 == uVar5) {
    if ((int)(uVar7 << 0x1f) < 0) {
      iVar8 = *(int *)(*(int *)(param_1 + 8) + 0xc) - *(int *)(*(int *)(param_1 + 8) + 8);
      iVar6 = *(int *)(*(int *)(param_2 + 8) + 0xc) - *(int *)(*(int *)(param_2 + 8) + 8);
      if (iVar6 != iVar8) {
        if (iVar8 < iVar6) {
          uVar5 = 1;
        }
        if (iVar6 < iVar8) {
          return 0;
        }
        return uVar5;
      }
    }
    uVar5 = (uint)(byte)param_2[0x1c];
    if ((byte)param_1[0x1c] == 0) {
      if (uVar5 != 0) {
        return uVar5;
      }
    }
    else {
      if (uVar5 == 0) {
        return (uint)(byte)param_1[0x1c];
      }
      if (*(int *)(param_1 + 0x20) != *(int *)(param_2 + 0x20)) {
        return uVar5;
      }
      if (*(int *)(param_1 + 0x24) != *(int *)(param_2 + 0x24)) {
        return uVar5;
      }
    }
    if (*(float *)(param_1 + 0x10) != *(float *)(param_2 + 0x10)) {
      return (uint)(*(float *)(param_1 + 0x10) < *(float *)(param_2 + 0x10));
    }
    if ((((byte)param_1[0x17] ^ (byte)param_2[0x17]) & 0x7f) == 0) {
      if ((((byte)param_1[0x18] ^ (byte)param_2[0x18]) & 3) == 0) {
        if (((*(ushort *)(param_1 + 0x18) ^ *(ushort *)(param_2 + 0x18)) & 0x3ffc) == 0) {
          bVar11 = (byte)param_2[0x16] <= (byte)param_1[0x16];
          if ((param_1[0x16] != param_2[0x16]) ||
             (bVar11 = *(ushort *)(param_2 + 0x14) <= *(ushort *)(param_1 + 0x14),
             *(ushort *)(param_1 + 0x14) != *(ushort *)(param_2 + 0x14))) {
            return (uint)!bVar11;
          }
          iVar6 = operator==(param_1,param_2);
          if (iVar6 == 0) {
            pQVar9 = param_1;
            pQVar10 = param_2;
LAB_41b5372a:
            uVar5 = operator<(pQVar9,pQVar10);
            return uVar5;
          }
          if ((*(int *)(*(int *)(param_1 + 4) + 4) != 0) &&
             (*(int *)(*(int *)(param_2 + 4) + 4) != 0)) {
            pQVar9 = param_1 + 4;
            pQVar10 = param_2 + 4;
            iVar6 = operator==(pQVar9,pQVar10);
            if (iVar6 == 0) goto LAB_41b5372a;
          }
          if ((((byte)param_1[0x19] ^ (byte)param_2[0x19]) & 0xc0) != 0) {
            bVar3 = (byte)param_2[0x19] >> 6;
            bVar4 = (byte)param_1[0x19] >> 6;
            bVar12 = bVar4 <= bVar3;
            bVar11 = bVar3 == bVar4;
LAB_41b5363e:
            return (uint)(bVar12 && !bVar11);
          }
          bVar3 = (byte)param_1[0x1a] ^ (byte)param_2[0x1a];
          if ((bVar3 & 1) == 0) {
            if (-1 < (int)((uint)((byte)param_1[0x17] ^ (byte)param_2[0x17]) << 0x18)) {
              return bVar3 & 1;
            }
            bVar3 = (byte)param_2[0x17] >> 7;
            bVar4 = (byte)param_1[0x17] >> 7;
            bVar12 = bVar4 <= bVar3;
            bVar11 = bVar3 == bVar4;
            goto LAB_41b5363e;
          }
          bVar11 = ((byte)param_2[0x1a] & 1) <= ((byte)param_1[0x1a] & 1);
          goto LAB_41b53654;
        }
        uVar7 = (*(ushort *)(param_1 + 0x18) & 0x3fff) >> 2;
        uVar5 = (*(ushort *)(param_2 + 0x18) & 0x3fff) >> 2;
      }
      else {
        uVar7 = (byte)param_1[0x18] & 3;
        uVar5 = (byte)param_2[0x18] & 3;
      }
    }
    else {
      uVar7 = (byte)param_1[0x17] & 0x7f;
      uVar5 = (byte)param_2[0x17] & 0x7f;
    }
  }
  else {
    uVar7 = uVar7 & 1;
    uVar5 = uVar5 & 1;
  }
  bVar11 = uVar5 <= uVar7;
LAB_41b53654:
  return (uint)!bVar11;
}
