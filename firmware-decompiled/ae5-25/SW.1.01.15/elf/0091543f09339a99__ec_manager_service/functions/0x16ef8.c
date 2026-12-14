// 功能：析构对应的 IPC 值对象：写入类虚表 PTR_FUN_00016ef8 并通过 FUN_00013a94 释放 +4 处的动态缓冲指针。
// 名称：FUN_00016ef8
// 地址：0x16ef8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016ef8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00016ef8_1_0002aaf4;
  FUN_00013a94(param_1 + 1);
  return param_1;
}
