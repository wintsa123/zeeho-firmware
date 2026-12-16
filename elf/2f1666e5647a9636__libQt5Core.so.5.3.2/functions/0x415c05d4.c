// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::resize、FUN_414e5194、FUN_415c0364，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c05d4
// 地址：0x415c05d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray *
FUN_415c05d4(QByteArray *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  ushort uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  int iVar7;

  if (param_5 == (int *)0x0) {
    bVar6 = 0x3f;
  }
  else if (*param_5 < 0) {
    bVar6 = 0;
  }
  else {
    bVar6 = 0x3f;
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  QByteArray::resize(param_1,param_4 * 2 + 1);
  FUN_414e5194(param_1);
  iVar5 = 0;
  pbVar4 = (byte *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
    uVar1 = *(ushort *)(param_3 + iVar7 * 2);
    if (uVar1 < 0x80) {
      pbVar3 = pbVar4 + 1;
      *pbVar4 = (byte)uVar1;
    }
    else {
      iVar2 = FUN_415c0364();
      if (iVar2 == 0) {
        iVar5 = iVar5 + 1;
        pbVar3 = pbVar4 + 1;
        *pbVar4 = bVar6;
      }
      else {
        pbVar3 = pbVar4 + 2;
        *pbVar4 = (byte)((uint)iVar2 >> 8) | 0x80;
        pbVar4[1] = (byte)iVar2 | 0x80;
      }
    }
    pbVar4 = pbVar3;
  }
  QByteArray::resize(param_1,(int)pbVar4 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)));
  if (param_5 != (int *)0x0) {
    param_5[2] = param_5[2] + iVar5;
  }
  return param_1;
}
