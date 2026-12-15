// 功能：析构 Connection 对象。
// 名称：~Connection
// 地址：0x415aad36
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectPrivate::Connection::~Connection() */

Connection * __thiscall QObjectPrivate::Connection::~Connection(Connection *this)

{
  undefined4 *puVar1;

  if ((((char)this[0x27] < '\0') &&
      (puVar1 = *(undefined4 **)(this + 0x18), puVar1 != &DAT_4178dd0c)) &&
     (puVar1 != (undefined4 *)0x0)) {
    operator_delete__(puVar1);
  }
  if ((int)((uint)(byte)this[0x27] << 0x19) < 0) {
    FUN_415ae6ee(*(undefined4 *)(this + 8));
  }
  return this;
}
