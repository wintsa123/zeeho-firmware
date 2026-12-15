// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close，操作全局量 DAT_00024100，返回处理结果。
// 名称：FUN_00010fb4
// 地址：0x10fb4
// 组件：chipcheck
// 反编译器：Ghidra 12.2

undefined4 FUN_00010fb4(int param_1)

{
  close(param_1);
  DAT_00024100 = 0xffffffff;
  return 0xffffffff;
}
