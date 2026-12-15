// 功能：QMetaMethodBuilder：设置 Attributes。
// 名称：setAttributes
// 地址：0x415a650c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::setAttributes(int) */

void __thiscall QMetaMethodBuilder::setAttributes(QMetaMethodBuilder *this,int param_1)

{
  int iVar1;

  iVar1 = d_func();
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) & 0xf | param_1 << 4;
  }
  return;
}
