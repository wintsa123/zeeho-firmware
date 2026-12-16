// 功能：实现 operator<<：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE、floatingPointPrecision、QIODevice::write，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x4154fa4e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(double) */

QDataStream * __thiscall QDataStream::operator<<(QDataStream *this,double param_1)

{
  int iVar1;
  longlong lVar2;

  if ((*(int *)(this + 0x10) < 0xc) || (iVar1 = floatingPointPrecision(this), iVar1 != 0)) {
    if ((*(char **)(this + 4) != (char *)0x0) && (*(int *)(this + 0x14) == 0)) {
      lVar2 = QIODevice::write(*(char **)(this + 4),8);
      if (lVar2 != 8) {
        *(undefined4 *)(this + 0x14) = 3;
      }
    }
  }
  else {
    operator<<(this,(float)param_1);
  }
  return this;
}
