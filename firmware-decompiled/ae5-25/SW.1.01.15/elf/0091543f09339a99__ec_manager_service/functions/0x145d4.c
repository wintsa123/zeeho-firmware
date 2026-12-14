// 功能：析构 0x244 字节最外层记录对象：重设 vtable 0x2a82c，先释放 +0x238 的指针向量存储，再调用 0x14534 析构 +4 处的复合记录。
// 名称：FUN_000145d4
// 地址：0x145d4
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000145d4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000145d4_1_0002a82c;
  FUN_00013a94(param_1 + 0x8e);
  FUN_00014534(param_1 + 1);
  return param_1;
}
