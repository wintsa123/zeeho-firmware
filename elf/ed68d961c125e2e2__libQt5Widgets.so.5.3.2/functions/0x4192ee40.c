// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBitArray::resize、QBitArray::setBit、QBitArray::clearBit，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192ee40
// 地址：0x4192ee40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QBitArray * FUN_4192ee40(QBitArray *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  if (*(int *)(*(int *)(param_2 + 0x2c0) + 0xc) != 0) {
    QBitArray::resize((int)param_1);
    for (iVar2 = 0; iVar1 = *(int *)(param_2 + 0x338), iVar2 < *(int *)(iVar1 + 4);
        iVar2 = iVar2 + 1) {
      if ((int)((uint)*(byte *)(iVar1 + iVar2 * 8 + *(int *)(iVar1 + 0xc) + 2) << 0x1b) < 0) {
        QBitArray::setBit(param_1,iVar2);
      }
      else {
        QBitArray::clearBit(param_1,iVar2);
      }
    }
  }
  return param_1;
}
