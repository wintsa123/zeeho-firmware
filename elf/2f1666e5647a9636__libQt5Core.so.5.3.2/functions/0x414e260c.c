// 功能：实现 operator|=：处理相关业务逻辑；调用 QBitArray::TEMPNAMEPLACEHOLDERVALUE、FUN_414e2982、resize、QByteArray::data，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：operator|=
// 地址：0x414e260c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::TEMPNAMEPLACEHOLDERVALUE(QBitArray const&) */

QBitArray * __thiscall QBitArray::operator|=(QBitArray *this,QBitArray *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;

  iVar1 = FUN_414e2982();
  iVar2 = FUN_414e2982(param_1);
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  resize(this,iVar1);
  pbVar3 = (byte *)QByteArray::data((QByteArray *)this);
  iVar1 = *(int *)param_1;
  iVar2 = *(int *)(iVar1 + 4);
  pbVar5 = (byte *)(*(int *)(iVar1 + 0xc) + 1 + iVar1);
  pbVar4 = pbVar3;
  while (pbVar4 = pbVar4 + 1, 0 < (int)(pbVar3 + (iVar2 - (int)pbVar4))) {
    *pbVar4 = *pbVar4 | *pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  return this;
}
