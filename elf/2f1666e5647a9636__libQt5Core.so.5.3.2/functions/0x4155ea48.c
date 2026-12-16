// 功能：实现 operator>>：处理相关业务逻辑；调用 QTextStream::TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x4155ea48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(char&) */

QTextStream * __thiscall QTextStream::operator>>(QTextStream *this,char *param_1)

{
  uint local_14 [2];

  local_14[0] = (uint)param_1 & 0xffff0000;
  operator>>(this,(QChar *)local_14);
  local_14[0] = local_14[0] & 0xffff;
  if (0xff < local_14[0]) {
    local_14[0] = 0;
  }
  *param_1 = (char)local_14[0];
  return this;
}
