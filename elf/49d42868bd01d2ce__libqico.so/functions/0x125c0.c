// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001235e、FUN_00011e6a、QImage::bytesPerLine、QImage::scanLine、QIODevice::read，操作全局量 LAB_0001258a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000125c0
// 地址：0x125c0
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void FUN_000125c0(uint *param_1,int param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  longlong lVar13;
  QImage aQStack_38 [8];
  uint *puStack_30;
  int local_2c;
  uint *puStack_28;
  uint local_24;

  uVar8 = *param_1;
  if (uVar8 == 1) {
    FUN_0001235e();
    return;
  }
  if (uVar8 != 4) {
    if (uVar8 == 8) {
      if (param_1[5] == 0) {
        FUN_00011e6a(param_2);
      }
      else {
        uVar8 = param_1[2];
        iVar9 = QImage::bytesPerLine();
        do {
          uVar8 = uVar8 - 1;
          if ((int)uVar8 < 0) {
            return;
          }
          pcVar11 = (char *)param_1[5];
          QImage::scanLine(param_2);
          lVar13 = QIODevice::read(pcVar11,(longlong)iVar9);
        } while (lVar13 == iVar9);
        QImage::QImage((QImage *)&puStack_30);
        uVar7 = *(undefined4 *)(param_2 + 0xc);
        *(uint *)(param_2 + 0xc) = local_24;
        local_24 = uVar7;
        QImage::~QImage((QImage *)&puStack_30);
      }
      return;
    }
    if (((uVar8 & 0xfffffff7) != 0x10) && (uVar8 != 0x20)) {
      return;
    }
    if (param_1[5] == 0) {
      QImage::QImage(aQStack_38);
      uVar7 = *(undefined4 *)(param_2 + 0xc);
      *(int *)(param_2 + 0xc) = local_2c;
      local_2c = uVar7;
      QImage::~QImage(aQStack_38);
    }
    else {
      uVar10 = param_1[2];
      uVar8 = QImage::bytesPerLine();
      puVar3 = operator_new__(uVar8);
      iVar9 = param_1[3] * *param_1 + 0x1f;
      if (iVar9 < 0) {
        iVar9 = param_1[3] * *param_1 + 0x3e;
      }
      iVar9 = (iVar9 >> 5) * 4;
      while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
        puVar4 = (uint *)QImage::scanLine(param_2);
        puVar12 = puVar4 + param_1[3];
        lVar13 = QIODevice::read((char *)param_1[5],(longlong)iVar9);
        if (lVar13 != iVar9) {
          QImage::QImage(aQStack_38);
          uVar7 = *(undefined4 *)(param_2 + 0xc);
          *(int *)(param_2 + 0xc) = local_2c;
          local_2c = uVar7;
          QImage::~QImage(aQStack_38);
          break;
        }
        puVar5 = puVar3;
        while (puVar4 < puVar12) {
          if (*param_1 == 0x18) {
            uVar8 = (uint)*(byte *)((int)puVar5 + 1) << 8 | (uint)*(byte *)((int)puVar5 + 2) << 0x10
                    | (uint)(byte)*puVar5 | 0xff000000;
LAB_0001258a:
            *puVar4 = uVar8;
            puVar4 = puVar4 + 1;
          }
          else if (*param_1 == 0x20) {
            uVar8 = *puVar5;
            goto LAB_0001258a;
          }
          uVar8 = *param_1;
          if ((int)uVar8 < 0) {
            uVar8 = uVar8 + 7;
          }
          puVar5 = (uint *)((int)puVar5 + ((int)uVar8 >> 3));
        }
      }
      operator_delete__(puVar3);
    }
    return;
  }
  puStack_30 = param_1;
  local_2c = param_2;
  puStack_28 = param_1;
  local_24 = uVar8;
  if (param_1[5] == 0) {
    QImage::QImage((QImage *)&puStack_30);
    uVar7 = *(undefined4 *)(param_2 + 0xc);
    *(uint *)(param_2 + 0xc) = local_24;
    local_24 = uVar7;
    QImage::~QImage((QImage *)&puStack_30);
  }
  else {
    uVar8 = param_1[2];
    iVar9 = param_1[3] + 7;
    if (iVar9 < 0) {
      iVar9 = param_1[3] + 0xe;
    }
    uVar10 = (iVar9 >> 3) * 4;
    pbVar1 = operator_new__(uVar10);
    while (uVar8 = uVar8 - 1, -1 < (int)uVar8) {
      lVar13 = QIODevice::read((char *)param_1[5],(longlong)(int)uVar10);
      if (lVar13 != (int)uVar10) {
        QImage::QImage((QImage *)&puStack_30);
        uVar8 = *(uint *)(param_2 + 0xc);
        *(uint *)(param_2 + 0xc) = local_24;
        local_24 = uVar8;
        QImage::~QImage((QImage *)&puStack_30);
        break;
      }
      puVar2 = (undefined1 *)QImage::scanLine(param_2);
      pbVar6 = pbVar1;
      while( true ) {
        if ((int)param_1[3] / 2 <= (int)pbVar6 - (int)pbVar1) break;
        *puVar2 = (char)((int)(uint)*pbVar6 >> 4);
        puVar2[1] = *pbVar6 & 0xf;
        puVar2 = puVar2 + 2;
        pbVar6 = pbVar6 + 1;
      }
      if ((int)(param_1[3] << 0x1f) < 0) {
        *puVar2 = (char)((int)(uint)*pbVar6 >> 4);
      }
    }
    operator_delete__(pbVar1);
  }
  return;
}
