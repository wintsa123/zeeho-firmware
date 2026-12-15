// 功能：实现 operator&=：处理相关业务逻辑；调用 QBitArray::TEMPNAMEPLACEHOLDERVALUE、FUN_414e2982、resize、QByteArray::data，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：operator&=
// 地址：0x414e2594
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::TEMPNAMEPLACEHOLDERVALUE(QBitArray const&) */

QBitArray * __thiscall QBitArray::operator&=(QBitArray *this,QBitArray *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;

  iVar1 = FUN_414e2982();
  iVar2 = FUN_414e2982(param_1);
  if (iVar1 < iVar2) {
    iVar1 = iVar2;
  }
  resize(this,iVar1);
  iVar1 = QByteArray::data((QByteArray *)this);
  iVar2 = *(int *)param_1;
  iVar6 = *(int *)(iVar2 + 4);
  iVar7 = iVar6 + -1;
  iVar3 = *(int *)(*(int *)this + 4);
  pbVar4 = (byte *)(*(int *)(iVar2 + 0xc) + 1 + iVar2);
  for (pbVar5 = (byte *)(iVar1 + 1); 0 < (iVar1 + iVar6) - (int)pbVar5; pbVar5 = pbVar5 + 1) {
    *pbVar5 = *pbVar5 & *pbVar4;
    pbVar4 = pbVar4 + 1;
  }
  if (iVar6 < 1) {
    iVar7 = 0;
  }
  pbVar4 = (byte *)(iVar1 + 1) + iVar7;
  for (pbVar5 = pbVar4; 0 < (int)(pbVar4 + ((iVar3 - iVar6) - (int)pbVar5)); pbVar5 = pbVar5 + 1) {
    *pbVar5 = 0;
  }
  return this;
}
