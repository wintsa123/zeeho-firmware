// 功能：实现 operator>>：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE、floatingPointPrecision、QIODevice::read、setStatus，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x4154f7d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(double&) */

QDataStream * __thiscall QDataStream::operator>>(QDataStream *this,double *param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  double *local_1c [2];

  local_1c[0] = param_1;
  if ((*(int *)(this + 0x10) < 0xc) || (iVar1 = floatingPointPrecision(this), iVar1 != 0)) {
    pcVar2 = *(char **)(this + 4);
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    if (pcVar2 != (char *)0x0) {
      lVar5 = QIODevice::read(pcVar2,8);
      if (lVar5 == 8) {
        if (this[9] == (QDataStream)0x0) {
          uVar4 = *(uint *)param_1;
          uVar3 = *(uint *)((int)param_1 + 4);
          *(uint *)param_1 =
               uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
               uVar3 >> 0x18;
          *(uint *)((int)param_1 + 4) =
               uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
               uVar4 >> 0x18;
        }
      }
      else {
        *(undefined4 *)param_1 = 0;
        *(undefined4 *)((int)param_1 + 4) = 0;
        setStatus(this,1);
      }
    }
  }
  else {
    operator>>(this,(float *)local_1c);
    *param_1 = (double)(float)local_1c[0];
  }
  return this;
}
