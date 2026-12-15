// 功能：实现 operator>>：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE、floatingPointPrecision、QIODevice::read、setStatus，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x4154f844
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(float&) */

QDataStream * __thiscall QDataStream::operator>>(QDataStream *this,float *param_1)

{
  int iVar1;
  char *pcVar2;
  float fVar3;
  longlong lVar4;
  QDataStream *local_18;
  float *pfStack_14;

  local_18 = this;
  pfStack_14 = param_1;
  if ((*(int *)(this + 0x10) < 0xc) || (iVar1 = floatingPointPrecision(this), iVar1 != 1)) {
    pcVar2 = *(char **)(this + 4);
    *param_1 = 0.0;
    if (pcVar2 != (char *)0x0) {
      lVar4 = QIODevice::read(pcVar2,4);
      if (lVar4 == 4) {
        if (this[9] == (QDataStream)0x0) {
          fVar3 = *param_1;
          *param_1 = (float)((int)fVar3 << 0x18 | ((uint)fVar3 >> 8 & 0xff) << 0x10 |
                             ((uint)fVar3 >> 0x10 & 0xff) << 8 | (uint)fVar3 >> 0x18);
        }
      }
      else {
        *param_1 = 0.0;
        setStatus(this,1);
      }
    }
  }
  else {
    operator>>(this,(double *)&local_18);
    *param_1 = (float)(double)CONCAT44(pfStack_14,local_18);
  }
  return this;
}
