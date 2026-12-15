// 功能：实现 operator<<：处理相关业务逻辑；调用 QDBusArgument::TEMPNAMEPLACEHOLDERVALUE、FUN_000385d8、FUN_00038048，根据条件分支处理，返回处理结果。
// 名称：operator<<
// 地址：0x38776
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::TEMPNAMEPLACEHOLDERVALUE(unsigned long long) */

QDBusArgument * __thiscall QDBusArgument::operator<<(QDBusArgument *this,ulonglong param_1)

{
  int iVar1;
  undefined4 in_r1;
  undefined8 local_18;

  local_18 = CONCAT44(in_r1,this);
  iVar1 = FUN_000385d8();
  if (iVar1 != 0) {
    local_18 = param_1;
    FUN_00038048(*(int *)this + 0x10,*(undefined4 *)(*(int *)this + 0x4c),0x74,&local_18);
  }
  return this;
}
