// 功能：析构 vtable 0x2a84c 对应的 0x10 字节对象：重设虚表指针，并在 +4 成员非空时调用 operator_delete 释放。
// 名称：FUN_00015ce4
// 地址：0x15ce4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015ce4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015ce4_1_0002a84c;
  FUN_00013a94(param_1 + 1);
  return param_1;
}
