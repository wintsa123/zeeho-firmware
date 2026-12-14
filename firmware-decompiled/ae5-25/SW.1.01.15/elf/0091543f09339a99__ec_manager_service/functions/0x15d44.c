// 功能：析构 vtable 0x2a88c 对应的 0x10 字节对象：重设虚表指针，并在 +4 成员非空时调用 operator_delete 释放。
// 名称：FUN_00015d44
// 地址：0x15d44
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015d44(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015d44_1_0002a88c;
  FUN_00013a94(param_1 + 1);
  return param_1;
}
