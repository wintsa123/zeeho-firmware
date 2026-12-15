// 功能：析构 0x16d98 构造的 IPC 值对象：写入类虚表 PTR_FUN_00016e68 并通过 FUN_00013a94 释放 +4 处的动态缓冲指针。
// 名称：FUN_00016e68
// 地址：0x16e68
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016e68(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00016e68_1_0002aa74;
  FUN_00013a94(param_1 + 1);
  return param_1;
}
