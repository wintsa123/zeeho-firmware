// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::data、QByteArray::truncate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414e4266
// 地址：0x414e4266
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e4266(QByteArray *param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;

  if (*(int *)(*(int *)param_1 + 4) != 0) {
    pbVar1 = (byte *)QByteArray::data(param_1);
    iVar7 = *(int *)(*(int *)param_1 + 4);
    pbVar5 = pbVar1;
    for (iVar2 = 0; iVar2 < iVar7; iVar2 = iVar2 + 1) {
      if ((param_2 == pbVar1[iVar2]) && (iVar6 = iVar2 + 2, iVar6 < iVar7)) {
        uVar4 = (uint)pbVar1[iVar6];
        uVar3 = (uint)pbVar1[iVar2 + 1];
        if (uVar3 - 0x30 < 10) {
          uVar3 = uVar3 - 0x30;
        }
        else if (uVar3 - 0x61 < 6) {
          uVar3 = uVar3 - 0x57;
        }
        else if (uVar3 - 0x41 < 6) {
          uVar3 = uVar3 - 0x37;
        }
        if (uVar4 - 0x30 < 10) {
          uVar4 = uVar4 - 0x30;
        }
        else if (uVar4 - 0x61 < 6) {
          uVar4 = uVar4 - 0x57;
        }
        else if (uVar4 - 0x41 < 6) {
          uVar4 = uVar4 - 0x37;
        }
        *pbVar5 = (byte)uVar4 | (byte)(uVar3 << 4);
        iVar2 = iVar6;
      }
      else {
        *pbVar5 = pbVar1[iVar2];
      }
      pbVar5 = pbVar5 + 1;
    }
    if (iVar7 != (int)pbVar5 - (int)pbVar1) {
      QByteArray::truncate(param_1,(int)pbVar5 - (int)pbVar1);
      return;
    }
  }
  return;
}
