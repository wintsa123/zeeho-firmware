// 功能：默认构造一个 IPC 值对象：写入虚表 PTR_FUN_00016e68 并把 +4 指针、+8、+0xc 清零后返回 this。
// 名称：FUN_00016d98
// 地址：0x16d98
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00016d98(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00016e68_1_0002aa74;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}
