// 功能：构造含 3 个标量字段的 IPC 消息对象（0x28 字节）：写入虚表 PTR_FUN_00017078，给 +4、+0xc、+0x14 字段写入标量虚表，清零 +0x1c 字段指针向量并调用 0x17510 登记三个字段。
// 名称：FUN_00017544
// 地址：0x17544
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017544(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00017078_1_0002a9b4;
  param_1[1] = &optarg;
  param_1[3] = &optarg;
  param_1[5] = &optarg;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00017510();
  return param_1;
}
