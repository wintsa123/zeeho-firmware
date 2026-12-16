// 功能：实现 beginStructure：处理相关业务逻辑；调用 QDBusArgument::beginStructure、FUN_000385d8、FUN_00038142，根据条件分支处理，返回处理结果。
// 名称：beginStructure
// 地址：0x38844
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::beginStructure() */

void __thiscall QDBusArgument::beginStructure(QDBusArgument *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000385d8();
  if (iVar1 != 0) {
    uVar2 = FUN_00038142(*(undefined4 *)this,0x72,0);
    *(undefined4 *)this = uVar2;
  }
  return;
}
