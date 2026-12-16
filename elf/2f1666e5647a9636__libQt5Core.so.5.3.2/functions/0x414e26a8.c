// 功能：实现 operator~：清理、释放相关资源或注销对象；调用 QBitArray::TEMPNAMEPLACEHOLDERVALUE、FUN_414e2982、QBitArray、QByteArray::data，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：operator~
// 地址：0x414e26a8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::TEMPNAMEPLACEHOLDERVALUE() const */

QBitArray * __thiscall QBitArray::operator~(QBitArray *this)

{
  uint uVar1;
  int iVar2;
  int *in_r1;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;

  uVar1 = FUN_414e2982();
  QBitArray(this,uVar1,false);
  iVar8 = *in_r1;
  iVar5 = *(int *)(iVar8 + 0xc);
  iVar2 = QByteArray::data((QByteArray *)this);
  iVar3 = *(int *)(*in_r1 + 4);
  iVar6 = iVar3 + -1;
  pbVar4 = (byte *)(iVar2 + 1);
  pbVar9 = (byte *)(iVar8 + iVar5 + 1);
  for (pbVar10 = pbVar4; 0 < (iVar2 + iVar3) - (int)pbVar10; pbVar10 = pbVar10 + 1) {
    *pbVar10 = ~*pbVar9;
    pbVar9 = pbVar9 + 1;
  }
  if (iVar3 < 1) {
    iVar6 = 0;
  }
  if ((uVar1 != 0) && (uVar7 = uVar1 & 7, uVar7 != 0)) {
    if (-1 < (int)-uVar1) {
      uVar7 = -(-uVar1 & 7);
    }
    pbVar4[iVar6 + -1] = (char)(1 << (uVar7 & 0xff)) - 1U & pbVar4[iVar6 + -1];
  }
  return this;
}
