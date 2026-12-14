// 功能：析构 vtable 0x2a80c 对应的 0x18 字节对象：重设虚表并释放偏移 +0xc 的指针列表缓冲区。
// 名称：FUN_00015d74
// 地址：0x15d74
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015d74(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015d74_1_0002a80c;
  FUN_00013a94(param_1 + 3);
  return param_1;
}
