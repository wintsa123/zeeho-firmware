// 功能：实现 operator>>：处理相关业务逻辑；调用 QDBusArgument::TEMPNAMEPLACEHOLDERVALUE、FUN_00038bc4、FUN_00038268、FUN_00039e1c、FUN_00022f08，根据条件分支处理，返回处理结果。
// 名称：operator>>
// 地址：0x39158
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(QString&) const */

QDBusArgument * __thiscall QDBusArgument::operator>>(QDBusArgument *this,QString *param_1)

{
  int iVar1;
  QString *pQVar2;
  undefined4 uVar3;
  QString *local_1c [2];

  local_1c[0] = param_1;
  iVar1 = FUN_00038bc4();
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)this;
    iVar1 = FUN_00038268(uVar3);
    if (iVar1 == 0) {
      local_1c[0] = (QString *)&QArrayData::shared_null;
    }
    else {
      FUN_00039e1c(local_1c,uVar3);
    }
    pQVar2 = *(QString **)param_1;
    *(QString **)param_1 = local_1c[0];
    local_1c[0] = pQVar2;
    FUN_00022f08(local_1c);
  }
  return this;
}
