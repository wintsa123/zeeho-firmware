// 功能：实现 fill：处理相关业务逻辑；调用 QBitArray::fill、setBit、clearBit、QByteArray::data、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fill
// 地址：0x414e2522
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::fill(bool, int, int) */

void __thiscall QBitArray::fill(QBitArray *this,bool param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int __c;

  while ((param_2 < param_3 && ((param_2 & 7U) != 0))) {
    if (param_1) {
      setBit(this,param_2);
    }
    else {
      clearBit(this,param_2);
    }
    param_2 = param_2 + 1;
  }
  uVar2 = param_3 - param_2;
  if (0 < (int)uVar2) {
    iVar1 = QByteArray::data((QByteArray *)this);
    if (param_1) {
      __c = 0xff;
    }
    else {
      __c = 0;
    }
    memset((void *)(iVar1 + (param_2 >> 3) + 1),__c,(int)uVar2 >> 3);
    iVar1 = param_2 + (uVar2 & 0xfffffff8);
    while (iVar1 < param_3) {
      if (param_1) {
        setBit(this,iVar1);
      }
      else {
        clearBit(this,iVar1);
      }
      iVar1 = iVar1 + 1;
    }
  }
  return;
}
