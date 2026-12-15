// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075428，根据条件分支处理，返回处理结果。
// 名称：FUN_00030528
// 地址：0x30528
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00030528(byte param_1)

{
  if (param_1 < 0xc) {
    return (&DAT_00075428)[param_1];
  }
  return 0;
}
