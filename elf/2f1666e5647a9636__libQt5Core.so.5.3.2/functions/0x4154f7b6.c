// 功能：实现 operator>>：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x4154f7b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(bool&) */

QDataStream * __thiscall QDataStream::operator>>(QDataStream *this,bool *param_1)

{
  undefined4 uStack_14;

  uStack_14 = param_1;
  operator>>(this,(signed *)((int)&uStack_14 + 3));
  *param_1 = uStack_14._3_1_ != '\0';
  return this;
}
