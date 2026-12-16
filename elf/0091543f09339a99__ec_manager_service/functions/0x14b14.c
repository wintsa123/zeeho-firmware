// 功能：析构 0x28 字节记录对象：把 vtable 设为 0x2a7cc，并释放 +0x1c 处的指针向量缓冲。
// 名称：FUN_00014b14
// 地址：0x14b14
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014b14(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00014b14_1_0002a7cc;
  FUN_00014a62(param_1[7]);
  return param_1;
}
