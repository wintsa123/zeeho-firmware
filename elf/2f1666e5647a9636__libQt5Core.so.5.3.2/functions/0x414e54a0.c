// 功能：实现 indexIn：处理相关业务逻辑；调用 QByteArrayMatcher::indexIn、FUN_414e5308，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：indexIn
// 地址：0x414e54a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArrayMatcher::indexIn(QByteArray const&, int) const */

uint __thiscall QByteArrayMatcher::indexIn(QByteArrayMatcher *this,QByteArray *param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = param_2 & ~(param_2 >> 0x1f);
  iVar2 = *(int *)param_1;
  if (*(int *)(this + 0x10c) == 0) {
    if (*(int *)(iVar2 + 4) < (int)uVar1) {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = FUN_414e5308(iVar2 + *(int *)(iVar2 + 0xc),*(int *)(iVar2 + 4),uVar1,
                         *(undefined4 *)(this + 0x108),*(int *)(this + 0x10c),this + 8);
  }
  return uVar1;
}
