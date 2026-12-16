// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_4202a640
// 地址：0x4202a640
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202a640(int param_1,int param_2)

{
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) & 0xbf | (param_2 != 0) << 6;
  return;
}
