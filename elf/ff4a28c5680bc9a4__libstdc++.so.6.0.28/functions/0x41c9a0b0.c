// 功能：实现 _INIT_1：初始化全局对象并登记析构回调；调用 std::error_category::error_category、__aeabi_atexit，操作全局量 DAT_41d69178、PTR_LAB_41c9ad48_1_41d63128。
// 名称：_INIT_1
// 地址：0x41c9a0b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  undefined4 in_r3;

  DAT_41d69178 = (undefined **)0x0;
  std::error_category::error_category((error_category *)&DAT_41d69178);
  DAT_41d69178 = &PTR_LAB_41c9ad48_1_41d63128;
  __aeabi_atexit(&DAT_41d69178,&LAB_41c9ad48_1,&DAT_41d69094);
  DAT_41d69174 = (undefined **)0x0;
  std::error_category::error_category((error_category *)&DAT_41d69174);
  DAT_41d69174 = &PTR_FUN_41c9ad10_1_41d63104;
  __aeabi_atexit(&DAT_41d69174,0x41c9ad11,&DAT_41d69094,in_r3);
  return;
}
