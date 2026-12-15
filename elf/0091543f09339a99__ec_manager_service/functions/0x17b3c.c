// 功能：构造含一个记录数组字段的 IPC 消息对象（0x20 字节）：写入虚表 PTR_FUN_00017df8，把 +4 成员设为记录数组包装对象（虚表 PTR_FUN_00017dac，+8/+0xc/+0x10 清零），清零 +0x14 字段指针向量并调用 0x17b28 登记该字段。
// 名称：FUN_00017b3c
// 地址：0x17b3c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017b3c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017df8_1_0002a974;
  param_1[1] = &PTR_FUN_00017dac_1_0002a8ac;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00017b28();
  return param_1;
}
