// 功能：实现 operator<<：处理相关业务逻辑；调用 QDBusArgument::TEMPNAMEPLACEHOLDERVALUE、FUN_000385d8、FUN_00038048，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x38678
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(unsigned char) */

QDBusArgument * __thiscall QDBusArgument::operator<<(QDBusArgument *this,uchar param_1)

{
  int iVar1;
  uint uVar2;
  QDBusArgument *pQVar3;
  undefined1 auStack_e [2];

  uVar2 = (uint)param_1;
  pQVar3 = this;
  iVar1 = FUN_000385d8();
  if (iVar1 != 0) {
    FUN_00038048(*(int *)this + 0x10,*(undefined4 *)(*(int *)this + 0x4c),0x79,auStack_e + -3,pQVar3
                 ,CONCAT13(param_1,(int3)uVar2));
  }
  return this;
}
