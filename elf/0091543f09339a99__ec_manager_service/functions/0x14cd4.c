// 功能：构造 0x28 字节字段记录：设置 vtable 0x2a7cc，初始化三个空 std::string 与 +0x1c 的指针向量，并调用 0x14c9e 登记三个字符串地址。
// 名称：FUN_00014cd4
// 地址：0x14cd4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014cd4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00014b14_1_0002a7cc;
  param_1[1] = &optarg;
  param_1[3] = &optarg;
  param_1[5] = &optarg;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00014c9e();
  return param_1;
}
