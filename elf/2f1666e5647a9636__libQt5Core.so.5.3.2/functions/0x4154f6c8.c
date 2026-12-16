// 功能：实现 operator>>：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE、QIODevice::read、setStatus，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x4154f6c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(short&) */

QDataStream * __thiscall QDataStream::operator>>(QDataStream *this,short *param_1)

{
  char *pcVar1;
  longlong lVar2;

  pcVar1 = *(char **)(this + 4);
  *param_1 = 0;
  if (pcVar1 != (char *)0x0) {
    lVar2 = QIODevice::read(pcVar1,2);
    if (lVar2 == 2) {
      if (this[9] == (QDataStream)0x0) {
        *param_1 = *param_1 << 8 | (ushort)*param_1 >> 8;
      }
    }
    else {
      *param_1 = 0;
      setStatus(this,1);
    }
  }
  return this;
}
