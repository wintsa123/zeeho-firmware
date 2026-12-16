// 功能：构造事件处理映射对象：设置 vtable 0x2a7fc，把红黑树根与计数清零并将自引用哨兵指向 +8，形成空 std::map。
// 名称：FUN_00015cbc
// 地址：0x15cbc
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00015cbc(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[4] = param_1 + 2;
  param_1[5] = param_1 + 2;
  *param_1 = &PTR_FUN_00015e04_1_0002a7fc;
  return;
}
