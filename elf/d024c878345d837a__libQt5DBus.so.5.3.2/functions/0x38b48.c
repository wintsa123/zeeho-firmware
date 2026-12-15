// 功能：实现 beginArray：处理相关业务逻辑；调用 QDBusArgument::beginArray、FUN_000385d8、FUN_00039f14，根据条件分支处理，返回处理结果。
// 名称：beginArray
// 地址：0x38b48
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::beginArray(int) */

void __thiscall QDBusArgument::beginArray(QDBusArgument *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000385d8();
  if (iVar1 != 0) {
    uVar2 = FUN_00039f14(*(undefined4 *)this,param_1);
    *(undefined4 *)this = uVar2;
  }
  return;
}
