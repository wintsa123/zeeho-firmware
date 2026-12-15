// 功能：QMetaPropertyBuilder：设置 Writable。
// 名称：setWritable
// 地址：0x415a5f8e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaPropertyBuilder::setWritable(bool) */

void __thiscall QMetaPropertyBuilder::setWritable(QMetaPropertyBuilder *this,bool param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = d_func();
  if (iVar1 == 0) {
    return;
  }
  uVar2 = *(uint *)(iVar1 + 8);
  if (param_1) {
    uVar2 = uVar2 | 2;
  }
  else {
    uVar2 = uVar2 & 0xfffffffd;
  }
  *(uint *)(iVar1 + 8) = uVar2;
  return;
}
