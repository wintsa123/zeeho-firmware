// 功能：实现 operator>>：处理相关业务逻辑；调用 QDataStream::TEMPNAMEPLACEHOLDERVALUE、QIODevice::read、setStatus，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x4154f73c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::TEMPNAMEPLACEHOLDERVALUE(long long&) */

QDataStream * __thiscall QDataStream::operator>>(QDataStream *this,longlong *param_1)

{
  QDataStream *this_00;
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  longlong lVar4;
  int local_20;
  int iStack_1c;

  pcVar3 = *(char **)(this + 4);
  *param_1 = 0;
  if (pcVar3 != (char *)0x0) {
    if (*(int *)(this + 0x10) < 6) {
      this_00 = (QDataStream *)operator>>(this,&iStack_1c);
      operator>>(this_00,&local_20);
      *(int *)param_1 = iStack_1c;
      *(int *)((int)param_1 + 4) = local_20;
    }
    else {
      lVar4 = QIODevice::read(pcVar3,8);
      if (lVar4 == 8) {
        if (this[9] == (QDataStream)0x0) {
          uVar2 = (uint)*param_1;
          uVar1 = *(uint *)((int)param_1 + 4);
          *(uint *)param_1 =
               uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
          *(uint *)((int)param_1 + 4) =
               uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18;
        }
      }
      else {
        *param_1 = 0;
        setStatus(this,1);
      }
    }
  }
  return this;
}
