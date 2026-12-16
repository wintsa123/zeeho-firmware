// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::resize、QByteArray::reallocData、FUN_415bf0be，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415bf6ee
// 地址：0x415bf6ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bf6ee(QByteArray *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int local_34;

  if (param_5 == (int *)0x0) {
    bVar4 = 0x3f;
  }
  else if (*param_5 < 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = 0x3f;
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  QByteArray::resize(param_1,param_4 * 3 + 1);
  puVar6 = *(uint **)param_1;
  if ((1 < *puVar6) || (puVar6[3] != 0x10)) {
    if (*puVar6 == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      uVar5 = uVar5 | 1;
    }
    QByteArray::reallocData(param_1,puVar6[1] + 1,uVar5);
  }
  local_34 = 0;
  pbVar8 = (byte *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  for (iVar9 = 0; iVar9 < param_4; iVar9 = iVar9 + 1) {
    uVar2 = *(ushort *)(param_3 + iVar9 * 2);
    bVar1 = *(byte *)(param_3 + iVar9 * 2);
    if (uVar2 < 0x80) {
      pbVar7 = pbVar8 + 1;
      *pbVar8 = bVar1;
    }
    else {
      uVar2 = uVar2 >> 8;
      uVar5 = FUN_415bf0be(*(undefined4 *)(param_2 + 4),uVar2,bVar1);
      if (uVar5 == 0) {
        iVar3 = (**(code **)(**(int **)(param_2 + 4) + 0x20))(*(int **)(param_2 + 4),uVar2,bVar1);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(**(int **)(param_2 + 4) + 0x24))(*(int **)(param_2 + 4),uVar2,bVar1);
          if (iVar3 == 0) {
            pbVar7 = pbVar8 + 1;
            *pbVar8 = bVar4;
            local_34 = local_34 + 1;
          }
          else {
            *pbVar8 = 0x8f;
            pbVar8[2] = (byte)iVar3 | 0x80;
            pbVar8[1] = (byte)((uint)iVar3 >> 8) | 0x80;
            pbVar7 = pbVar8 + 3;
          }
        }
        else {
          pbVar7 = pbVar8 + 2;
          *pbVar8 = (byte)((uint)iVar3 >> 8) | 0x80;
          pbVar8[1] = (byte)iVar3 | 0x80;
        }
      }
      else if (uVar5 < 0x80) {
        pbVar7 = pbVar8 + 1;
        *pbVar8 = (byte)uVar5;
      }
      else {
        pbVar7 = pbVar8 + 2;
        *pbVar8 = 0x8e;
        pbVar8[1] = (byte)uVar5;
      }
    }
    pbVar8 = pbVar7;
  }
  QByteArray::resize(param_1,(int)pbVar8 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)));
  if (param_5 != (int *)0x0) {
    param_5[2] = param_5[2] + local_34;
  }
  return param_1;
}
