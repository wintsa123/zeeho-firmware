// 功能：QMetaMethodBuilder：设置 Tag。
// 名称：setTag
// 地址：0x415a64b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::setTag(QByteArray const&) */

void __thiscall QMetaMethodBuilder::setTag(QMetaMethodBuilder *this,QByteArray *param_1)

{
  int iVar1;

  iVar1 = d_func();
  if (iVar1 == 0) {
    return;
  }
  QByteArray::operator=((QByteArray *)(iVar1 + 0xc),param_1);
  return;
}
