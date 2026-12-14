// 功能：析构记录数组消息对象（0x20 字节）：写入虚表 PTR_FUN_00017df8，先调用 FUN_00013a94 释放 +0x14 字段指针向量，再调用 FUN_00017dac 析构 +4 的记录数组并释放其存储。
// 名称：FUN_00017df8
// 地址：0x17df8
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017df8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017df8_1_0002a974;
  FUN_00013a94(param_1 + 5);
  FUN_00017dac(param_1 + 1);
  return param_1;
}
