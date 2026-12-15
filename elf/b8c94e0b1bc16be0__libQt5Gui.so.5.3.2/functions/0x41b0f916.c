// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_41b0f916
// 地址：0x41b0f916
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b0f916(byte *param_1)

{
  return (uint)param_1[1] << 0x10 | (uint)param_1[2] << 8 | (uint)param_1[3] |
         (uint)*param_1 << 0x18;
}
