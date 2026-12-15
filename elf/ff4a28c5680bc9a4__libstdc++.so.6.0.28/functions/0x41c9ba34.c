// 功能：实现 uncaught_exceptions：处理相关业务逻辑；调用 std::uncaught_exceptions、__cxa_get_globals，返回处理结果。
// 名称：uncaught_exceptions
// 地址：0x41c9ba34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::uncaught_exceptions() */

undefined4 std::uncaught_exceptions(void)

{
  int iVar1;

  iVar1 = __cxa_get_globals();
  return *(undefined4 *)(iVar1 + 4);
}
