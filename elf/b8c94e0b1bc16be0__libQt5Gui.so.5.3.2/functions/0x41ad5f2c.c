// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：operator==
// 地址：0x41ad5f2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QAccessible::State const&, QAccessible::State const&) */

bool operator==(State *param_1,State *param_2)

{
  int iVar1;

  iVar1 = memcmp(param_1,param_2,8);
  return iVar1 == 0;
}
