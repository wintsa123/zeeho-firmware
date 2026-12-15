// 功能：实现 squeeze：处理相关业务逻辑；调用 QByteArray::squeeze、reallocData，根据条件分支处理，返回处理结果。
// 名称：squeeze
// 地址：0x41556604
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::squeeze() */

void __thiscall QByteArray::squeeze(QByteArray *this)

{
  undefined4 uVar1;
  uint *puVar2;

  puVar2 = *(uint **)this;
  if (*puVar2 < 2) {
    if ((puVar2[2] & 0x7fffffff) <= puVar2[1] + 1) {
      *(byte *)((int)puVar2 + 0xb) = *(byte *)((int)puVar2 + 0xb) & 0x7f;
      return;
    }
    if (*puVar2 == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  reallocData(this,puVar2[1] + 1,uVar1);
  return;
}
